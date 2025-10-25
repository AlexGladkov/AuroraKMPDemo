import QtQuick 2.0
import Sailfish.Silica 1.0
import FirstClass 1.0

Page {
    id: centeredTextPage
    objectName: "centeredTextPage"
    allowedOrientations: Orientation.All
    background: Rectangle { color: "white" }

    Column {
        anchors.centerIn: parent
        spacing: Theme.paddingLarge
        width: parent.width

        Label {
            text: firstClass.counter
            font.pixelSize: 72
            font.bold: true
            color: "black"
            wrapMode: Text.WordWrap
            horizontalAlignment: Text.AlignHCenter
            verticalAlignment: Text.AlignVCenter
            anchors.horizontalCenter: parent.horizontalCenter
        }

        Row {
            spacing: Theme.paddingLarge
            anchors.horizontalCenter: parent.horizontalCenter

            Button {
                text: "-1"
                backgroundColor: "#E0E0E0"      // светло-серый фон
                color: "black"
                onClicked: {
                    firstClass.decrease()
                }
            }

            Button {
                text: "+1"
                backgroundColor: "#007AFF"      // ярко-синий фон
                color: "white"
                onClicked: {
                    firstClass.increase()
                }
            }
        }
    }
}
