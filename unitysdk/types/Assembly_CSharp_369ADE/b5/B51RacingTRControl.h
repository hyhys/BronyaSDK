#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingTRControl__ETRToastState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B8D10)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9B7230)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_HIDE_OFFSET UNITYSDK_OFFSET(0xD9B7640)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_TICK_OFFSET UNITYSDK_OFFSET(0xD9B7A60)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONTREVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xD9B7C20)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETTEMPORARYBETAMINIMUMSHOWDURATION_OFFSET UNITYSDK_OFFSET(0xD9B81C0)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYTOAST_OFFSET UNITYSDK_OFFSET(0xD9B7EF0)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYVOICE_OFFSET UNITYSDK_OFFSET(0xD9B8510)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONVOICEFINISHED_OFFSET UNITYSDK_OFFSET(0xD9B86D0)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_STARTFADEOUT_OFFSET UNITYSDK_OFFSET(0xD9B7B50)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xD9B82B0)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_FINISHORNOTIFYPRESENTATION_OFFSET UNITYSDK_OFFSET(0xD9B7DC0)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_FINISHPRESENTATIONIFNEEDED_OFFSET UNITYSDK_OFFSET(0xD9B7730)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9B7910)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_STOPVOICE_OFFSET UNITYSDK_OFFSET(0xD9B7860)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_TRYREGISTERTICK_OFFSET UNITYSDK_OFFSET(0xD9B83F0)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETMATCHFLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD9B8790)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xD9B7E30)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9B8830)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9B8930)
#define RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9B8B80)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingTRControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87358u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootCanvasGroup = 0x40u;
    static constexpr ::std::size_t kField_m_Animation = 0x48u;
    static constexpr ::std::size_t kField_m_Icon = 0x50u;
    static constexpr ::std::size_t kField_m_TitleText = 0x58u;
    static constexpr ::std::size_t kField_m_ContentText = 0x60u;
    static constexpr ::std::size_t kField_m_MatchFlowService = 0x68u;
    static constexpr ::std::size_t kField_m_ToastState = 0x70u;
    static constexpr ::std::size_t kField_m_StateElapsedTime = 0x74u;
    static constexpr ::std::size_t kField_m_FadeOutDuration = 0x78u;
    static constexpr ::std::size_t kField_m_MinimumShowDuration = 0x7Cu;
    static constexpr ::std::size_t kField_m_VoicePlayingID = 0x80u;
    static constexpr ::std::size_t kField_m_IsPostingVoice = 0x84u;
    static constexpr ::std::size_t kField_m_IsFadeOutPending = 0x85u;
    static constexpr ::std::size_t kField_m_VoiceFinishedBeforePostReturned = 0x86u;
    static constexpr ::std::size_t kField_m_IsPresenting = 0x87u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B8D10u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9B7230u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xD9B7640u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD9B7A60u;
    static constexpr int kSlot_Tick = 16;
    static constexpr ::std::uintptr_t kRva_OnTREventTriggered = 0xD9B7C20u;
    static constexpr ::std::uintptr_t kRva_m_GetTemporaryBetaMinimumShowDuration = 0xD9B81C0u;
    static constexpr ::std::uintptr_t kRva_m_PlayToast = 0xD9B7EF0u;
    static constexpr ::std::uintptr_t kRva_m_PlayVoice = 0xD9B8510u;
    static constexpr ::std::uintptr_t kRva_m_OnVoiceFinished = 0xD9B86D0u;
    static constexpr ::std::uintptr_t kRva_m_StartFadeOut = 0xD9B7B50u;
    static constexpr ::std::uintptr_t kRva_m_PlayAnimation = 0xD9B82B0u;
    static constexpr ::std::uintptr_t kRva_m_FinishOrNotifyPresentation = 0xD9B7DC0u;
    static constexpr ::std::uintptr_t kRva_m_FinishPresentationIfNeeded = 0xD9B7730u;
    static constexpr ::std::uintptr_t kRva_m_SetVisible = 0xD9B7910u;
    static constexpr ::std::uintptr_t kRva_m_StopVoice = 0xD9B7860u;
    static constexpr ::std::uintptr_t kRva_m_TryRegisterTick = 0xD9B83F0u;
    static constexpr ::std::uintptr_t kRva_m_GetMatchFlowService = 0xD9B8790u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigRepository = 0xD9B7E30u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9B8830u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9B8930u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9B8B80u;
    static constexpr int kSlot_m_OnDestroy = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingTRControl_TypeDefinitionIndex = 87358u;
#pragma pack(push, 1)
class B51RacingTRControl : public ::Sofa::BaseSofaControl {
public:
    using ETRToastState = ::RPG::Client::B51Racing::B51RacingTRControl__ETRToastState;
    ::UnityEngine::CanvasGroup* m_RootCanvasGroup; // 0x40
    ::UnityEngine::Animation* m_Animation; // 0x48
    ::UnityEngine::UI::Image* m_Icon; // 0x50
    ::RPG::Client::LocalizedText* m_TitleText; // 0x58
    ::RPG::Client::LocalizedText* m_ContentText; // 0x60
    ::CFEFOGNGCMH* m_MatchFlowService; // 0x68
    ::RPG::Client::B51Racing::B51RacingTRControl__ETRToastState m_ToastState; // 0x70
    ::System::Single m_StateElapsedTime; // 0x74
    ::System::Single m_FadeOutDuration; // 0x78
    ::System::Single m_MinimumShowDuration; // 0x7C
    ::System::UInt32 m_VoicePlayingID; // 0x80
    ::System::Boolean m_IsPostingVoice; // 0x84
    ::System::Boolean m_IsFadeOutPending; // 0x85
    ::System::Boolean m_VoiceFinishedBeforePostReturned; // 0x86
    ::System::Boolean m_IsPresenting; // 0x87
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9B7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xD9B7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD9B7A60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnTREventTriggered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnTREventTriggered { static constexpr ::std::uintptr_t rva = 0xD9B7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTREventTriggered"; using Fn = Fn_OnTREventTriggered; };
    ::System::Void OnTREventTriggered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONTREVENTTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONTREVENTTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTemporaryBetaMinimumShowDuration = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_m_GetTemporaryBetaMinimumShowDuration { static constexpr ::std::uintptr_t rva = 0xD9B81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTemporaryBetaMinimumShowDuration"; using Fn = Fn_m_GetTemporaryBetaMinimumShowDuration; };
    static ::System::Single m_GetTemporaryBetaMinimumShowDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETTEMPORARYBETAMINIMUMSHOWDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETTEMPORARYBETAMINIMUMSHOWDURATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_PlayToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayToast { static constexpr ::std::uintptr_t rva = 0xD9B7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayToast"; using Fn = Fn_m_PlayToast; };
    ::System::Void m_PlayToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYTOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayVoice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayVoice { static constexpr ::std::uintptr_t rva = 0xD9B8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayVoice"; using Fn = Fn_m_PlayVoice; };
    ::System::Void m_PlayVoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYVOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYVOICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnVoiceFinished = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_OnVoiceFinished { static constexpr ::std::uintptr_t rva = 0xD9B86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnVoiceFinished"; using Fn = Fn_m_OnVoiceFinished; };
    ::System::Void m_OnVoiceFinished(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONVOICEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONVOICEFINISHED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_StartFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartFadeOut { static constexpr ::std::uintptr_t rva = 0xD9B7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFadeOut"; using Fn = Fn_m_StartFadeOut; };
    ::System::Void m_StartFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_STARTFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_STARTFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAnimation = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayAnimation { static constexpr ::std::uintptr_t rva = 0xD9B82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAnimation"; using Fn = Fn_m_PlayAnimation; };
    ::System::Single m_PlayAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_PLAYANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishOrNotifyPresentation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_FinishOrNotifyPresentation { static constexpr ::std::uintptr_t rva = 0xD9B7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishOrNotifyPresentation"; using Fn = Fn_m_FinishOrNotifyPresentation; };
    ::System::Void m_FinishOrNotifyPresentation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_FINISHORNOTIFYPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_FINISHORNOTIFYPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishPresentationIfNeeded = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_FinishPresentationIfNeeded { static constexpr ::std::uintptr_t rva = 0xD9B7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishPresentationIfNeeded"; using Fn = Fn_m_FinishPresentationIfNeeded; };
    ::System::Void m_FinishPresentationIfNeeded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_FINISHPRESENTATIONIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_FINISHPRESENTATIONIFNEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetVisible { static constexpr ::std::uintptr_t rva = 0xD9B7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetVisible"; using Fn = Fn_m_SetVisible; };
    ::System::Void m_SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopVoice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopVoice { static constexpr ::std::uintptr_t rva = 0xD9B7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopVoice"; using Fn = Fn_m_StopVoice; };
    ::System::Void m_StopVoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_STOPVOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_STOPVOICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRegisterTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRegisterTick { static constexpr ::std::uintptr_t rva = 0xD9B83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRegisterTick"; using Fn = Fn_m_TryRegisterTick; };
    ::System::Boolean m_TryRegisterTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_TRYREGISTERTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_TRYREGISTERTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMatchFlowService = ::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMatchFlowService { static constexpr ::std::uintptr_t rva = 0xD9B8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMatchFlowService"; using Fn = Fn_m_GetMatchFlowService; };
    ::CFEFOGNGCMH* m_GetMatchFlowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETMATCHFLOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETMATCHFLOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConfigRepository = ::BDHINPLKOPK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfigRepository { static constexpr ::std::uintptr_t rva = 0xD9B7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigRepository"; using Fn = Fn_m_GetConfigRepository; };
    ::BDHINPLKOPK* m_GetConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_GETCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9B8830u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9B8930u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9B8B80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingTRControl) == 0x88, "B51RacingTRControl size mismatch");
static_assert(offsetof(B51RacingTRControl, m_RootCanvasGroup) == 0x40, "B51RacingTRControl.m_RootCanvasGroup offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_Animation) == 0x48, "B51RacingTRControl.m_Animation offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_Icon) == 0x50, "B51RacingTRControl.m_Icon offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_TitleText) == 0x58, "B51RacingTRControl.m_TitleText offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_ContentText) == 0x60, "B51RacingTRControl.m_ContentText offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_MatchFlowService) == 0x68, "B51RacingTRControl.m_MatchFlowService offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_ToastState) == 0x70, "B51RacingTRControl.m_ToastState offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_StateElapsedTime) == 0x74, "B51RacingTRControl.m_StateElapsedTime offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_FadeOutDuration) == 0x78, "B51RacingTRControl.m_FadeOutDuration offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_MinimumShowDuration) == 0x7C, "B51RacingTRControl.m_MinimumShowDuration offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_VoicePlayingID) == 0x80, "B51RacingTRControl.m_VoicePlayingID offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_IsPostingVoice) == 0x84, "B51RacingTRControl.m_IsPostingVoice offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_IsFadeOutPending) == 0x85, "B51RacingTRControl.m_IsFadeOutPending offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_VoiceFinishedBeforePostReturned) == 0x86, "B51RacingTRControl.m_VoiceFinishedBeforePostReturned offset mismatch");
static_assert(offsetof(B51RacingTRControl, m_IsPresenting) == 0x87, "B51RacingTRControl.m_IsPresenting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
