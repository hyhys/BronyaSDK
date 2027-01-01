#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationInControlAction.h"

#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD36EA0)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD36330)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD36520)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_UPDATE_OFFSET UNITYSDK_OFFSET(0xFD366D0)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_SHOULDSHOWINCONTROLACTIONHINT_OFFSET UNITYSDK_OFFSET(0xFD36760)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_GETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xFD36AF0)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISSUBMITACTION_OFFSET UNITYSDK_OFFSET(0xFD36B70)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISCANCELACTION_OFFSET UNITYSDK_OFFSET(0xFD36C60)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xFD36D50)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ONINCONTROLACTIONSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xFD36E10)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_HASVALIDACTIONNAME_OFFSET UNITYSDK_OFFSET(0xFD369E0)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISSHORTCUTINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xFD36A50)
#define RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISTARGETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xFD36570)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationShortcut_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53916u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonoInControlButton = 0x60u;
    static constexpr ::std::size_t kField_m_TargetSelectable = 0x68u;
    static constexpr ::std::size_t kField_m_LastTargetInteractable = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD36EA0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFD36330u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD36520u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0xFD366D0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowInControlActionHint = 0xFD36760u;
    static constexpr int kSlot_ShouldShowInControlActionHint = 10;
    static constexpr ::std::uintptr_t kRva_GetActionHintName = 0xFD36AF0u;
    static constexpr int kSlot_GetActionHintName = 9;
    static constexpr ::std::uintptr_t kRva_IsSubmitAction = 0xFD36B70u;
    static constexpr ::std::uintptr_t kRva_IsCancelAction = 0xFD36C60u;
    static constexpr ::std::uintptr_t kRva_IsInteractable = 0xFD36D50u;
    static constexpr ::std::uintptr_t kRva_OnInControlActionStatusChange = 0xFD36E10u;
    static constexpr int kSlot_OnInControlActionStatusChange = 8;
    static constexpr ::std::uintptr_t kRva_m_HasValidActionName = 0xFD369E0u;
    static constexpr ::std::uintptr_t kRva_m_IsShortcutInteractable = 0xFD36A50u;
    static constexpr ::std::uintptr_t kRva_m_IsTargetInteractable = 0xFD36570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationShortcut_TypeDefinitionIndex = 53916u;
#pragma pack(push, 1)
class UINavigationShortcut : public ::RPG::UINavigation::UINavigationInControlAction {
public:
    ::RPG::Client::MonoInControlButton* MonoInControlButton; // 0x60
    ::UnityEngine::UI::Selectable* m_TargetSelectable; // 0x68
    ::System::Boolean m_LastTargetInteractable; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD36EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFD36330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD36520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFD366D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowInControlActionHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowInControlActionHint { static constexpr ::std::uintptr_t rva = 0xFD36760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ShouldShowInControlActionHint"; using Fn = Fn_ShouldShowInControlActionHint; };
    ::System::Boolean ShouldShowInControlActionHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_SHOULDSHOWINCONTROLACTIONHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_SHOULDSHOWINCONTROLACTIONHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldShowInControlActionHint() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetActionHintName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionHintName { static constexpr ::std::uintptr_t rva = 0xFD36AF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetActionHintName"; using Fn = Fn_GetActionHintName; };
    ::System::String* GetActionHintName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_GETACTIONHINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_GETACTIONHINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetActionHintName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsSubmitAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSubmitAction { static constexpr ::std::uintptr_t rva = 0xFD36B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubmitAction"; using Fn = Fn_IsSubmitAction; };
    ::System::Boolean IsSubmitAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISSUBMITACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISSUBMITACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCancelAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCancelAction { static constexpr ::std::uintptr_t rva = 0xFD36C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCancelAction"; using Fn = Fn_IsCancelAction; };
    ::System::Boolean IsCancelAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISCANCELACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISCANCELACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInteractable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInteractable { static constexpr ::std::uintptr_t rva = 0xFD36D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInteractable"; using Fn = Fn_IsInteractable; };
    ::System::Boolean IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISINTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInControlActionStatusChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnInControlActionStatusChange { static constexpr ::std::uintptr_t rva = 0xFD36E10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnInControlActionStatusChange"; using Fn = Fn_OnInControlActionStatusChange; };
    ::System::Void OnInControlActionStatusChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ONINCONTROLACTIONSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ONINCONTROLACTIONSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInControlActionStatusChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_HasValidActionName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasValidActionName { static constexpr ::std::uintptr_t rva = 0xFD369E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasValidActionName"; using Fn = Fn_m_HasValidActionName; };
    ::System::Boolean m_HasValidActionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_HASVALIDACTIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_HASVALIDACTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShortcutInteractable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShortcutInteractable { static constexpr ::std::uintptr_t rva = 0xFD36A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShortcutInteractable"; using Fn = Fn_m_IsShortcutInteractable; };
    ::System::Boolean m_IsShortcutInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISSHORTCUTINTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISSHORTCUTINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTargetInteractable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTargetInteractable { static constexpr ::std::uintptr_t rva = 0xFD36570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTargetInteractable"; using Fn = Fn_m_IsTargetInteractable; };
    ::System::Boolean m_IsTargetInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISTARGETINTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSHORTCUT_ISTARGETINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationShortcut) == 0x78, "UINavigationShortcut size mismatch");
static_assert(offsetof(UINavigationShortcut, MonoInControlButton) == 0x60, "UINavigationShortcut.MonoInControlButton offset mismatch");
static_assert(offsetof(UINavigationShortcut, m_TargetSelectable) == 0x68, "UINavigationShortcut.m_TargetSelectable offset mismatch");
static_assert(offsetof(UINavigationShortcut, m_LastTargetInteractable) == 0x70, "UINavigationShortcut.m_LastTargetInteractable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
