#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDCFFAC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDCFFBF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDD009F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD00D90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDD017B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xDD01850)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONSWITCHTOWEEK_OFFSET UNITYSDK_OFFSET(0xDD018E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_PLAYGLOBALTOWEEKTRANSITION_OFFSET UNITYSDK_OFFSET(0xDD01AC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONANIMCALLBACK_OFFSET UNITYSDK_OFFSET(0xDD01C40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_REFRESHBYCURRENTPAGE_OFFSET UNITYSDK_OFFSET(0xDD014E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPSTATES_OFFSET UNITYSDK_OFFSET(0xDD02050)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPGLOBALTITLE_OFFSET UNITYSDK_OFFSET(0xDD02610)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPWEEKTITLE_OFFSET UNITYSDK_OFFSET(0xDD027E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPWEEKITEM_OFFSET UNITYSDK_OFFSET(0xDD02AC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SHOWCURWEEKITEMREFRESH_OFFSET UNITYSDK_OFFSET(0xDD03060)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPPROGRESSBAR_OFFSET UNITYSDK_OFFSET(0xDD036D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_PLAYPROGRESSANIM_OFFSET UNITYSDK_OFFSET(0xDD03380)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPLEFTALIGNEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xDD037B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD00CE0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayTargetWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86771u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WeekItemControls = 0x68u;
    static constexpr ::std::size_t kField_m_BtnEmpty = 0x70u;
    static constexpr ::std::size_t kField_m_Anim = 0x78u;
    static constexpr ::std::size_t kField_m_StageModeStateCtrl = 0x80u;
    static constexpr ::std::size_t kField_m_TextGlobalTitle = 0x88u;
    static constexpr ::std::size_t kField_m_UIValueChangeAnimation = 0x90u;
    static constexpr ::std::size_t kField_m_TextWeekSubTitle = 0x98u;
    static constexpr ::std::size_t kField_m_ProgressStateCtrl = 0xA0u;
    static constexpr ::std::size_t kField_m_CurTargetItemControl = 0xA8u;
    static constexpr ::std::size_t kField_m_BtnContinue = 0xB0u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0xB8u;
    static constexpr ::std::size_t kField_m_TextWeekTitle = 0xC0u;
    static constexpr ::std::size_t kField_m_AnimTrigger = 0xC8u;
    static constexpr ::std::size_t kField_m_Messenger = 0xD0u;
    static constexpr ::std::size_t kField_m_ProgressNormal = 0xD8u;
    static constexpr ::std::size_t kField_m_ProgressEndless = 0xE0u;
    static constexpr ::std::size_t kField_m_NodeWeekSubTitleStar = 0xE8u;
    static constexpr ::std::size_t kField_m_WeekDotControls = 0xF0u;
    static constexpr ::std::size_t kField_m_IsWaitingSwitchAnimEvent = 0xF8u;
    static constexpr ::std::size_t kField_m_HasSwitchedToWeekInTransition = 0xF9u;
    static constexpr ::std::size_t kField_m_IsInSwitchTransition = 0xFAu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCFFAC0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDCFFBF0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBackPressedCallback = 0xDD009F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDD00D90u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDD017B0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnClose = 0xDD01850u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchToWeek = 0xDD018E0u;
    static constexpr ::std::uintptr_t kRva_m_PlayGlobalToWeekTransition = 0xDD01AC0u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimCallback = 0xDD01C40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshByCurrentPage = 0xDD014E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupStates = 0xDD02050u;
    static constexpr ::std::uintptr_t kRva_m_SetupGlobalTitle = 0xDD02610u;
    static constexpr ::std::uintptr_t kRva_m_SetupWeekTitle = 0xDD027E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupWeekItem = 0xDD02AC0u;
    static constexpr ::std::uintptr_t kRva_m_ShowCurWeekItemRefresh = 0xDD03060u;
    static constexpr ::std::uintptr_t kRva_m_SetupProgressBar = 0xDD036D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayProgressAnim = 0xDD03380u;
    static constexpr ::std::uintptr_t kRva_m_SetupLeftAlignedProgress = 0xDD037B0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDD00CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayTargetWindow_TypeDefinitionIndex = 86771u;
#pragma pack(push, 1)
class ChenLingFesGameplayTargetWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetWindow__u_u_c;
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemControl*>* m_WeekItemControls; // 0x68
    ::UnityEngine::UI::Button* m_BtnEmpty; // 0x70
    ::UnityEngine::Animation* m_Anim; // 0x78
    ::RPG::Client::UIStateCtrl* m_StageModeStateCtrl; // 0x80
    ::UnityEngine::UI::Text* m_TextGlobalTitle; // 0x88
    ::RPG::Client::UIValueChangeAnimation* m_UIValueChangeAnimation; // 0x90
    ::UnityEngine::UI::Text* m_TextWeekSubTitle; // 0x98
    ::RPG::Client::UIStateCtrl* m_ProgressStateCtrl; // 0xA0
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemControl* m_CurTargetItemControl; // 0xA8
    ::UnityEngine::UI::Button* m_BtnContinue; // 0xB0
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0xB8
    ::UnityEngine::UI::Text* m_TextWeekTitle; // 0xC0
    ::RPG::Client::MonoAnimationTrigger* m_AnimTrigger; // 0xC8
    ::OBJANKHLNGO* m_Messenger; // 0xD0
    ::UnityEngine::RectTransform* m_ProgressNormal; // 0xD8
    ::UnityEngine::RectTransform* m_ProgressEndless; // 0xE0
    ::UnityEngine::Transform* m_NodeWeekSubTitleStar; // 0xE8
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetDotControl*>* m_WeekDotControls; // 0xF0
    ::System::Boolean m_IsWaitingSwitchAnimEvent; // 0xF8
    ::System::Boolean m_HasSwitchedToWeekInTransition; // 0xF9
    ::System::Boolean m_IsInSwitchTransition; // 0xFA
    ::std::uint8_t _tail_pad_0xFB[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCFFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDCFFBF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBackPressedCallback = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBackPressedCallback { static constexpr ::std::uintptr_t rva = 0xDD009F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackPressedCallback"; using Fn = Fn_m_OnBackPressedCallback; };
    ::System::Boolean m_OnBackPressedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONBACKPRESSEDCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONBACKPRESSEDCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDD00D90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDD017B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnClose = ::System::Void (*)(void*, ::HNLOAGNKKIC*, const ::MethodInfo*);
    struct Hook_m_OnClose { static constexpr ::std::uintptr_t rva = 0xDD01850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClose"; using Fn = Fn_m_OnClose; };
    ::System::Void m_OnClose(::HNLOAGNKKIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLOAGNKKIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchToWeek = ::System::Void (*)(void*, ::EFCAILJAEKA*, const ::MethodInfo*);
    struct Hook_m_OnSwitchToWeek { static constexpr ::std::uintptr_t rva = 0xDD018E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchToWeek"; using Fn = Fn_m_OnSwitchToWeek; };
    ::System::Void m_OnSwitchToWeek(::EFCAILJAEKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONSWITCHTOWEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFCAILJAEKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONSWITCHTOWEEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayGlobalToWeekTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayGlobalToWeekTransition { static constexpr ::std::uintptr_t rva = 0xDD01AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayGlobalToWeekTransition"; using Fn = Fn_m_PlayGlobalToWeekTransition; };
    ::System::Void m_PlayGlobalToWeekTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_PLAYGLOBALTOWEEKTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_PLAYGLOBALTOWEEKTRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAnimCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnAnimCallback { static constexpr ::std::uintptr_t rva = 0xDD01C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimCallback"; using Fn = Fn_m_OnAnimCallback; };
    ::System::Void m_OnAnimCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONANIMCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_ONANIMCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshByCurrentPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshByCurrentPage { static constexpr ::std::uintptr_t rva = 0xDD014E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshByCurrentPage"; using Fn = Fn_m_RefreshByCurrentPage; };
    ::System::Void m_RefreshByCurrentPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_REFRESHBYCURRENTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_REFRESHBYCURRENTPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupStates { static constexpr ::std::uintptr_t rva = 0xDD02050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStates"; using Fn = Fn_m_SetupStates; };
    ::System::Void m_SetupStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPSTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupGlobalTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupGlobalTitle { static constexpr ::std::uintptr_t rva = 0xDD02610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGlobalTitle"; using Fn = Fn_m_SetupGlobalTitle; };
    ::System::Void m_SetupGlobalTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPGLOBALTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPGLOBALTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupWeekTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupWeekTitle { static constexpr ::std::uintptr_t rva = 0xDD027E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupWeekTitle"; using Fn = Fn_m_SetupWeekTitle; };
    ::System::Void m_SetupWeekTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPWEEKTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPWEEKTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupWeekItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupWeekItem { static constexpr ::std::uintptr_t rva = 0xDD02AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupWeekItem"; using Fn = Fn_m_SetupWeekItem; };
    ::System::Void m_SetupWeekItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPWEEKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPWEEKITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCurWeekItemRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowCurWeekItemRefresh { static constexpr ::std::uintptr_t rva = 0xDD03060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowCurWeekItemRefresh"; using Fn = Fn_m_ShowCurWeekItemRefresh; };
    ::System::Void m_ShowCurWeekItemRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SHOWCURWEEKITEMREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SHOWCURWEEKITEMREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupProgressBar = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetupProgressBar { static constexpr ::std::uintptr_t rva = 0xDD036D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupProgressBar"; using Fn = Fn_m_SetupProgressBar; };
    ::System::Void m_SetupProgressBar(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPPROGRESSBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPPROGRESSBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayProgressAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayProgressAnim { static constexpr ::std::uintptr_t rva = 0xDD03380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayProgressAnim"; using Fn = Fn_m_PlayProgressAnim; };
    ::System::Void m_PlayProgressAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_PLAYPROGRESSANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_PLAYPROGRESSANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupLeftAlignedProgress = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_m_SetupLeftAlignedProgress { static constexpr ::std::uintptr_t rva = 0xDD037B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLeftAlignedProgress"; using Fn = Fn_m_SetupLeftAlignedProgress; };
    static ::System::Void m_SetupLeftAlignedProgress(::UnityEngine::RectTransform* a1, ::System::Single a2, ::UnityEngine::RectTransform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPLEFTALIGNEDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_SETUPLEFTALIGNEDPROGRESS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDD00CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayTargetWindow) == 0x100, "ChenLingFesGameplayTargetWindow size mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_WeekItemControls) == 0x68, "ChenLingFesGameplayTargetWindow.m_WeekItemControls offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_BtnEmpty) == 0x70, "ChenLingFesGameplayTargetWindow.m_BtnEmpty offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_Anim) == 0x78, "ChenLingFesGameplayTargetWindow.m_Anim offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_StageModeStateCtrl) == 0x80, "ChenLingFesGameplayTargetWindow.m_StageModeStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_TextGlobalTitle) == 0x88, "ChenLingFesGameplayTargetWindow.m_TextGlobalTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_UIValueChangeAnimation) == 0x90, "ChenLingFesGameplayTargetWindow.m_UIValueChangeAnimation offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_TextWeekSubTitle) == 0x98, "ChenLingFesGameplayTargetWindow.m_TextWeekSubTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_ProgressStateCtrl) == 0xA0, "ChenLingFesGameplayTargetWindow.m_ProgressStateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_CurTargetItemControl) == 0xA8, "ChenLingFesGameplayTargetWindow.m_CurTargetItemControl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_BtnContinue) == 0xB0, "ChenLingFesGameplayTargetWindow.m_BtnContinue offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_StateCtrl) == 0xB8, "ChenLingFesGameplayTargetWindow.m_StateCtrl offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_TextWeekTitle) == 0xC0, "ChenLingFesGameplayTargetWindow.m_TextWeekTitle offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_AnimTrigger) == 0xC8, "ChenLingFesGameplayTargetWindow.m_AnimTrigger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_Messenger) == 0xD0, "ChenLingFesGameplayTargetWindow.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_ProgressNormal) == 0xD8, "ChenLingFesGameplayTargetWindow.m_ProgressNormal offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_ProgressEndless) == 0xE0, "ChenLingFesGameplayTargetWindow.m_ProgressEndless offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_NodeWeekSubTitleStar) == 0xE8, "ChenLingFesGameplayTargetWindow.m_NodeWeekSubTitleStar offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_WeekDotControls) == 0xF0, "ChenLingFesGameplayTargetWindow.m_WeekDotControls offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_IsWaitingSwitchAnimEvent) == 0xF8, "ChenLingFesGameplayTargetWindow.m_IsWaitingSwitchAnimEvent offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_HasSwitchedToWeekInTransition) == 0xF9, "ChenLingFesGameplayTargetWindow.m_HasSwitchedToWeekInTransition offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetWindow, m_IsInSwitchTransition) == 0xFA, "ChenLingFesGameplayTargetWindow.m_IsInSwitchTransition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
