#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F00040)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWERRORS_OFFSET UNITYSDK_OFFSET(0x20EFF490)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWERRORS_OFFSET UNITYSDK_OFFSET(0x20EFF4A0)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWWARNINGS_OFFSET UNITYSDK_OFFSET(0x20EFF4C0)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWWARNINGS_OFFSET UNITYSDK_OFFSET(0x20EFF4D0)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWINFO_OFFSET UNITYSDK_OFFSET(0x20EFF4E0)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWINFO_OFFSET UNITYSDK_OFFSET(0x20EFF4F0)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_ENABLESELECTION_OFFSET UNITYSDK_OFFSET(0x20EFF500)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_ENABLESELECTION_OFFSET UNITYSDK_OFFSET(0x20EFF520)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x20EFF540)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_FILTER_OFFSET UNITYSDK_OFFSET(0x20EFF550)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EFF5A0)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_START_OFFSET UNITYSDK_OFFSET(0x20EFF780)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SCROLLTOBOTTOM_OFFSET UNITYSDK_OFFSET(0x20EFF7D0)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20EFF830)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONSELECTEDITEMCHANGED_OFFSET UNITYSDK_OFFSET(0x20EFF990)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EFFA00)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0x20EFFA60)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SETISDIRTY_OFFSET UNITYSDK_OFFSET(0x20EFF4B0)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_CONSOLEONUPDATED_OFFSET UNITYSDK_OFFSET(0x20EFFE50)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONNAVIENTER_OFFSET UNITYSDK_OFFSET(0x20EFFE60)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20EFFF30)
#define SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONMOVE_OFFSET UNITYSDK_OFFSET(0x20EFFF40)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ConsoleLogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39609u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__consoleScrollLayoutGroup = 0x48u;
    static constexpr ::std::size_t kField__consoleScrollRect = 0x50u;
    static constexpr ::std::size_t kField__isDirty = 0x58u;
    static constexpr ::std::size_t kField__scrollPosition = 0x5Cu;
    static constexpr ::std::size_t kField__showErrors = 0x68u;
    static constexpr ::std::size_t kField__showInfo = 0x69u;
    static constexpr ::std::size_t kField__showWarnings = 0x6Au;
    static constexpr ::std::size_t kField_SelectedItemChanged = 0x70u;
    static constexpr ::std::size_t kField__filter = 0x78u;
    static constexpr ::std::size_t kField_m_NeedNavi = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F00040u;
    static constexpr ::std::uintptr_t kRva_get_ShowErrors = 0x20EFF490u;
    static constexpr ::std::uintptr_t kRva_set_ShowErrors = 0x20EFF4A0u;
    static constexpr ::std::uintptr_t kRva_get_ShowWarnings = 0x20EFF4C0u;
    static constexpr ::std::uintptr_t kRva_set_ShowWarnings = 0x20EFF4D0u;
    static constexpr ::std::uintptr_t kRva_get_ShowInfo = 0x20EFF4E0u;
    static constexpr ::std::uintptr_t kRva_set_ShowInfo = 0x20EFF4F0u;
    static constexpr ::std::uintptr_t kRva_get_EnableSelection = 0x20EFF500u;
    static constexpr ::std::uintptr_t kRva_set_EnableSelection = 0x20EFF520u;
    static constexpr ::std::uintptr_t kRva_get_Filter = 0x20EFF540u;
    static constexpr ::std::uintptr_t kRva_set_Filter = 0x20EFF550u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EFF5A0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x20EFF780u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_ScrollToBottom = 0x20EFF7D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20EFF830u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnSelectedItemChanged = 0x20EFF990u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EFFA00u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20EFFA60u;
    static constexpr ::std::uintptr_t kRva_SetIsDirty = 0x20EFF4B0u;
    static constexpr ::std::uintptr_t kRva_ConsoleOnUpdated = 0x20EFFE50u;
    static constexpr ::std::uintptr_t kRva_OnNaviEnter = 0x20EFFE60u;
    static constexpr int kSlot_OnNaviEnter = 11;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20EFFF30u;
    static constexpr int kSlot_OptionControl = 12;
    static constexpr ::std::uintptr_t kRva_OnMove = 0x20EFFF40u;
    static constexpr int kSlot_OnMove = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleLogControl_TypeDefinitionIndex = 39609u;
#pragma pack(push, 1)
class ConsoleLogControl : public ::SRF::SRMonoBehaviourEx {
public:
    using m_ScrollToBottom_d_u_26 = ::SRDebugger::UI::Controls::ConsoleLogControl__m_ScrollToBottom_d_u_26;
    ::SRF::UI::Layout::VirtualVerticalLayoutGroup* _consoleScrollLayoutGroup; // 0x48
    ::UnityEngine::UI::ScrollRect* _consoleScrollRect; // 0x50
    ::System::Boolean _isDirty; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::std::uint8_t _scrollPosition[0xC]; // 0x5C (opaque: System.Nullable<UnityEngine.Vector2>)
    ::System::Boolean _showErrors; // 0x68
    ::System::Boolean _showInfo; // 0x69
    ::System::Boolean _showWarnings; // 0x6A
    ::std::uint8_t _pad_0x6B[0x5];
    ::Il2CppObject* SelectedItemChanged; // 0x70
    ::System::String* _filter; // 0x78
    ::System::Boolean m_NeedNavi; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F00040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowErrors = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowErrors { static constexpr ::std::uintptr_t rva = 0x20EFF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowErrors"; using Fn = Fn_get_ShowErrors; };
    ::System::Boolean get_ShowErrors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWERRORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWERRORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowErrors = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowErrors { static constexpr ::std::uintptr_t rva = 0x20EFF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowErrors"; using Fn = Fn_set_ShowErrors; };
    ::System::Void set_ShowErrors(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWERRORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWERRORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowWarnings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowWarnings { static constexpr ::std::uintptr_t rva = 0x20EFF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowWarnings"; using Fn = Fn_get_ShowWarnings; };
    ::System::Boolean get_ShowWarnings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWWARNINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWWARNINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowWarnings = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowWarnings { static constexpr ::std::uintptr_t rva = 0x20EFF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowWarnings"; using Fn = Fn_set_ShowWarnings; };
    ::System::Void set_ShowWarnings(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWWARNINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWWARNINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowInfo { static constexpr ::std::uintptr_t rva = 0x20EFF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowInfo"; using Fn = Fn_get_ShowInfo; };
    ::System::Boolean get_ShowInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_SHOWINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowInfo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowInfo { static constexpr ::std::uintptr_t rva = 0x20EFF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowInfo"; using Fn = Fn_set_ShowInfo; };
    ::System::Void set_ShowInfo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_SHOWINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableSelection { static constexpr ::std::uintptr_t rva = 0x20EFF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableSelection"; using Fn = Fn_get_EnableSelection; };
    ::System::Boolean get_EnableSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_ENABLESELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_ENABLESELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableSelection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableSelection { static constexpr ::std::uintptr_t rva = 0x20EFF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableSelection"; using Fn = Fn_set_EnableSelection; };
    ::System::Void set_EnableSelection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_ENABLESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_ENABLESELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Filter = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Filter { static constexpr ::std::uintptr_t rva = 0x20EFF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Filter"; using Fn = Fn_get_Filter; };
    ::System::String* get_Filter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_FILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_GET_FILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Filter = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Filter { static constexpr ::std::uintptr_t rva = 0x20EFF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Filter"; using Fn = Fn_set_Filter; };
    ::System::Void set_Filter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_FILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SET_FILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EFF5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20EFF780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ScrollToBottom = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_ScrollToBottom { static constexpr ::std::uintptr_t rva = 0x20EFF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScrollToBottom"; using Fn = Fn_ScrollToBottom; };
    ::System::Collections::IEnumerator* ScrollToBottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SCROLLTOBOTTOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SCROLLTOBOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20EFF830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSelectedItemChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSelectedItemChanged { static constexpr ::std::uintptr_t rva = 0x20EFF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectedItemChanged"; using Fn = Fn_OnSelectedItemChanged; };
    ::System::Void OnSelectedItemChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONSELECTEDITEMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONSELECTEDITEMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EFFA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20EFFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetIsDirty { static constexpr ::std::uintptr_t rva = 0x20EFF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsDirty"; using Fn = Fn_SetIsDirty; };
    ::System::Void SetIsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SETISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_SETISDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsoleOnUpdated = ::System::Void (*)(void*, ::SRDebugger::Services::IConsoleService*, const ::MethodInfo*);
    struct Hook_ConsoleOnUpdated { static constexpr ::std::uintptr_t rva = 0x20EFFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsoleOnUpdated"; using Fn = Fn_ConsoleOnUpdated; };
    ::System::Void ConsoleOnUpdated(::SRDebugger::Services::IConsoleService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_CONSOLEONUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::IConsoleService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_CONSOLEONUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNaviEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNaviEnter { static constexpr ::std::uintptr_t rva = 0x20EFFE60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnNaviEnter"; using Fn = Fn_OnNaviEnter; };
    ::System::Void OnNaviEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONNAVIENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONNAVIENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNaviEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20EFFF30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0x20EFFF40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLELOGCONTROL_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleLogControl) == 0x88, "ConsoleLogControl size mismatch");
static_assert(offsetof(ConsoleLogControl, _consoleScrollLayoutGroup) == 0x48, "ConsoleLogControl._consoleScrollLayoutGroup offset mismatch");
static_assert(offsetof(ConsoleLogControl, _consoleScrollRect) == 0x50, "ConsoleLogControl._consoleScrollRect offset mismatch");
static_assert(offsetof(ConsoleLogControl, _isDirty) == 0x58, "ConsoleLogControl._isDirty offset mismatch");
static_assert(offsetof(ConsoleLogControl, _scrollPosition) == 0x5C, "ConsoleLogControl._scrollPosition offset mismatch");
static_assert(offsetof(ConsoleLogControl, _showErrors) == 0x68, "ConsoleLogControl._showErrors offset mismatch");
static_assert(offsetof(ConsoleLogControl, _showInfo) == 0x69, "ConsoleLogControl._showInfo offset mismatch");
static_assert(offsetof(ConsoleLogControl, _showWarnings) == 0x6A, "ConsoleLogControl._showWarnings offset mismatch");
static_assert(offsetof(ConsoleLogControl, SelectedItemChanged) == 0x70, "ConsoleLogControl.SelectedItemChanged offset mismatch");
static_assert(offsetof(ConsoleLogControl, _filter) == 0x78, "ConsoleLogControl._filter offset mismatch");
static_assert(offsetof(ConsoleLogControl, m_NeedNavi) == 0x80, "ConsoleLogControl.m_NeedNavi offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
