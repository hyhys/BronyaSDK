#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD592090)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5903D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD591A00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDNAVIGATION_OFFSET UNITYSDK_OFFSET(0xD590440)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDCURSOR_OFFSET UNITYSDK_OFFSET(0xD590C30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDBUTTONS_OFFSET UNITYSDK_OFFSET(0xD591150)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleGamepadControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88303u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cursor = 0x60u;
    static constexpr ::std::size_t kField_m_CursorOpenAnchor = 0x68u;
    static constexpr ::std::size_t kField_m_BtnVirtualCursor = 0x70u;
    static constexpr ::std::size_t kField_m_ShortcutVirtualCursor = 0x78u;
    static constexpr ::std::size_t kField_m_BtnCursorDetail = 0x80u;
    static constexpr ::std::size_t kField_m_CursorZone = 0x88u;
    static constexpr ::std::size_t kField_m_DragZone = 0x90u;
    static constexpr ::std::size_t kField_m_BoardArea = 0x98u;
    static constexpr ::std::size_t kField_m_VirtualCursorFilter = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD592090u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5903D0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD591A00u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_BindNavigation = 0xD590440u;
    static constexpr ::std::uintptr_t kRva_m_BindCursor = 0xD590C30u;
    static constexpr ::std::uintptr_t kRva_m_BindButtons = 0xD591150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleGamepadControl_TypeDefinitionIndex = 88303u;
#pragma pack(push, 1)
class BangbooBattleGamepadControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleGamepadControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::VirtualCursor* m_Cursor; // 0x60
    ::UnityEngine::RectTransform* m_CursorOpenAnchor; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnVirtualCursor; // 0x70
    ::RPG::UINavigation::UINavigationShortcut* m_ShortcutVirtualCursor; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnCursorDetail; // 0x80
    ::RPG::UINavigation::UINavigationZone* m_CursorZone; // 0x88
    ::RPG::UINavigation::UINavigationZone* m_DragZone; // 0x90
    ::RPG::UINavigation::UINavigationArea* m_BoardArea; // 0x98
    ::RPG::Client::VirtualCursorRaycastNodeFilter* m_VirtualCursorFilter; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD592090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5903D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD591A00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_BindNavigation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindNavigation { static constexpr ::std::uintptr_t rva = 0xD590440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindNavigation"; using Fn = Fn_m_BindNavigation; };
    ::System::Void m_BindNavigation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDNAVIGATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindCursor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCursor { static constexpr ::std::uintptr_t rva = 0xD590C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCursor"; using Fn = Fn_m_BindCursor; };
    ::System::Void m_BindCursor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindButtons = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindButtons { static constexpr ::std::uintptr_t rva = 0xD591150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindButtons"; using Fn = Fn_m_BindButtons; };
    ::System::Void m_BindButtons(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEGAMEPADCONTROL_BINDBUTTONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleGamepadControl) == 0xA8, "BangbooBattleGamepadControl size mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_Cursor) == 0x60, "BangbooBattleGamepadControl.m_Cursor offset mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_CursorOpenAnchor) == 0x68, "BangbooBattleGamepadControl.m_CursorOpenAnchor offset mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_BtnVirtualCursor) == 0x70, "BangbooBattleGamepadControl.m_BtnVirtualCursor offset mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_ShortcutVirtualCursor) == 0x78, "BangbooBattleGamepadControl.m_ShortcutVirtualCursor offset mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_BtnCursorDetail) == 0x80, "BangbooBattleGamepadControl.m_BtnCursorDetail offset mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_CursorZone) == 0x88, "BangbooBattleGamepadControl.m_CursorZone offset mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_DragZone) == 0x90, "BangbooBattleGamepadControl.m_DragZone offset mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_BoardArea) == 0x98, "BangbooBattleGamepadControl.m_BoardArea offset mismatch");
static_assert(offsetof(BangbooBattleGamepadControl, m_VirtualCursorFilter) == 0xA0, "BangbooBattleGamepadControl.m_VirtualCursorFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
