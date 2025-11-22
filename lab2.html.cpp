#main-container {
    background-color: #f2f2f2;
    padding: 20px;
    margin-left: 10%;
    margin-right: 10%;
}


section {
    border-top-width: thin;
    border-top-style: solid;
    border-top-color: #444;
    padding: 10px;
}


h2 + p {
    color: #333;
    line-height: 1.5;
}


#main-container article p {
    font-size: 16px;
}


[a] {
    color: blue;
}

[input][type] {
    border-bottom-style: ridge;
    border-bottom-width: thin;
}

[title*="info"] {
    background-color: #eef;
}

[class~="highlight"] {
    background-color: yellow;
}


p:first-child {
    font-weight: bold;
}

a:active {
    color: red !important;
}

input:in-range {
    border-left-color: green;
    border-left-style: solid;
}

a:hover {
    text-decoration: underline;
}

p:lang(uk) {
    direction: ltr;
}

div:first-of-type {
    background-color: #fafafa;
}

a:visited {
    color: purple;
}


p::first-line {
    font-size: 18px;
}

div::before {
    content: "→ ";
    color: gray;
}


.box {
    margin-left: 20px;
    margin-right: 15%;
    margin-bottom: 25px;
    padding-top: 10px;
    padding-left: 20px;
    padding: 15px;
}


.border-sample {
    border-right-width: thin;
    border-right-style: groove;
    border-right-color: #999;
    border-bottom-style: solid;
    border-bottom-width: 3px;
    border-left-style: ridge;
    border-left-color: #555;
}


.inline-item {
    display: inline;
}

.list-item {
    display: list-item;
}

.hidden {
    display: none;
}

.marker-item {
    display: marker;
}

.caption {
    display: table-caption;
}

.footer-group {
    display: table-footer-group;
}

.pos-static {
    position: static;
}

.pos-fixed {
    position: fixed;
    bottom: 10px;
    right: 10px;
}

.z-auto {
    z-index: auto;
}

.float-left {
    float: left;
}

.float-right {
    float: right;
}

.clear-none {
    clear: none;
}

.clear-right {
    clear: right;
}


.text-normal {
    unicode-bidi: normal;
}

.text-embed {
    unicode-bidi: embed;
}

.block {
    max-width: 400px;
    min-width: 100px;
    height: auto;
    min-height: 50px;
    line-height: normal;
}

.baseline {
    vertical-align: baseline;
}

.va-bottom {
    vertical-align: bottom;
}

.va-super {
    vertical-align: super;
}

.scroll auto {
    overflow: auto;
}

.visible {
    visibility: visible;
}

.collapse {
    visibility: collapse;
}


.color-text {
    color: #222;
}

.bg-color {
    background-color: #ddeeff;
}

.bg-image {
    background-image: url('image.jpg');
    background-attachment: scroll;
    background-position: right top;
}


.outlined {
    outline-style: solid;
    outline-width: 2px;
}
