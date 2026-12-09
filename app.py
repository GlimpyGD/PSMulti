
from flask import Flask, render_template, jsonify
from pathlib import Path

app = Flask(__name__)

BASE_DIR = Path(__file__).parent

@app.route("/")
def home():
    return render_template("index.html")


@app.route("/api/status")
def status():
    return jsonify({
        "name": "PSMulti",
        "version": "1.0.0",
        "status": "online",
        "supported_consoles": [
            "PS1",
            "PS2",
            "PS3",
            "PS4",
            "PS5"
        ]
    })


@app.route("/api/library")
def library():
    return jsonify({
        "games": [],
        "total": 0
    })


if __name__ == "__main__":
    app.run(
        host="127.0.0.1",
        port=5000,
        debug=False
    )
