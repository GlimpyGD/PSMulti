
from kivy.app import App
from kivy.metrics import dp, sp
from kivy.core.window import Window
from kivy.uix.boxlayout import BoxLayout
from kivy.uix.gridlayout import GridLayout
from kivy.uix.scrollview import ScrollView
from kivy.uix.label import Label
from kivy.uix.button import Button
from kivy.uix.widget import Widget


APP_NAME = "PSMulti"
APP_VERSION = "1.25"

BACKGROUND = (0.035, 0.045, 0.085, 1)
PANEL = (0.075, 0.09, 0.15, 1)
ACCENT = (0.15, 0.55, 1, 1)
TEXT = (0.93, 0.95, 1, 1)
MUTED = (0.60, 0.66, 0.76, 1)


class PSMultiApp(App):

    def build(self):
        self.title = "PSMulti"
        Window.clearcolor = BACKGROUND

        self.selected_console = None

        self.root_layout = BoxLayout(
            orientation="vertical",
            spacing=dp(10),
            padding=dp(14)
        )

        self.create_header()
        self.create_navigation()

        self.content = BoxLayout(
            orientation="vertical"
        )

        self.root_layout.add_widget(self.content)

        self.create_footer()
        self.show_home()

        return self.root_layout

    def make_label(self, text, size=16, color=TEXT):
        return Label(
            text=text,
            font_size=sp(size),
            color=color,
            halign="left",
            valign="middle",
            size_hint_y=None,
            height=dp(35)
        )

    def make_button(self, text, callback, color=ACCENT):
        button = Button(
            text=text,
            font_size=sp(15),
            bold=True,
            size_hint_y=None,
            height=dp(48),
            background_normal="",
            background_color=color,
            color=TEXT
        )

        button.bind(on_release=callback)
        return button

    def create_header(self):
        header = BoxLayout(
            orientation="horizontal",
            size_hint_y=None,
            height=dp(65),
            spacing=dp(10)
        )

        title = Label(
            text="[b]PSMULTI[/b]",
            markup=True,
            font_size=sp(25),
            color=ACCENT,
            halign="left"
        )

        version = Label(
            text="v" + APP_VERSION,
            font_size=sp(13),
            color=MUTED,
            size_hint_x=None,
            width=dp(65)
        )

        header.add_widget(title)
        header.add_widget(version)

        self.root_layout.add_widget(header)

    def create_navigation(self):
        navigation = BoxLayout(
            orientation="horizontal",
            size_hint_y=None,
            height=dp(45),
            spacing=dp(6)
        )

        navigation.add_widget(
            self.make_button(
                "Home",
                lambda instance: self.show_home()
            )
        )

        navigation.add_widget(
            self.make_button(
                "Library",
                lambda instance: self.show_library()
            )
        )

        navigation.add_widget(
            self.make_button(
                "About",
                lambda instance: self.show_about()
            )
        )

        self.root_layout.add_widget(navigation)

    def create_footer(self):
        footer = Label(
            text="PSMulti | Made for gaming collections",
            font_size=sp(11),
            color=MUTED,
            size_hint_y=None,
            height=dp(25)
        )

        self.root_layout.add_widget(footer)

    def clear_content(self):
        self.content.clear_widgets()

    def make_scroll(self):
        scroll = ScrollView(
            do_scroll_x=False,
            bar_width=dp(4)
        )

        layout = BoxLayout(
            orientation="vertical",
            spacing=dp(10),
            padding=dp(5),
            size_hint_y=None
        )

        layout.bind(
            minimum_height=layout.setter("height")
        )

        scroll.add_widget(layout)
        return scroll, layout

    def show_home(self):
        self.clear_content()

        scroll, layout = self.make_scroll()

        layout.add_widget(
            self.make_label(
                "Welcome to PSMulti",
                24,
                ACCENT
            )
        )

        layout.add_widget(
            self.make_label(
                "Your multi-console gaming hub.",
                15,
                MUTED
            )
        )

        layout.add_widget(Widget(size_hint_y=None, height=dp(10)))

        layout.add_widget(
            self.make_label("Supported console categories", 18)
        )

        consoles = [
            ("PlayStation 1", "PS1"),
            ("PlayStation 2", "PS2"),
            ("PlayStation 3", "PS3"),
            ("PlayStation 4", "PS4"),
            ("PlayStation 5", "PS5")
        ]

        for name, console_id in consoles:
            button = self.make_button(
                name,
                lambda instance, c=console_id:
                    self.select_console(c)
            )
            layout.add_widget(button)

        layout.add_widget(Widget(size_hint_y=None, height=dp(12)))

        layout.add_widget(
            self.make_label("Application status", 18)
        )

        self.status_label = self.make_label(
            "Ready. No console selected.",
            14,
            MUTED
        )

        layout.add_widget(self.status_label)

        self.content.add_widget(scroll)

    def select_console(self, console_id):
        self.selected_console = console_id

        self.status_label.text = (
            "Selected console: " + console_id
        )

    def show_library(self):
        self.clear_content()

        scroll, layout = self.make_scroll()

        layout.add_widget(
            self.make_label("Game Library", 24, ACCENT)
        )

        layout.add_widget(
            self.make_label(
                "Your game collection will appear here.",
                15,
                MUTED
            )
        )

        layout.add_widget(
            self.make_label(
                "No games have been added yet.",
                14,
                TEXT
            )
        )

        layout.add_widget(
            self.make_label(
                "Library scanning will be added in a later update.",
                13,
                MUTED
            )
        )

        self.content.add_widget(scroll)

    def show_about(self):
        self.clear_content()

        scroll, layout = self.make_scroll()

        layout.add_widget(
            self.make_label("About PSMulti", 24, ACCENT)
        )

        details = [
            "Application: PSMulti",
            "Version: " + APP_VERSION,
            "Engine: Python + Kivy",
            "Core: C++17",
            "Platforms: Android and Windows",
            "",
            "PSMulti is a multi-console gaming",
            "collection and management project.",
            "",
            "Console support depends on compatible",
            "emulators, operating systems and hardware.",
            "",
            "PSMulti does not include commercial",
            "game files or copyrighted game content."
        ]

        for line in details:
            layout.add_widget(
                self.make_label(line, 14, TEXT)
            )

        self.content.add_widget(scroll)


if __name__ == "__main__":
    PSMultiApp().run()
