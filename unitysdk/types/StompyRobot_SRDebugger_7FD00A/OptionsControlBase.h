#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F00550)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20F05080)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_CACHERECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x20F05090)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_SELECTIONMODEENABLED_OFFSET UNITYSDK_OFFSET(0x20F05160)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_SELECTIONMODEENABLED_OFFSET UNITYSDK_OFFSET(0x20F05170)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x20F05280)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x20F052A0)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0x20F05390)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x20F05450)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F05480)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F04E80)
#define SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F054D0)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct OptionsControlBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39612u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__selectionModeEnabled = 0x48u;
    static constexpr ::std::size_t kField_SelectionModeToggle = 0x50u;
    static constexpr ::std::size_t kField_NaviTarget = 0x58u;
    static constexpr ::std::size_t kField_m_CacheRectTransform = 0x60u;
    static constexpr ::std::size_t kField_RefreshOptionCategory = 0x68u;
    static constexpr ::std::size_t kField_Option = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F00550u;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20F05080u;
    static constexpr int kSlot_OptionControl = 11;
    static constexpr ::std::uintptr_t kRva_get_CacheRectTransform = 0x20F05090u;
    static constexpr ::std::uintptr_t kRva_get_SelectionModeEnabled = 0x20F05160u;
    static constexpr ::std::uintptr_t kRva_set_SelectionModeEnabled = 0x20F05170u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0x20F05280u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0x20F052A0u;
    static constexpr ::std::uintptr_t kRva_set_IsChecked = 0x20F05390u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0x20F05450u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F05480u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F04E80u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F054D0u;
    static constexpr int kSlot_Refresh = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionsControlBase_TypeDefinitionIndex = 39612u;
#pragma pack(push, 1)
class OptionsControlBase : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::Boolean _selectionModeEnabled; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::UI::Toggle* SelectionModeToggle; // 0x50
    ::UnityEngine::UI::Selectable* NaviTarget; // 0x58
    ::UnityEngine::RectTransform* m_CacheRectTransform; // 0x60
    ::System::Action* RefreshOptionCategory; // 0x68
    ::SRDebugger::OptionDefinition* Option; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F00550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20F05080u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_CacheRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheRectTransform { static constexpr ::std::uintptr_t rva = 0x20F05090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheRectTransform"; using Fn = Fn_get_CacheRectTransform; };
    ::UnityEngine::RectTransform* get_CacheRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_CACHERECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_CACHERECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectionModeEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectionModeEnabled { static constexpr ::std::uintptr_t rva = 0x20F05160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectionModeEnabled"; using Fn = Fn_get_SelectionModeEnabled; };
    ::System::Boolean get_SelectionModeEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_SELECTIONMODEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_SELECTIONMODEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectionModeEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SelectionModeEnabled { static constexpr ::std::uintptr_t rva = 0x20F05170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectionModeEnabled"; using Fn = Fn_set_SelectionModeEnabled; };
    ::System::Void set_SelectionModeEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_SELECTIONMODEENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_SELECTIONMODEENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0x20F05280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0x20F052A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IsChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChecked { static constexpr ::std::uintptr_t rva = 0x20F05390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChecked"; using Fn = Fn_set_IsChecked; };
    ::System::Void set_IsChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0x20F05450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F05480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F04E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F054D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_OPTIONSCONTROLBASE_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionsControlBase) == 0x78, "OptionsControlBase size mismatch");
static_assert(offsetof(OptionsControlBase, _selectionModeEnabled) == 0x48, "OptionsControlBase._selectionModeEnabled offset mismatch");
static_assert(offsetof(OptionsControlBase, SelectionModeToggle) == 0x50, "OptionsControlBase.SelectionModeToggle offset mismatch");
static_assert(offsetof(OptionsControlBase, NaviTarget) == 0x58, "OptionsControlBase.NaviTarget offset mismatch");
static_assert(offsetof(OptionsControlBase, m_CacheRectTransform) == 0x60, "OptionsControlBase.m_CacheRectTransform offset mismatch");
static_assert(offsetof(OptionsControlBase, RefreshOptionCategory) == 0x68, "OptionsControlBase.RefreshOptionCategory offset mismatch");
static_assert(offsetof(OptionsControlBase, Option) == 0x70, "OptionsControlBase.Option offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
