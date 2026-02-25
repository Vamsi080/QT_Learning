import QtQuick
import QtQuick.Controls

Window {
    width: 640
    height: 480
    visible: true
    title: qsTr("Hello World")
    color: "grey"

    Rectangle{
        id: colorRECT
        anchors.fill: parent
        color: "red"

        Connections{
            target: handler
            function onColorChanged(color){
                colorRECT.color = color
            }
        }
        Text{
            text: "color changed every second"
            anchors.centerIn: parent
            color: "white"
        }
    }

}
