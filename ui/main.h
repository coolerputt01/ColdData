// This file is auto-generated
#pragma once
#include <array>
#include <limits>
#include <slint.h>
static_assert(1 == SLINT_VERSION_MAJOR && 17 == SLINT_VERSION_MINOR && 1 == SLINT_VERSION_PATCH, "This file was generated with Slint compiler version 1.17.1, but the Slint library used is " SLINT_VERSION_STRING ". The version numbers must match exactly.");
class AppWindow;

class SharedGlobals;

class Logo_root_1;

class StartPage_root_3;

class NewPage_root_5;

class ViewPage_root_7;

class ExportPage_root_9;

class Logo_root_1 {
    public:
    slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    slint::private_api::Property<float> field_root_1_image_2_preferred_height;
    slint::private_api::Property<float> field_root_1_image_2_preferred_width;
    slint::private_api::Property<float> field_root_1_x;
    slint::private_api::Property<float> field_root_1_y;
    slint::cbindgen_private::Empty field_root_1 = {};
    slint::cbindgen_private::ImageItem field_image_2 = {};
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> slint::cbindgen_private::LayoutInfo;
    auto init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>;
    auto accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto element_infos (uint32_t index) const -> std::optional<slint::SharedString>;
    auto ensure_instantiated () const -> bool;
};

class StartPage_root_3 {
    public:
    slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    slint::private_api::Property<float> field_root_3_x;
    slint::private_api::Property<float> field_root_3_y;
    Logo_root_1 field_logo_4;
    slint::cbindgen_private::Empty field_root_3 = {};
    auto init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>;
    auto accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto element_infos (uint32_t index) const -> std::optional<slint::SharedString>;
    auto ensure_instantiated () const -> bool;
};

class NewPage_root_5 {
    public:
    slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    slint::private_api::Property<float> field_root_5_height;
    slint::private_api::Property<slint::cbindgen_private::LayoutInfo> field_root_5_layoutinfo_h;
    slint::private_api::Property<slint::cbindgen_private::LayoutInfo> field_root_5_layoutinfo_v;
    slint::private_api::Property<float> field_root_5_text_6_min_height;
    slint::private_api::Property<float> field_root_5_text_6_min_width;
    slint::private_api::Property<float> field_root_5_text_6_preferred_height;
    slint::private_api::Property<float> field_root_5_text_6_preferred_width;
    slint::private_api::Property<float> field_root_5_text_6_x;
    slint::private_api::Property<float> field_root_5_text_6_y;
    slint::private_api::Property<float> field_root_5_width;
    slint::private_api::Property<float> field_root_5_x;
    slint::private_api::Property<float> field_root_5_y;
    slint::cbindgen_private::Empty field_root_5 = {};
    slint::cbindgen_private::SimpleText field_text_6 = {};
    auto init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>;
    auto accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto element_infos (uint32_t index) const -> std::optional<slint::SharedString>;
    auto ensure_instantiated () const -> bool;
};

class ViewPage_root_7 {
    public:
    slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    slint::private_api::Property<float> field_root_7_height;
    slint::private_api::Property<slint::cbindgen_private::LayoutInfo> field_root_7_layoutinfo_h;
    slint::private_api::Property<slint::cbindgen_private::LayoutInfo> field_root_7_layoutinfo_v;
    slint::private_api::Property<float> field_root_7_text_8_min_height;
    slint::private_api::Property<float> field_root_7_text_8_min_width;
    slint::private_api::Property<float> field_root_7_text_8_preferred_height;
    slint::private_api::Property<float> field_root_7_text_8_preferred_width;
    slint::private_api::Property<float> field_root_7_text_8_x;
    slint::private_api::Property<float> field_root_7_text_8_y;
    slint::private_api::Property<float> field_root_7_width;
    slint::private_api::Property<float> field_root_7_x;
    slint::private_api::Property<float> field_root_7_y;
    slint::cbindgen_private::Empty field_root_7 = {};
    slint::cbindgen_private::SimpleText field_text_8 = {};
    auto init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>;
    auto accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto element_infos (uint32_t index) const -> std::optional<slint::SharedString>;
    auto ensure_instantiated () const -> bool;
};

class ExportPage_root_9 {
    public:
    slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    slint::private_api::Property<float> field_root_9_height;
    slint::private_api::Property<slint::cbindgen_private::LayoutInfo> field_root_9_layoutinfo_h;
    slint::private_api::Property<slint::cbindgen_private::LayoutInfo> field_root_9_layoutinfo_v;
    slint::private_api::Property<float> field_root_9_text_10_min_height;
    slint::private_api::Property<float> field_root_9_text_10_min_width;
    slint::private_api::Property<float> field_root_9_text_10_preferred_height;
    slint::private_api::Property<float> field_root_9_text_10_preferred_width;
    slint::private_api::Property<float> field_root_9_text_10_x;
    slint::private_api::Property<float> field_root_9_text_10_y;
    slint::private_api::Property<float> field_root_9_width;
    slint::private_api::Property<float> field_root_9_x;
    slint::private_api::Property<float> field_root_9_y;
    slint::cbindgen_private::Empty field_root_9 = {};
    slint::cbindgen_private::SimpleText field_text_10 = {};
    auto init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>;
    auto accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto element_infos (uint32_t index) const -> std::optional<slint::SharedString>;
    auto ensure_instantiated () const -> bool;
};

class FluentPalette_22 {
    public:
    slint::private_api::Property<slint::Brush> field_background;
    slint::private_api::Property<slint::cbindgen_private::ColorScheme> field_color_scheme;
    slint::private_api::Property<bool> field_dark_color_scheme;
    slint::private_api::Property<slint::Brush> field_foreground;
    FluentPalette_22 (const class SharedGlobals *globals);
    private:
    auto init () -> void;
    const class SharedGlobals* globals;
    public:
    auto fn_accentify ([[maybe_unused]] slint::Color arg_0) const -> slint::Color;
    friend class SharedGlobals;
};

class SharedGlobals {
    public:
    std::optional<slint::Window> m_window;
    slint::cbindgen_private::ItemTreeWeak root_weak;
    auto window () const -> slint::Window&{
        auto self = const_cast<SharedGlobals *>(this);
        if (!self->m_window.has_value()) {
           auto &window = self->m_window.emplace(slint::private_api::WindowAdapterRc());
           window.window_handle().set_component(self->root_weak);
        }
        return *self->m_window;
    }
    std::shared_ptr<FluentPalette_22> global_FluentPalette_22 = std::make_shared<FluentPalette_22>(this);
    SharedGlobals (){
    }
    auto init_globals () -> void{
        global_FluentPalette_22->init();
    }
    private:
    SharedGlobals (const SharedGlobals& source, const slint::private_api::WindowAdapterRc& adapter) : root_weak(source.root_weak), global_FluentPalette_22(source.global_FluentPalette_22){
        m_window.emplace(adapter);
    }
    public:
    auto clone_with_window_adapter (const slint::private_api::WindowAdapterRc& adapter) const -> SharedGlobals*{
        return new SharedGlobals(*this, adapter);
    }
};

class AppWindow {
    SharedGlobals m_globals;
    public:
    slint::cbindgen_private::ItemTreeWeak self_weak;
    private:
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    slint::private_api::Property<slint::SharedString> field_root_11_app_state;
    slint::private_api::Property<bool> field_root_11_exportpage_20_visible;
    slint::private_api::Property<slint::cbindgen_private::LayoutInfo> field_root_11_layoutinfo_h;
    slint::private_api::Property<slint::cbindgen_private::LayoutInfo> field_root_11_layoutinfo_v;
    slint::private_api::Property<bool> field_root_11_newpage_16_visible;
    slint::private_api::Property<std::int64_t> field_root_11_optimized_timer_12_interval;
    slint::private_api::Property<bool> field_root_11_optimized_timer_12_running;
    slint::private_api::Property<bool> field_root_11_startpage_14_visible;
    slint::private_api::Property<bool> field_root_11_viewpage_18_visible;
    slint::private_api::Callback<void()> field_root_11_optimized_timer_12_triggered;
    slint::private_api::ChangeTracker change_tracker0;
    slint::private_api::ChangeTracker change_tracker1;
    StartPage_root_3 field_startpage_14;
    NewPage_root_5 field_newpage_16;
    ViewPage_root_7 field_viewpage_18;
    ExportPage_root_9 field_exportpage_20;
    slint::cbindgen_private::WindowItem field_root_11 = {};
    slint::cbindgen_private::Clip field__visibility_13 = {};
    slint::cbindgen_private::Clip field__visibility_15 = {};
    slint::cbindgen_private::Clip field__visibility_17 = {};
    slint::cbindgen_private::Clip field__visibility_19 = {};
    slint::Timer timer0;
    auto update_timers () -> void;
    public:
    auto fn_next_state () const -> void;
    private:
    auto init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>;
    auto accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto element_infos (uint32_t index) const -> std::optional<slint::SharedString>;
    auto ensure_instantiated () const -> bool;
    static auto visit_children (slint::private_api::ItemTreeRef component, intptr_t index, slint::private_api::TraversalOrder order, slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (slint::private_api::ItemTreeRef component, uint32_t index) -> slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (slint::private_api::ItemTreeRef) -> slint::cbindgen_private::Slice<slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] const slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> slint::cbindgen_private::Slice<slint::private_api::ItemTreeNode>;
    static auto item_array () -> const slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] slint::private_api::ItemTreeRef component, slint::cbindgen_private::Orientation o) -> slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index, slint::cbindgen_private::AccessibleStringProperty what, slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index, const slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] slint::cbindgen_private::Option<slint::private_api::WindowAdapterRc>* result) -> void;
    public:
    static const slint::private_api::ItemTreeVTable static_vtable;
    static auto create () -> slint::ComponentHandle<AppWindow>;
    ~AppWindow ();
    auto get_app_state () const -> slint::SharedString;
    auto set_app_state (const slint::SharedString &value) const -> void;
    private:
    auto invoke_next_state () const = SLINT_DELETED_FUNCTION("the function 'next-state' is declared as private. Declare it as 'public'");
    auto invoke_set_app_state (slint::SharedString) const = SLINT_DELETED_FUNCTION("the function 'set-app-state' is declared as private. Declare it as 'public'");
    public:
    auto show () -> void;
    auto hide () -> void;
    auto window () const -> slint::Window&;
    auto run () -> void;
    friend class FluentPalette_22;
    friend class vtable::VRc<slint::private_api::ItemTreeVTable, AppWindow>;
    friend class slint::private_api::WindowAdapterRc;
};

inline auto Logo_root_1::fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, self->field_root_1_image_2_preferred_height.get(), 0));
}

inline auto Logo_root_1::init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    self->field_root_1_image_2_preferred_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(ImageItemVTable), const_cast<slint::cbindgen_private::ImageItem*>(&self->field_image_2), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).preferred;
                        });
    self->field_root_1_image_2_preferred_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(ImageItemVTable), const_cast<slint::cbindgen_private::ImageItem*>(&self->field_image_2), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).preferred;
                        });
    self->field_image_2.height.set(300);
    self->field_image_2.source.set(slint::Image::load_from_path(slint::SharedString(u8"C:\\Users\\Coolerputt\\Documents\\ColdData\\ui\\assets\\images\\ColdData.png")));
    self->field_image_2.width.set(300);
    self->field_image_2.colorize.set_constant();
    self->field_image_2.height.set_constant();
    self->field_image_2.image_fit.set_constant();
    self->field_image_2.image_rendering.set_constant();
    self->field_image_2.source.set_constant();
    self->field_image_2.width.set_constant();
}

inline auto Logo_root_1::user_init () -> void{
    [[maybe_unused]] auto self = this;
}

inline auto Logo_root_1::layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == slint::cbindgen_private::Orientation::Horizontal ? [&]{ [[maybe_unused]] auto layout_info = ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, self->field_root_1_image_2_preferred_width.get(), 0));;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(300, layout_info.max_percent, 300, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }() : [&]{ [[maybe_unused]] auto layout_info = self->fn_layoutinfo_v_with_constraint(([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, self->field_root_1_image_2_preferred_width.get(), 0)).preferred);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(300, layout_info.max_percent, 300, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }();
}

inline auto Logo_root_1::item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(300), float(300), float(self->field_root_1_x.get()), float(self->field_root_1_y.get())));
        case 1: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(300), float(300), float(0), float(0)));
    }
    return {};
}

inline auto Logo_root_1::accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 1: return slint::cbindgen_private::AccessibleRole::Image;
    }
    return {};
}

inline auto Logo_root_1::accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(what)) {
    }
    return {};
}

inline auto Logo_root_1::accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(action.tag)) {
    }
    return ;
}

inline auto Logo_root_1::supported_accessibility_actions (uint32_t index) const -> uint32_t{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    return {};
}

inline auto Logo_root_1::element_infos (uint32_t index) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    return {};
}

inline auto Logo_root_1::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

inline auto StartPage_root_3::init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    this->field_logo_4.init(globals, self_weak.into_dyn(), tree_index_of_first_child + 1 - 1, tree_index_of_first_child + 2 - 1);
    self->field_logo_4.field_root_1_x.set(150);
    self->field_logo_4.field_root_1_y.set(180);
    self->field_logo_4.field_root_1_x.set_constant();
    self->field_logo_4.field_root_1_y.set_constant();
}

inline auto StartPage_root_3::user_init () -> void{
    [[maybe_unused]] auto self = this;
    this->field_logo_4.user_init();
}

inline auto StartPage_root_3::layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == slint::cbindgen_private::Orientation::Horizontal ? [&]{ [[maybe_unused]] auto layout_info = slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(EmptyVTable), const_cast<slint::cbindgen_private::Empty*>(&self->field_root_3), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(720, layout_info.max_percent, 720, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }() : [&]{ [[maybe_unused]] auto layout_info = slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(EmptyVTable), const_cast<slint::cbindgen_private::Empty*>(&self->field_root_3), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(600, layout_info.max_percent, 600, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }();
}

inline auto StartPage_root_3::item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(600), float(720), float(self->field_root_3_x.get()), float(self->field_root_3_y.get())));
        case 1: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(300), float(300), float(150), float(180)));
    }
    if (index == 1) {
        return self->field_logo_4.item_geometry(0);
    } else if (index >= 2 && index < 3) {
        return self->field_logo_4.item_geometry(index - 1);
    } else return {};
}

inline auto StartPage_root_3::accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    if (index == 1) {
        return self->field_logo_4.accessible_role(0);
    } else if (index >= 2 && index < 3) {
        return self->field_logo_4.accessible_role(index - 1);
    } else return {};
}

inline auto StartPage_root_3::accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(what)) {
    }
    if (index == 1) {
        return self->field_logo_4.accessible_string_property(0, what);
    } else if (index >= 2 && index < 3) {
        return self->field_logo_4.accessible_string_property(index - 1, what);
    } else return {};
}

inline auto StartPage_root_3::accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(action.tag)) {
    }
    if (index == 1) {
        return self->field_logo_4.accessibility_action(0, action);
    } else if (index >= 2 && index < 3) {
        return self->field_logo_4.accessibility_action(index - 1, action);
    } else return ;
}

inline auto StartPage_root_3::supported_accessibility_actions (uint32_t index) const -> uint32_t{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    if (index == 1) {
        return self->field_logo_4.supported_accessibility_actions(0);
    } else if (index >= 2 && index < 3) {
        return self->field_logo_4.supported_accessibility_actions(index - 1);
    } else return {};
}

inline auto StartPage_root_3::element_infos (uint32_t index) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    if (index == 1) {
        return self->field_logo_4.element_infos(0);
    } else if (index >= 2 && index < 3) {
        return self->field_logo_4.element_infos(index - 1);
    } else return {};
}

inline auto StartPage_root_3::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

inline auto NewPage_root_5::init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    self->field_root_5_layoutinfo_h.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_6), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1));
                        });
    self->field_root_5_layoutinfo_v.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_6), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1));
                        });
    self->field_root_5_text_6_min_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_6), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).min;
                        });
    self->field_root_5_text_6_min_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_6), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).min;
                        });
    self->field_root_5_text_6_preferred_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_6), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).preferred;
                        });
    self->field_root_5_text_6_preferred_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_6), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).preferred;
                        });
    self->field_root_5_text_6_x.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((self->field_root_5_width.get() -(float) self->field_text_6.width.get()) /(float) 2);
                        });
    self->field_root_5_text_6_y.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((self->field_root_5_height.get() -(float) self->field_text_6.height.get()) /(float) 2);
                        });
    self->field_text_6.color.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->globals->global_FluentPalette_22->field_foreground.get();
                        });
    self->field_text_6.height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_root_5_text_6_preferred_height.get(), self->field_root_5_text_6_min_height.get());
                        });
    self->field_text_6.text.set(slint::SharedString(u8"New Page"));
    self->field_text_6.width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_root_5_text_6_preferred_width.get(), self->field_root_5_text_6_min_width.get());
                        });
    self->field_text_6.font_size.set_constant();
    self->field_text_6.font_weight.set_constant();
    self->field_text_6.horizontal_alignment.set_constant();
    self->field_text_6.text.set_constant();
    self->field_text_6.vertical_alignment.set_constant();
}

inline auto NewPage_root_5::user_init () -> void{
    [[maybe_unused]] auto self = this;
}

inline auto NewPage_root_5::layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == slint::cbindgen_private::Orientation::Horizontal ? self->field_root_5_layoutinfo_h.get() : self->field_root_5_layoutinfo_v.get();
}

inline auto NewPage_root_5::item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_5_height.get()), float(self->field_root_5_width.get()), float(self->field_root_5_x.get()), float(self->field_root_5_y.get())));
        case 1: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_text_6.height.get()), float(self->field_text_6.width.get()), float(self->field_root_5_text_6_x.get()), float(self->field_root_5_text_6_y.get())));
    }
    return {};
}

inline auto NewPage_root_5::accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 1: return slint::cbindgen_private::AccessibleRole::Text;
    }
    return {};
}

inline auto NewPage_root_5::accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(what)) {
        case (1 << 8) | uintptr_t(slint::cbindgen_private::AccessibleStringProperty::Label): return slint::SharedString(u8"New Page");
    }
    return {};
}

inline auto NewPage_root_5::accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(action.tag)) {
    }
    return ;
}

inline auto NewPage_root_5::supported_accessibility_actions (uint32_t index) const -> uint32_t{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    return {};
}

inline auto NewPage_root_5::element_infos (uint32_t index) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    return {};
}

inline auto NewPage_root_5::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

inline auto ViewPage_root_7::init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    self->field_root_7_layoutinfo_h.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_8), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1));
                        });
    self->field_root_7_layoutinfo_v.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_8), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1));
                        });
    self->field_root_7_text_8_min_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_8), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).min;
                        });
    self->field_root_7_text_8_min_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_8), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).min;
                        });
    self->field_root_7_text_8_preferred_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_8), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).preferred;
                        });
    self->field_root_7_text_8_preferred_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_8), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).preferred;
                        });
    self->field_root_7_text_8_x.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((self->field_root_7_width.get() -(float) self->field_text_8.width.get()) /(float) 2);
                        });
    self->field_root_7_text_8_y.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((self->field_root_7_height.get() -(float) self->field_text_8.height.get()) /(float) 2);
                        });
    self->field_text_8.color.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->globals->global_FluentPalette_22->field_foreground.get();
                        });
    self->field_text_8.height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_root_7_text_8_preferred_height.get(), self->field_root_7_text_8_min_height.get());
                        });
    self->field_text_8.text.set(slint::SharedString(u8"View Page"));
    self->field_text_8.width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_root_7_text_8_preferred_width.get(), self->field_root_7_text_8_min_width.get());
                        });
    self->field_text_8.font_size.set_constant();
    self->field_text_8.font_weight.set_constant();
    self->field_text_8.horizontal_alignment.set_constant();
    self->field_text_8.text.set_constant();
    self->field_text_8.vertical_alignment.set_constant();
}

inline auto ViewPage_root_7::user_init () -> void{
    [[maybe_unused]] auto self = this;
}

inline auto ViewPage_root_7::layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == slint::cbindgen_private::Orientation::Horizontal ? self->field_root_7_layoutinfo_h.get() : self->field_root_7_layoutinfo_v.get();
}

inline auto ViewPage_root_7::item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_7_height.get()), float(self->field_root_7_width.get()), float(self->field_root_7_x.get()), float(self->field_root_7_y.get())));
        case 1: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_text_8.height.get()), float(self->field_text_8.width.get()), float(self->field_root_7_text_8_x.get()), float(self->field_root_7_text_8_y.get())));
    }
    return {};
}

inline auto ViewPage_root_7::accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 1: return slint::cbindgen_private::AccessibleRole::Text;
    }
    return {};
}

inline auto ViewPage_root_7::accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(what)) {
        case (1 << 8) | uintptr_t(slint::cbindgen_private::AccessibleStringProperty::Label): return slint::SharedString(u8"View Page");
    }
    return {};
}

inline auto ViewPage_root_7::accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(action.tag)) {
    }
    return ;
}

inline auto ViewPage_root_7::supported_accessibility_actions (uint32_t index) const -> uint32_t{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    return {};
}

inline auto ViewPage_root_7::element_infos (uint32_t index) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    return {};
}

inline auto ViewPage_root_7::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

inline auto ExportPage_root_9::init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    self->field_root_9_layoutinfo_h.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_10), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1));
                        });
    self->field_root_9_layoutinfo_v.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_10), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1));
                        });
    self->field_root_9_text_10_min_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_10), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).min;
                        });
    self->field_root_9_text_10_min_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_10), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).min;
                        });
    self->field_root_9_text_10_preferred_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_10), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).preferred;
                        });
    self->field_root_9_text_10_preferred_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<slint::cbindgen_private::SimpleText*>(&self->field_text_10), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1).preferred;
                        });
    self->field_root_9_text_10_x.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((self->field_root_9_width.get() -(float) self->field_text_10.width.get()) /(float) 2);
                        });
    self->field_root_9_text_10_y.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((self->field_root_9_height.get() -(float) self->field_text_10.height.get()) /(float) 2);
                        });
    self->field_text_10.color.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->globals->global_FluentPalette_22->field_foreground.get();
                        });
    self->field_text_10.height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_root_9_text_10_preferred_height.get(), self->field_root_9_text_10_min_height.get());
                        });
    self->field_text_10.text.set(slint::SharedString(u8"Export Page"));
    self->field_text_10.width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_root_9_text_10_preferred_width.get(), self->field_root_9_text_10_min_width.get());
                        });
    self->field_text_10.font_size.set_constant();
    self->field_text_10.font_weight.set_constant();
    self->field_text_10.horizontal_alignment.set_constant();
    self->field_text_10.text.set_constant();
    self->field_text_10.vertical_alignment.set_constant();
}

inline auto ExportPage_root_9::user_init () -> void{
    [[maybe_unused]] auto self = this;
}

inline auto ExportPage_root_9::layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == slint::cbindgen_private::Orientation::Horizontal ? self->field_root_9_layoutinfo_h.get() : self->field_root_9_layoutinfo_v.get();
}

inline auto ExportPage_root_9::item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_9_height.get()), float(self->field_root_9_width.get()), float(self->field_root_9_x.get()), float(self->field_root_9_y.get())));
        case 1: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_text_10.height.get()), float(self->field_text_10.width.get()), float(self->field_root_9_text_10_x.get()), float(self->field_root_9_text_10_y.get())));
    }
    return {};
}

inline auto ExportPage_root_9::accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 1: return slint::cbindgen_private::AccessibleRole::Text;
    }
    return {};
}

inline auto ExportPage_root_9::accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(what)) {
        case (1 << 8) | uintptr_t(slint::cbindgen_private::AccessibleStringProperty::Label): return slint::SharedString(u8"Export Page");
    }
    return {};
}

inline auto ExportPage_root_9::accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(action.tag)) {
    }
    return ;
}

inline auto ExportPage_root_9::supported_accessibility_actions (uint32_t index) const -> uint32_t{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    return {};
}

inline auto ExportPage_root_9::element_infos (uint32_t index) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    return {};
}

inline auto ExportPage_root_9::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

inline FluentPalette_22::FluentPalette_22 (const class SharedGlobals *globals)
 : globals(globals)
{
}

inline auto FluentPalette_22::init () -> void{
    (void)this->globals;
    this->field_background.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::Brush((this->field_dark_color_scheme.get() ? slint::Color::from_argb_encoded(+4.280032284e9) : slint::Color::from_argb_encoded(+4.29463833e9)));
                        });
    this->field_color_scheme.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{ auto _root = (*this->globals->root_weak.lock()).into_dyn(); return slint::cbindgen_private::slint_context_color_scheme(&_root); }();
                        });
    this->field_dark_color_scheme.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{ [[maybe_unused]] auto tmp_FluentPalette_22_color_scheme = this->field_color_scheme.get();;return (! (tmp_FluentPalette_22_color_scheme == slint::cbindgen_private::ColorScheme::Unknown) ? (tmp_FluentPalette_22_color_scheme == slint::cbindgen_private::ColorScheme::Dark) : ([&]{ auto _root = (*this->globals->root_weak.lock()).into_dyn(); return slint::cbindgen_private::slint_context_color_scheme(&_root); }() == slint::cbindgen_private::ColorScheme::Dark)); }();
                        });
    this->field_foreground.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return slint::Brush((this->field_dark_color_scheme.get() ? slint::Color::from_argb_encoded(+4.294967295e9) : slint::Color::from_argb_encoded(+3.85875968e9)));
                        });
}

inline auto FluentPalette_22::fn_accentify ([[maybe_unused]] slint::Color arg_0) const -> slint::Color{
    [[maybe_unused]] auto self = this;
    return [&]{ [[maybe_unused]] auto local_accent_color = [&]{ auto _root = (*this->globals->root_weak.lock()).into_dyn(); slint::Color col; slint::cbindgen_private::slint_context_accent_color(&_root, &col); return col; }();;return (! (local_accent_color.to_argb_uint().alpha > 0) ? arg_0 : [&]{ [[maybe_unused]] auto local_default_lch = arg_0.to_oklch();;[[maybe_unused]] auto local_accent_lch = local_accent_color.to_oklch();;return slint::Color::from_oklch(std::clamp(static_cast<float>(local_default_lch.lightness), 0.f, 1.f), std::max(static_cast<float>(local_accent_lch.chroma), 0.f), static_cast<float>(local_accent_lch.hue), std::clamp(static_cast<float>(1), 0.f, 1.f)); }()); }();
}

inline const slint::private_api::ItemTreeVTable AppWindow::static_vtable = { visit_children, get_item_ref, get_subtree_range, get_subtree, get_item_tree, parent_node, embed_component, subtree_index, layout_info, ensure_instantiated, item_geometry, accessible_role, accessible_string_property, accessibility_action, supported_accessibility_actions, element_infos, window_adapter, slint::private_api::drop_in_place<AppWindow>, slint::private_api::dealloc };

inline auto AppWindow::update_timers () -> void{
    auto self = this;
    if (self->field_root_11_optimized_timer_12_running.get()) {
       auto interval = std::chrono::milliseconds(self->field_root_11_optimized_timer_12_interval.get());
       if (!self->timer0.running() || self->timer0.interval() != interval)
           self->timer0.start(slint::TimerMode::Repeated, interval, [self] { self->field_root_11_optimized_timer_12_triggered.call(); });
    } else { self->timer0.stop(); }
}

inline auto AppWindow::fn_next_state () const -> void{
    [[maybe_unused]] auto self = this;
    if (self->field_root_11_app_state.get() == slint::SharedString(u8"start")) { [&]{ self->field_root_11_app_state.set(slint::SharedString(u8"view"));self->field_root_11_optimized_timer_12_running.set(false); }(); } else { ; };
}

inline auto AppWindow::init (const class SharedGlobals* globals,slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    this->field_startpage_14.init(globals, self_weak.into_dyn(), tree_index_of_first_child + 5 - 1, tree_index_of_first_child + 6 - 1);
    this->field_newpage_16.init(globals, self_weak.into_dyn(), tree_index_of_first_child + 8 - 1, tree_index_of_first_child + 9 - 1);
    this->field_viewpage_18.init(globals, self_weak.into_dyn(), tree_index_of_first_child + 10 - 1, tree_index_of_first_child + 11 - 1);
    this->field_exportpage_20.init(globals, self_weak.into_dyn(), tree_index_of_first_child + 12 - 1, tree_index_of_first_child + 13 - 1);
    self->field_root_11_app_state.set(slint::SharedString(u8"start"));
    self->field_root_11.background.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->globals->global_FluentPalette_22->field_background.get();
                        });
    self->field_root_11_exportpage_20_visible.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (self->field_root_11_app_state.get() == slint::SharedString(u8"export"));
                        });
    self->field_root_11.height.set(600);
    self->field_root_11_layoutinfo_h.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((((slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(WindowItemVTable), const_cast<slint::cbindgen_private::WindowItem*>(&self->field_root_11), slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index) + [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1)) + self->field_newpage_16.field_root_5_layoutinfo_h.get()) + self->field_viewpage_18.field_root_7_layoutinfo_h.get()) + self->field_exportpage_20.field_root_9_layoutinfo_h.get());
                        });
    self->field_root_11_layoutinfo_v.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((((slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(WindowItemVTable), const_cast<slint::cbindgen_private::WindowItem*>(&self->field_root_11), slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index) + [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1)) + self->field_newpage_16.field_root_5_layoutinfo_v.get()) + self->field_viewpage_18.field_root_7_layoutinfo_v.get()) + self->field_exportpage_20.field_root_9_layoutinfo_v.get());
                        });
    self->field_root_11_newpage_16_visible.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (self->field_root_11_app_state.get() == slint::SharedString(u8"new"));
                        });
    self->field_root_11_optimized_timer_12_interval.set(3000);
    self->field_root_11_optimized_timer_12_running.set(false);
    self->field_root_11_optimized_timer_12_triggered.set_handler(
                [this]() {
                    [[maybe_unused]] auto self = this;
                    self->fn_next_state();
                });
    self->field_root_11_startpage_14_visible.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (self->field_root_11_app_state.get() == slint::SharedString(u8"start"));
                        });
    self->field_root_11.title.set(slint::SharedString(u8"Slint Window"));
    self->field_root_11_viewpage_18_visible.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (self->field_root_11_app_state.get() == slint::SharedString(u8"view"));
                        });
    self->field_root_11.width.set(720);
    self->field__visibility_13.clip.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (! self->field_root_11_startpage_14_visible.get());
                        });
    self->field_startpage_14.field_root_3_x.set(0);
    self->field_startpage_14.field_root_3_y.set(0);
    self->field__visibility_15.clip.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (! self->field_root_11_newpage_16_visible.get());
                        });
    self->field_newpage_16.field_root_5_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_newpage_16.field_root_5_layoutinfo_v.get().preferred, self->field_newpage_16.field_root_5_layoutinfo_v.get().min);
                        });
    self->field_newpage_16.field_root_5_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_newpage_16.field_root_5_layoutinfo_h.get().preferred, self->field_newpage_16.field_root_5_layoutinfo_h.get().min);
                        });
    self->field_newpage_16.field_root_5_x.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((720 -(float) self->field_newpage_16.field_root_5_width.get()) /(float) 2);
                        });
    self->field_newpage_16.field_root_5_y.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((600 -(float) self->field_newpage_16.field_root_5_height.get()) /(float) 2);
                        });
    self->field__visibility_17.clip.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (! self->field_root_11_viewpage_18_visible.get());
                        });
    self->field_viewpage_18.field_root_7_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_viewpage_18.field_root_7_layoutinfo_v.get().preferred, self->field_viewpage_18.field_root_7_layoutinfo_v.get().min);
                        });
    self->field_viewpage_18.field_root_7_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_viewpage_18.field_root_7_layoutinfo_h.get().preferred, self->field_viewpage_18.field_root_7_layoutinfo_h.get().min);
                        });
    self->field_viewpage_18.field_root_7_x.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((720 -(float) self->field_viewpage_18.field_root_7_width.get()) /(float) 2);
                        });
    self->field_viewpage_18.field_root_7_y.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((600 -(float) self->field_viewpage_18.field_root_7_height.get()) /(float) 2);
                        });
    self->field__visibility_19.clip.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (! self->field_root_11_exportpage_20_visible.get());
                        });
    self->field_exportpage_20.field_root_9_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_exportpage_20.field_root_9_layoutinfo_v.get().preferred, self->field_exportpage_20.field_root_9_layoutinfo_v.get().min);
                        });
    self->field_exportpage_20.field_root_9_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(self->field_exportpage_20.field_root_9_layoutinfo_h.get().preferred, self->field_exportpage_20.field_root_9_layoutinfo_h.get().min);
                        });
    self->field_exportpage_20.field_root_9_x.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((720 -(float) self->field_exportpage_20.field_root_9_width.get()) /(float) 2);
                        });
    self->field_exportpage_20.field_root_9_y.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((600 -(float) self->field_exportpage_20.field_root_9_height.get()) /(float) 2);
                        });
    self->field_root_11.always_on_top.set_constant();
    self->field_root_11.default_font_family.set_constant();
    self->field_root_11.default_font_size.set_constant();
    self->field_root_11.default_font_weight.set_constant();
    self->field_root_11.icon.set_constant();
    self->field_root_11.no_frame.set_constant();
    self->field_root_11_optimized_timer_12_interval.set_constant();
    self->field_root_11.resize_border_width.set_constant();
    self->field_root_11.title.set_constant();
    self->field__visibility_13.border_bottom_left_radius.set_constant();
    self->field__visibility_13.border_bottom_right_radius.set_constant();
    self->field__visibility_13.border_top_left_radius.set_constant();
    self->field__visibility_13.border_top_right_radius.set_constant();
    self->field__visibility_13.border_width.set_constant();
    self->field_startpage_14.field_root_3_x.set_constant();
    self->field_startpage_14.field_root_3_y.set_constant();
    self->field__visibility_15.border_bottom_left_radius.set_constant();
    self->field__visibility_15.border_bottom_right_radius.set_constant();
    self->field__visibility_15.border_top_left_radius.set_constant();
    self->field__visibility_15.border_top_right_radius.set_constant();
    self->field__visibility_15.border_width.set_constant();
    self->field__visibility_17.border_bottom_left_radius.set_constant();
    self->field__visibility_17.border_bottom_right_radius.set_constant();
    self->field__visibility_17.border_top_left_radius.set_constant();
    self->field__visibility_17.border_top_right_radius.set_constant();
    self->field__visibility_17.border_width.set_constant();
    self->field__visibility_19.border_bottom_left_radius.set_constant();
    self->field__visibility_19.border_bottom_right_radius.set_constant();
    self->field__visibility_19.border_top_left_radius.set_constant();
    self->field__visibility_19.border_top_right_radius.set_constant();
    self->field__visibility_19.border_width.set_constant();
}

inline auto AppWindow::user_init () -> void{
    [[maybe_unused]] auto self = this;
    this->field_startpage_14.user_init();
    this->field_newpage_16.user_init();
    this->field_viewpage_18.user_init();
    this->field_exportpage_20.user_init();
    [&]{ self->field_root_11_app_state.set(slint::SharedString(u8"start"));self->field_root_11_optimized_timer_12_running.set(true); }();
    self->change_tracker0.init(self, [](auto self) { return self->field_root_11_optimized_timer_12_interval.get(); }, []([[maybe_unused]] auto self, auto) { self->update_timers(); });
    self->change_tracker1.init(self, [](auto self) { return self->field_root_11_optimized_timer_12_running.get(); }, []([[maybe_unused]] auto self, auto) { self->update_timers(); });
    self->update_timers();
}

inline auto AppWindow::layout_info (slint::cbindgen_private::Orientation o) const -> slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == slint::cbindgen_private::Orientation::Horizontal ? [&]{ [[maybe_unused]] auto layout_info = self->field_root_11_layoutinfo_h.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(720, layout_info.max_percent, 720, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }() : [&]{ [[maybe_unused]] auto layout_info = self->field_root_11_layoutinfo_v.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(600, layout_info.max_percent, 600, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }();
}

inline auto AppWindow::item_geometry (uint32_t index) const -> slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(600), float(720), float(0), float(0)));
        case 1: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(0), float(0), float(0), float(0)));
        case 2: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(0), float(0), float(0), float(0)));
        case 3: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(0), float(0), float(0), float(0)));
        case 4: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(0), float(0), float(0), float(0)));
        case 5: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(600), float(720), float(0), float(0)));
        case 8: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_newpage_16.field_root_5_height.get()), float(self->field_newpage_16.field_root_5_width.get()), float(((720 -(float) self->field_newpage_16.field_root_5_width.get()) /(float) 2)), float(((600 -(float) self->field_newpage_16.field_root_5_height.get()) /(float) 2))));
        case 10: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_viewpage_18.field_root_7_height.get()), float(self->field_viewpage_18.field_root_7_width.get()), float(((720 -(float) self->field_viewpage_18.field_root_7_width.get()) /(float) 2)), float(((600 -(float) self->field_viewpage_18.field_root_7_height.get()) /(float) 2))));
        case 12: return slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_exportpage_20.field_root_9_height.get()), float(self->field_exportpage_20.field_root_9_width.get()), float(((720 -(float) self->field_exportpage_20.field_root_9_width.get()) /(float) 2)), float(((600 -(float) self->field_exportpage_20.field_root_9_height.get()) /(float) 2))));
    }
    if (index == 5) {
        return self->field_startpage_14.item_geometry(0);
    } else if (index >= 6 && index < 8) {
        return self->field_startpage_14.item_geometry(index - 5);
    } else if (index == 8) {
        return self->field_newpage_16.item_geometry(0);
    } else if (index >= 9 && index < 10) {
        return self->field_newpage_16.item_geometry(index - 8);
    } else if (index == 10) {
        return self->field_viewpage_18.item_geometry(0);
    } else if (index >= 11 && index < 12) {
        return self->field_viewpage_18.item_geometry(index - 10);
    } else if (index == 12) {
        return self->field_exportpage_20.item_geometry(0);
    } else if (index >= 13 && index < 14) {
        return self->field_exportpage_20.item_geometry(index - 12);
    } else return {};
}

inline auto AppWindow::accessible_role (uint32_t index) const -> slint::cbindgen_private::AccessibleRole{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    if (index == 5) {
        return self->field_startpage_14.accessible_role(0);
    } else if (index >= 6 && index < 8) {
        return self->field_startpage_14.accessible_role(index - 5);
    } else if (index == 8) {
        return self->field_newpage_16.accessible_role(0);
    } else if (index >= 9 && index < 10) {
        return self->field_newpage_16.accessible_role(index - 8);
    } else if (index == 10) {
        return self->field_viewpage_18.accessible_role(0);
    } else if (index >= 11 && index < 12) {
        return self->field_viewpage_18.accessible_role(index - 10);
    } else if (index == 12) {
        return self->field_exportpage_20.accessible_role(0);
    } else if (index >= 13 && index < 14) {
        return self->field_exportpage_20.accessible_role(index - 12);
    } else return {};
}

inline auto AppWindow::accessible_string_property (uint32_t index, slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(what)) {
    }
    if (index == 5) {
        return self->field_startpage_14.accessible_string_property(0, what);
    } else if (index >= 6 && index < 8) {
        return self->field_startpage_14.accessible_string_property(index - 5, what);
    } else if (index == 8) {
        return self->field_newpage_16.accessible_string_property(0, what);
    } else if (index >= 9 && index < 10) {
        return self->field_newpage_16.accessible_string_property(index - 8, what);
    } else if (index == 10) {
        return self->field_viewpage_18.accessible_string_property(0, what);
    } else if (index >= 11 && index < 12) {
        return self->field_viewpage_18.accessible_string_property(index - 10, what);
    } else if (index == 12) {
        return self->field_exportpage_20.accessible_string_property(0, what);
    } else if (index >= 13 && index < 14) {
        return self->field_exportpage_20.accessible_string_property(index - 12, what);
    } else return {};
}

inline auto AppWindow::accessibility_action (uint32_t index, const slint::cbindgen_private::AccessibilityAction &action) const -> void{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(action.tag)) {
    }
    if (index == 5) {
        return self->field_startpage_14.accessibility_action(0, action);
    } else if (index >= 6 && index < 8) {
        return self->field_startpage_14.accessibility_action(index - 5, action);
    } else if (index == 8) {
        return self->field_newpage_16.accessibility_action(0, action);
    } else if (index >= 9 && index < 10) {
        return self->field_newpage_16.accessibility_action(index - 8, action);
    } else if (index == 10) {
        return self->field_viewpage_18.accessibility_action(0, action);
    } else if (index >= 11 && index < 12) {
        return self->field_viewpage_18.accessibility_action(index - 10, action);
    } else if (index == 12) {
        return self->field_exportpage_20.accessibility_action(0, action);
    } else if (index >= 13 && index < 14) {
        return self->field_exportpage_20.accessibility_action(index - 12, action);
    } else return ;
}

inline auto AppWindow::supported_accessibility_actions (uint32_t index) const -> uint32_t{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    if (index == 5) {
        return self->field_startpage_14.supported_accessibility_actions(0);
    } else if (index >= 6 && index < 8) {
        return self->field_startpage_14.supported_accessibility_actions(index - 5);
    } else if (index == 8) {
        return self->field_newpage_16.supported_accessibility_actions(0);
    } else if (index >= 9 && index < 10) {
        return self->field_newpage_16.supported_accessibility_actions(index - 8);
    } else if (index == 10) {
        return self->field_viewpage_18.supported_accessibility_actions(0);
    } else if (index >= 11 && index < 12) {
        return self->field_viewpage_18.supported_accessibility_actions(index - 10);
    } else if (index == 12) {
        return self->field_exportpage_20.supported_accessibility_actions(0);
    } else if (index >= 13 && index < 14) {
        return self->field_exportpage_20.supported_accessibility_actions(index - 12);
    } else return {};
}

inline auto AppWindow::element_infos (uint32_t index) const -> std::optional<slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch (index) {
    }
    if (index == 5) {
        return self->field_startpage_14.element_infos(0);
    } else if (index >= 6 && index < 8) {
        return self->field_startpage_14.element_infos(index - 5);
    } else if (index == 8) {
        return self->field_newpage_16.element_infos(0);
    } else if (index >= 9 && index < 10) {
        return self->field_newpage_16.element_infos(index - 8);
    } else if (index == 10) {
        return self->field_viewpage_18.element_infos(0);
    } else if (index >= 11 && index < 12) {
        return self->field_viewpage_18.element_infos(index - 10);
    } else if (index == 12) {
        return self->field_exportpage_20.element_infos(0);
    } else if (index >= 13 && index < 14) {
        return self->field_exportpage_20.element_infos(index - 12);
    } else return {};
}

inline auto AppWindow::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

inline auto AppWindow::visit_children (slint::private_api::ItemTreeRef component, intptr_t index, slint::private_api::TraversalOrder order, slint::private_api::ItemVisitorRefMut visitor) -> uint64_t{
    static const auto dyn_visit = [] (const void *base,  [[maybe_unused]] slint::private_api::TraversalOrder order, [[maybe_unused]] slint::private_api::ItemVisitorRefMut visitor, [[maybe_unused]] uint32_t dyn_index) -> uint64_t {
        [[maybe_unused]] auto self = reinterpret_cast<const AppWindow*>(base);
        std::abort();
    };
    auto self_rc = reinterpret_cast<const AppWindow*>(component.instance)->self_weak.lock()->into_dyn();
    return slint::cbindgen_private::slint_visit_item_tree(&self_rc, get_item_tree(component) , index, order, visitor, dyn_visit);
}

inline auto AppWindow::get_item_ref (slint::private_api::ItemTreeRef component, uint32_t index) -> slint::private_api::ItemRef{
    return slint::private_api::get_item_ref(component, get_item_tree(component), item_array(), index);
}

inline auto AppWindow::get_subtree_range ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> slint::private_api::IndexRange{
        std::abort();
}

inline auto AppWindow::get_subtree ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] slint::private_api::ItemTreeWeak *result) -> void{
        std::abort();
}

inline auto AppWindow::get_item_tree (slint::private_api::ItemTreeRef) -> slint::cbindgen_private::Slice<slint::private_api::ItemTreeNode>{
    return item_tree();
}

inline auto AppWindow::parent_node ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] slint::private_api::ItemWeak *result) -> void{
}

inline auto AppWindow::embed_component ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] const slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool{
    return false; /* todo! */
}

inline auto AppWindow::subtree_index ([[maybe_unused]] slint::private_api::ItemTreeRef component) -> uintptr_t{
    return std::numeric_limits<uintptr_t>::max();
}

inline auto AppWindow::item_tree () -> slint::cbindgen_private::Slice<slint::private_api::ItemTreeNode>{
    static const slint::private_api::ItemTreeNode children[] {
        slint::private_api::make_item_node(4, 1, 0, 0, false), 
slint::private_api::make_item_node(1, 5, 0, 1, false), 
slint::private_api::make_item_node(1, 8, 0, 2, false), 
slint::private_api::make_item_node(1, 10, 0, 3, false), 
slint::private_api::make_item_node(1, 12, 0, 4, false), 
slint::private_api::make_item_node(1, 6, 1, 5, false), 
slint::private_api::make_item_node(1, 7, 5, 6, false), 
slint::private_api::make_item_node(0, 8, 6, 7, true), 
slint::private_api::make_item_node(1, 9, 2, 8, false), 
slint::private_api::make_item_node(0, 10, 8, 9, true), 
slint::private_api::make_item_node(1, 11, 3, 10, false), 
slint::private_api::make_item_node(0, 12, 10, 11, true), 
slint::private_api::make_item_node(1, 13, 4, 12, false), 
slint::private_api::make_item_node(0, 14, 12, 13, true) };
    return slint::private_api::make_slice(std::span(children));
}

inline auto AppWindow::item_array () -> const slint::private_api::ItemArray{
    static const slint::private_api::ItemArrayEntry items[] {
        { SLINT_GET_ITEM_VTABLE(WindowItemVTable),  offsetof(AppWindow, field_root_11) }, 
{ SLINT_GET_ITEM_VTABLE(ClipVTable),  offsetof(AppWindow, field__visibility_13) }, 
{ SLINT_GET_ITEM_VTABLE(ClipVTable),  offsetof(AppWindow, field__visibility_15) }, 
{ SLINT_GET_ITEM_VTABLE(ClipVTable),  offsetof(AppWindow, field__visibility_17) }, 
{ SLINT_GET_ITEM_VTABLE(ClipVTable),  offsetof(AppWindow, field__visibility_19) }, 
{ SLINT_GET_ITEM_VTABLE(EmptyVTable), offsetof(AppWindow, field_startpage_14) +  offsetof(StartPage_root_3, field_root_3) }, 
{ SLINT_GET_ITEM_VTABLE(EmptyVTable), offsetof(AppWindow, field_startpage_14) + offsetof(StartPage_root_3, field_logo_4) +  offsetof(Logo_root_1, field_root_1) }, 
{ SLINT_GET_ITEM_VTABLE(ImageItemVTable), offsetof(AppWindow, field_startpage_14) + offsetof(StartPage_root_3, field_logo_4) +  offsetof(Logo_root_1, field_image_2) }, 
{ SLINT_GET_ITEM_VTABLE(EmptyVTable), offsetof(AppWindow, field_newpage_16) +  offsetof(NewPage_root_5, field_root_5) }, 
{ SLINT_GET_ITEM_VTABLE(SimpleTextVTable), offsetof(AppWindow, field_newpage_16) +  offsetof(NewPage_root_5, field_text_6) }, 
{ SLINT_GET_ITEM_VTABLE(EmptyVTable), offsetof(AppWindow, field_viewpage_18) +  offsetof(ViewPage_root_7, field_root_7) }, 
{ SLINT_GET_ITEM_VTABLE(SimpleTextVTable), offsetof(AppWindow, field_viewpage_18) +  offsetof(ViewPage_root_7, field_text_8) }, 
{ SLINT_GET_ITEM_VTABLE(EmptyVTable), offsetof(AppWindow, field_exportpage_20) +  offsetof(ExportPage_root_9, field_root_9) }, 
{ SLINT_GET_ITEM_VTABLE(SimpleTextVTable), offsetof(AppWindow, field_exportpage_20) +  offsetof(ExportPage_root_9, field_text_10) } };
    return slint::private_api::make_slice(std::span(items));
}

inline auto AppWindow::layout_info ([[maybe_unused]] slint::private_api::ItemTreeRef component, slint::cbindgen_private::Orientation o) -> slint::cbindgen_private::LayoutInfo{
    return reinterpret_cast<const AppWindow*>(component.instance)->layout_info(o);
}

inline auto AppWindow::ensure_instantiated ([[maybe_unused]] slint::private_api::ItemTreeRef component) -> bool{
    return reinterpret_cast<const AppWindow*>(component.instance)->ensure_instantiated();
}

inline auto AppWindow::item_geometry ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> slint::cbindgen_private::LogicalRect{
    return reinterpret_cast<const AppWindow*>(component.instance)->item_geometry(index);
}

inline auto AppWindow::accessible_role ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> slint::cbindgen_private::AccessibleRole{
    return reinterpret_cast<const AppWindow*>(component.instance)->accessible_role(index);
}

inline auto AppWindow::accessible_string_property ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index, slint::cbindgen_private::AccessibleStringProperty what, slint::SharedString *result) -> bool{
    if (auto r = reinterpret_cast<const AppWindow*>(component.instance)->accessible_string_property(index, what)) { *result = *r; return true; } else { return false; }
}

inline auto AppWindow::accessibility_action ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index, const slint::cbindgen_private::AccessibilityAction *action) -> void{
    reinterpret_cast<const AppWindow*>(component.instance)->accessibility_action(index, *action);
}

inline auto AppWindow::supported_accessibility_actions ([[maybe_unused]] slint::private_api::ItemTreeRef component, uint32_t index) -> uint32_t{
    return reinterpret_cast<const AppWindow*>(component.instance)->supported_accessibility_actions(index);
}

inline auto AppWindow::element_infos ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] slint::SharedString *result) -> bool{
    return false;
}

inline auto AppWindow::window_adapter ([[maybe_unused]] slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] slint::cbindgen_private::Option<slint::private_api::WindowAdapterRc>* result) -> void{
    *reinterpret_cast<slint::private_api::WindowAdapterRc*>(result) = reinterpret_cast<const AppWindow*>(component.instance)->globals->window().window_handle();
}

inline auto AppWindow::create () -> slint::ComponentHandle<AppWindow>{
    auto self_rc = vtable::VRc<slint::private_api::ItemTreeVTable, AppWindow>::make();
    auto self = const_cast<AppWindow *>(&*self_rc);
    self->self_weak = vtable::VWeak(self_rc).into_dyn();
    slint::cbindgen_private::slint_ensure_backend();
    self->globals = &self->m_globals;
    self->m_globals.root_weak = self->self_weak;
    self->m_globals.init_globals();
    slint::private_api::register_item_tree(&self_rc.into_dyn(), self->globals->m_window);
    self->init(self->globals, self->self_weak, 0, 1 );
    auto &window = self->globals->window();
    self->user_init();
    self->m_globals.window();
    slint::cbindgen_private::slint_windowrc_ensure_tree_instantiated(reinterpret_cast<const slint::cbindgen_private::WindowAdapterRcOpaque*>(&window.window_handle()));
    return slint::ComponentHandle<AppWindow>{ self_rc };
}

inline AppWindow::~AppWindow (){
    if (auto &window = globals->m_window) window->window_handle().unregister_item_tree(this, item_array());
}

inline auto AppWindow::get_app_state () const -> slint::SharedString{
    slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    return self->field_root_11_app_state.get();
}

inline auto AppWindow::set_app_state (const slint::SharedString &value) const -> void{
    slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_11_app_state.set(value);
}

inline auto AppWindow::show () -> void{
    m_globals.window().show();
}

inline auto AppWindow::hide () -> void{
    m_globals.window().hide();
}

inline auto AppWindow::window () const -> slint::Window&{
    return m_globals.window();
}

inline auto AppWindow::run () -> void{
    show();
    slint::run_event_loop();
    hide();
}
