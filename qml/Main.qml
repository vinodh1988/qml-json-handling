import QtQuick
import QtQuick.Controls

ApplicationWindow {
    visible: true
    width: 400
    height: 300
    title: "JSON Loader Example"

    Column {
        anchors.centerIn: parent
        spacing: 10

        Button {
            text: "Load JSON"
            onClicked: {
                let json = FileHandler.loadJson(":/data/config.json")
                console.log("Name:", json.name)
                console.log("Version:", json.version)
                console.log("Features:", json.features)
            }
        }

        Text {
            text: "Check application output (console) after clicking."
        }
    }
}
