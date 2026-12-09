
from flask import Flask, render_template, jsonify

from config.settings import APP_NAME, APP_VERSION
from config.console_config import CONSOLES

from core.game_library import load_library
from core.emulator_detector import detect_emulators
from core.system_monitor import get_system_info
from core.native_bridge import get_native_info

app = Flask(
    __name__,
    template_folder="interface",
    static_folder="static"
)


@app.route("/")
def home():
    return render_template("index.html")


@app.route("/api/status")
def status():
    return jsonify({
        "name": APP_NAME,
        "version": APP_VERSION,
        "status": "online",
        "console_count": len(CONSOLES),
        "native_engine": "PSMulti C++ Core"
    })


@app.route("/api/consoles")
def consoles():
    return jsonify(CONSOLES)


@app.route("/api/library")
def library():
    games = load_library()

    return jsonify({
        "games": games,
        "total": len(games)
    })


@app.route("/api/emulators")
def emulators():
    return jsonify(detect_emulators())


@app.route("/api/system")
def system():
    return jsonify(get_system_info())


@app.route("/api/native")
def native_status():
    return jsonify(get_native_info())


@app.route("/api/health")
def health():
    return jsonify({
        "status": "healthy",
        "application": APP_NAME,
        "version": APP_VERSION
    })


@app.errorhandler(404)
def not_found(error):
    return jsonify({
        "error": "Endpoint not found"
    }), 404


@app.errorhandler(500)
def server_error(error):
    return jsonify({
        "error": "Internal server error"
    }), 500


if __name__ == "__main__":
    app.run(
        host="127.0.0.1",
        port=5000,
        debug=False
    )
