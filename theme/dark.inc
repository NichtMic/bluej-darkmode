.root, .dialog-pane, .context-menu {
 -fx-base:#31363b; -fx-background:#2a2e32; -fx-control-inner-background:#1b1e20;
 -fx-control-inner-background-alt:#23282c; -fx-accent:#2974a0; -fx-focus-color:#3daee9;
 -fx-faint-focus-color:rgba(61,174,233,0.22); -fx-light-text-color:#eff0f1;
 -fx-selection-bar:#235e84; -fx-selection-bar-non-focused:#405365;
 -fx-text-background-color:#eff0f1;
 class-target:#355575; test-target:#296248; css-target:#57516b; text-target:#48555e;
 externalfile-target:#26616d; window-background:#2a2e32; class-diagram:#30383f;
 object-bench:#202427; codepad:#202427; codepad-input:#1b1e20; pane-border-color:#56616b;
}
.menu-bar,.context-menu,.flow-top-bar,.moe-top-bar,.moe-bottom-bar,.about-dialog-content,
.about-tabs > .tab-header-area > .tab-header-background { -fx-background-color:#31363b; }
.menu:hover,.menu:showing,.menu-item:focused { -fx-background-color:#235e84; }
.hyperlink { -fx-text-fill:#79ccff; }
.class-target-name,.package-target-name,.class-target-extra,.codepad-row,.flow-line-label { -fx-text-fill:#eff0f1; }
.class-target,.package-target,.class-target-name { -fx-border-color:#86b7d6; }
.package-target { -fx-background-color:#684363; }
.codepad-row:bj-codepad-error { -fx-text-fill:#ff9090; }
.codepad-row:bj-codepad-output { -fx-text-fill:#91e3ac; }
.margin-and-text-line,.line-container,.terminal,.terminal-output,.terminal-error { -fx-background-color:#1b1e20; }
.flow-margin-background { -fx-background-color:#252a2e; }
.margin-and-text-line:bj-margin-uncompiled .flow-margin-background { -fx-background-color:#414a53; }
.flow-caret { -fx-stroke:#ffffff; }
.text-line .flow-selection,.terminal-output .flow-selection,.terminal-error .flow-selection { -fx-fill:#22517a; }
.text-line .flow-find-result { -fx-fill:#755321; }
.text-line .flow-bracket-match { -fx-fill:#496080; }
.terminal-output,.moe-info-text,.formatted-print-flow .formatted-print-line:bj-color-default { -fx-fill:#eff0f1; }
.terminal-input { -fx-fill:#80ccff; }
.terminal-method-record { -fx-fill:#ffcc87; }
.terminal-error,.terminal-stack-link { -fx-fill:#ff9292; }
.debugger .step-icon-arrow,.debugger .step-icon-bar,.debugger .continue-icon-arrow,.debugger .step-into-icon { -fx-stroke:#92e7b6; -fx-fill:#50c990; }
.debugger .terminate-icon { -fx-stroke:#ff9999; }
.tabbed-editor > .tab-header-area .moe-tab:selected { -fx-background-color:#31363b !important; }
.prefmgr-titled .title,.prefmgr-titled .title:hover { -fx-background-color:#335675; }
.tabbed-editor > .tab-header-area > .tab-header-background { -fx-background-color:#202427; }

/* BlueJ 6.0 draws terminal scope backgrounds as BackgroundItem regions. */
.terminal-output .text-line > BackgroundItem,
.terminal-error .text-line > BackgroundItem {
    -fx-background-color: #536673, #252b30;
    -fx-background-insets: 0, 1;
    -fx-background-radius: 4, 3;
}
