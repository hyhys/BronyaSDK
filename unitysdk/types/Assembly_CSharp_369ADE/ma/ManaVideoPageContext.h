#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGCLGKCKACE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/ManaVideoPageContext__VideoPlayStep.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/pl/Player__Status.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LockSource.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE91D510)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE91DAB0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE922840)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xE91E390)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE91E810)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONTICK_OFFSET UNITYSDK_OFFSET(0xE91F230)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE91FFE0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE9200C0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_MUTECAMERA_OFFSET UNITYSDK_OFFSET(0xE920410)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONFORCECLOSEVIDEO_OFFSET UNITYSDK_OFFSET(0xE9204F0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKVIDEOSTEP_OFFSET UNITYSDK_OFFSET(0xE91F5A0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHECKNOLOGERRORPAUSE_OFFSET UNITYSDK_OFFSET(0xE91F2B0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONMOVIESTART_OFFSET UNITYSDK_OFFSET(0xE920DB0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONMOVIEEND_OFFSET UNITYSDK_OFFSET(0xE920FD0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE9205C0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_PREPARETICK_OFFSET UNITYSDK_OFFSET(0xE920B20)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CUEPOINTCALLBACK_OFFSET UNITYSDK_OFFSET(0xE921490)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_GETVIDEOCAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE91DA20)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPBUTTONSHOW_OFFSET UNITYSDK_OFFSET(0xE91E880)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONVIDEOBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xE921520)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONHIDEBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xE921710)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONSKIPBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xE921880)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONPAUSEBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xE921A10)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONPAUSERESUME_OFFSET UNITYSDK_OFFSET(0xE921C10)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONLUACALLBACK_OFFSET UNITYSDK_OFFSET(0xE921C80)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONSKIPACTIONVERIFY_OFFSET UNITYSDK_OFFSET(0xE921DC0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKNEARLYEND_OFFSET UNITYSDK_OFFSET(0xE91FE20)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_INITENDBLACKBEFORETIME_OFFSET UNITYSDK_OFFSET(0xE91EFD0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHANGEENDBLACKBEFORETIME_OFFSET UNITYSDK_OFFSET(0xE921F00)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKCAPTION_OFFSET UNITYSDK_OFFSET(0xE91F8D0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPCAPTION_OFFSET UNITYSDK_OFFSET(0xE91EA50)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CLOSECAPTION_OFFSET UNITYSDK_OFFSET(0xE922240)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_SHOWCAPTION_OFFSET UNITYSDK_OFFSET(0xE922170)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETCAPTIONALPHA_OFFSET UNITYSDK_OFFSET(0xE9222A0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHECKCAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE922320)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ADAPTMOVIEIMAGE_OFFSET UNITYSDK_OFFSET(0xE921140)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_OPENMASK_OFFSET UNITYSDK_OFFSET(0xE91EC60)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_BEGINFADEOUTMASK_OFFSET UNITYSDK_OFFSET(0xE920F80)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ENDFADEOUTMASK_OFFSET UNITYSDK_OFFSET(0xE922360)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_FADEOUTMASK_OFFSET UNITYSDK_OFFSET(0xE91F6A0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_ENDPLAY_OFFSET UNITYSDK_OFFSET(0xE920120)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_GETWAITEXITFRAME_OFFSET UNITYSDK_OFFSET(0xE922480)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_EXITDIALOG_OFFSET UNITYSDK_OFFSET(0xE922430)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_DESTROYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE9227A0)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xE91E780)
#define RPG_CLIENT_MANAVIDEOPAGECONTEXT_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xE920CD0)

namespace RPG::Client {
namespace offsets {
struct ManaVideoPageContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76258u;
    static constexpr ::std::size_t kSize = 0x230u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__videoFullPath = 0x198u;
    static constexpr ::std::size_t kField__captionConfig = 0x1A0u;
    static constexpr ::std::size_t kField__movieControllerForUI = 0x1A8u;
    static constexpr ::std::size_t kField__skilDialog = 0x1B0u;
    static constexpr ::std::size_t kField__videoKey = 0x1B8u;
    static constexpr ::std::size_t kField_m_ActiveCaptionConfig = 0x1D8u;
    static constexpr ::std::size_t kField__videoStep = 0x1E0u;
    static constexpr ::std::size_t kField__lastPlayerStatus = 0x1E4u;
    static constexpr ::std::size_t kField_m_NoLogErrorPauseFrameTime = 0x1E8u;
    static constexpr ::std::size_t kField__controllerRuntimeID = 0x1F0u;
    static constexpr ::std::size_t kField__maskTimer = 0x1F4u;
    static constexpr ::std::size_t kField_m_PerformanceID = 0x1F8u;
    static constexpr ::std::size_t kField_m_NoLogErrorPauseTime = 0x1FCu;
    static constexpr ::std::size_t kField__isVideoPlaying = 0x200u;
    static constexpr ::std::size_t kField__isLoop = 0x201u;
    static constexpr ::std::size_t kField__isMasking = 0x202u;
    static constexpr ::std::size_t kField__hasCaption = 0x203u;
    static constexpr ::std::size_t kField__lastVideoTime = 0x204u;
    static constexpr ::std::size_t kField_m_LockSource = 0x208u;
    static constexpr ::std::size_t kField__maskColor = 0x20Cu;
    static constexpr ::std::size_t kField__blockUID = 0x21Cu;
    static constexpr ::std::size_t kField__isDebug = 0x220u;
    static constexpr ::std::size_t kField__canSkip = 0x221u;
    static constexpr ::std::size_t kField_m_HasSend_VideoNearlyEnd = 0x222u;
    static constexpr ::std::size_t kField_m_EndBlackBeforeTime = 0x224u;
    static constexpr ::std::size_t kField__videoID = 0x228u;
    static constexpr ::std::uint32_t kStatic_WAIT_CRACK_FRAME = 0xEB70u;
    static constexpr ::std::uint32_t kStatic_WAIT_TRIGGER_CUSTOM_STRING = 0xEB74u;
    static constexpr ::std::uint32_t kStatic_WAIT_DIALOG_FRAME = 0xEB78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE91D510u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE91DAB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE922840u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xE91E390u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xE91E810u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xE91F230u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xE91FFE0u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE9200C0u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_MuteCamera = 0xE920410u;
    static constexpr ::std::uintptr_t kRva_m_OnForceCloseVideo = 0xE9204F0u;
    static constexpr ::std::uintptr_t kRva_TickVideoStep = 0xE91F5A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckNoLogErrorPause = 0xE91F2B0u;
    static constexpr ::std::uintptr_t kRva_OnMovieStart = 0xE920DB0u;
    static constexpr ::std::uintptr_t kRva_OnMovieEnd = 0xE920FD0u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xE9205C0u;
    static constexpr ::std::uintptr_t kRva_PrepareTick = 0xE920B20u;
    static constexpr ::std::uintptr_t kRva_CuePointCallback = 0xE921490u;
    static constexpr ::std::uintptr_t kRva_GetVideoCaptionConfig = 0xE91DA20u;
    static constexpr ::std::uintptr_t kRva_m_SetupButtonShow = 0xE91E880u;
    static constexpr ::std::uintptr_t kRva_OnVideoButtonClick = 0xE921520u;
    static constexpr ::std::uintptr_t kRva_OnHideButtonClick = 0xE921710u;
    static constexpr ::std::uintptr_t kRva_OnSkipButtonClick = 0xE921880u;
    static constexpr ::std::uintptr_t kRva_OnPauseButtonClick = 0xE921A10u;
    static constexpr ::std::uintptr_t kRva_OnPauseResume = 0xE921C10u;
    static constexpr ::std::uintptr_t kRva_onLuaCallback = 0xE921C80u;
    static constexpr ::std::uintptr_t kRva_OnSkipActionVerify = 0xE921DC0u;
    static constexpr ::std::uintptr_t kRva_TickNearlyEnd = 0xE91FE20u;
    static constexpr ::std::uintptr_t kRva_m_InitEndBlackBeforeTime = 0xE91EFD0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeEndBlackBeforeTime = 0xE921F00u;
    static constexpr ::std::uintptr_t kRva_TickCaption = 0xE91F8D0u;
    static constexpr ::std::uintptr_t kRva_SetupCaption = 0xE91EA50u;
    static constexpr ::std::uintptr_t kRva_CloseCaption = 0xE922240u;
    static constexpr ::std::uintptr_t kRva_ShowCaption = 0xE922170u;
    static constexpr ::std::uintptr_t kRva_SetCaptionAlpha = 0xE9222A0u;
    static constexpr ::std::uintptr_t kRva_CheckCaptionConfig = 0xE922320u;
    static constexpr ::std::uintptr_t kRva_AdaptMovieImage = 0xE921140u;
    static constexpr ::std::uintptr_t kRva_OpenMask = 0xE91EC60u;
    static constexpr ::std::uintptr_t kRva_BeginFadeOutMask = 0xE920F80u;
    static constexpr ::std::uintptr_t kRva_EndFadeOutMask = 0xE922360u;
    static constexpr ::std::uintptr_t kRva_FadeOutMask = 0xE91F6A0u;
    static constexpr ::std::uintptr_t kRva_EndPlay = 0xE920120u;
    static constexpr ::std::uintptr_t kRva_m_GetWaitExitFrame = 0xE922480u;
    static constexpr ::std::uintptr_t kRva_ExitDialog = 0xE922430u;
    static constexpr ::std::uintptr_t kRva_DestroyComponent = 0xE9227A0u;
    static constexpr ::std::uintptr_t kRva_get_u_View = 0xE91E780u;
    static constexpr ::std::uintptr_t kRva_get_currentState = 0xE920CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManaVideoPageContext_TypeDefinitionIndex = 76258u;
#pragma pack(push, 1)
class ManaVideoPageContext : public ::RPG::Client::UIController {
public:
    using VideoPlayStep = ::RPG::Client::ManaVideoPageContext__VideoPlayStep;
    ::System::String* _videoFullPath; // 0x198
    ::RPG::GameCore::VideoCaptionConfig* _captionConfig; // 0x1A0
    ::CriWare::CriManaMovieControllerForUI* _movieControllerForUI; // 0x1A8
    ::RPG::Client::LuaUIController* _skilDialog; // 0x1B0
    ::IGCLGKCKACE _videoKey; // 0x1B8
    ::Il2CppArray<::RPG::GameCore::VideoCaption*>* m_ActiveCaptionConfig; // 0x1D8
    ::RPG::Client::ManaVideoPageContext__VideoPlayStep _videoStep; // 0x1E0
    ::CriWare::CriMana::Player__Status _lastPlayerStatus; // 0x1E4
    ::System::UInt64 m_NoLogErrorPauseFrameTime; // 0x1E8
    ::System::Int32 _controllerRuntimeID; // 0x1F0
    ::System::Single _maskTimer; // 0x1F4
    ::System::UInt32 m_PerformanceID; // 0x1F8
    ::System::Single m_NoLogErrorPauseTime; // 0x1FC
    ::System::Boolean _isVideoPlaying; // 0x200
    ::System::Boolean _isLoop; // 0x201
    ::System::Boolean _isMasking; // 0x202
    ::System::Boolean _hasCaption; // 0x203
    ::System::Single _lastVideoTime; // 0x204
    ::RPG::Client::LockSource m_LockSource; // 0x208
    ::UnityEngine::Color _maskColor; // 0x20C
    ::System::UInt32 _blockUID; // 0x21C
    ::System::Boolean _isDebug; // 0x220
    ::System::Boolean _canSkip; // 0x221
    ::System::Boolean m_HasSend_VideoNearlyEnd; // 0x222
    ::std::uint8_t _pad_0x223[0x1];
    ::System::Single m_EndBlackBeforeTime; // 0x224
    ::System::UInt32 _videoID; // 0x228
    ::std::uint8_t _tail_pad_0x22C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_WAIT_CRACK_FRAME() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ManaVideoPageContext_TypeDefinitionIndex, 0xEB70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_WAIT_TRIGGER_CUSTOM_STRING() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ManaVideoPageContext_TypeDefinitionIndex, 0xEB74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_WAIT_DIALOG_FRAME() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ManaVideoPageContext_TypeDefinitionIndex, 0xEB78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE91D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE91DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE922840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xE91E390u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xE91E810u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xE91F230u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE91FFE0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE9200C0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_MuteCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MuteCamera { static constexpr ::std::uintptr_t rva = 0xE920410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteCamera"; using Fn = Fn_MuteCamera; };
    ::System::Void MuteCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_MUTECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_MUTECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnForceCloseVideo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnForceCloseVideo { static constexpr ::std::uintptr_t rva = 0xE9204F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnForceCloseVideo"; using Fn = Fn_m_OnForceCloseVideo; };
    ::System::Void m_OnForceCloseVideo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONFORCECLOSEVIDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONFORCECLOSEVIDEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickVideoStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickVideoStep { static constexpr ::std::uintptr_t rva = 0xE91F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickVideoStep"; using Fn = Fn_TickVideoStep; };
    ::System::Void TickVideoStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKVIDEOSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKVIDEOSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNoLogErrorPause = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CheckNoLogErrorPause { static constexpr ::std::uintptr_t rva = 0xE91F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNoLogErrorPause"; using Fn = Fn_m_CheckNoLogErrorPause; };
    ::System::Void m_CheckNoLogErrorPause(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHECKNOLOGERRORPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHECKNOLOGERRORPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMovieStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMovieStart { static constexpr ::std::uintptr_t rva = 0xE920DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovieStart"; using Fn = Fn_OnMovieStart; };
    ::System::Void OnMovieStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONMOVIESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONMOVIESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMovieEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMovieEnd { static constexpr ::std::uintptr_t rva = 0xE920FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovieEnd"; using Fn = Fn_OnMovieEnd; };
    ::System::Void OnMovieEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONMOVIEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONMOVIEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xE9205C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareTick { static constexpr ::std::uintptr_t rva = 0xE920B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareTick"; using Fn = Fn_PrepareTick; };
    ::System::Void PrepareTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_PREPARETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_PREPARETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CuePointCallback = ::System::Void (*)(void*, ::CriWare::CriMana::EventPoint*, const ::MethodInfo*);
    struct Hook_CuePointCallback { static constexpr ::std::uintptr_t rva = 0xE921490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CuePointCallback"; using Fn = Fn_CuePointCallback; };
    ::System::Void CuePointCallback(::CriWare::CriMana::EventPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CUEPOINTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::EventPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CUEPOINTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVideoCaptionConfig = ::RPG::GameCore::VideoCaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetVideoCaptionConfig { static constexpr ::std::uintptr_t rva = 0xE91DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoCaptionConfig"; using Fn = Fn_GetVideoCaptionConfig; };
    ::RPG::GameCore::VideoCaptionConfig* GetVideoCaptionConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_GETVIDEOCAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VideoCaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_GETVIDEOCAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupButtonShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupButtonShow { static constexpr ::std::uintptr_t rva = 0xE91E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupButtonShow"; using Fn = Fn_m_SetupButtonShow; };
    ::System::Void m_SetupButtonShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPBUTTONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPBUTTONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnVideoButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnVideoButtonClick { static constexpr ::std::uintptr_t rva = 0xE921520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnVideoButtonClick"; using Fn = Fn_OnVideoButtonClick; };
    ::System::Void OnVideoButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONVIDEOBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONVIDEOBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHideButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnHideButtonClick { static constexpr ::std::uintptr_t rva = 0xE921710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideButtonClick"; using Fn = Fn_OnHideButtonClick; };
    ::System::Void OnHideButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONHIDEBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONHIDEBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSkipButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSkipButtonClick { static constexpr ::std::uintptr_t rva = 0xE921880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSkipButtonClick"; using Fn = Fn_OnSkipButtonClick; };
    ::System::Void OnSkipButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONSKIPBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONSKIPBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPauseButtonClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPauseButtonClick { static constexpr ::std::uintptr_t rva = 0xE921A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPauseButtonClick"; using Fn = Fn_OnPauseButtonClick; };
    ::System::Void OnPauseButtonClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONPAUSEBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONPAUSEBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPauseResume = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_OnPauseResume { static constexpr ::std::uintptr_t rva = 0xE921C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPauseResume"; using Fn = Fn_OnPauseResume; };
    ::System::Int32 OnPauseResume(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONPAUSERESUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONPAUSERESUME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_onLuaCallback = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_onLuaCallback { static constexpr ::std::uintptr_t rva = 0xE921C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onLuaCallback"; using Fn = Fn_onLuaCallback; };
    ::System::Int32 onLuaCallback(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONLUACALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONLUACALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSkipActionVerify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnSkipActionVerify { static constexpr ::std::uintptr_t rva = 0xE921DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSkipActionVerify"; using Fn = Fn_OnSkipActionVerify; };
    ::System::Void OnSkipActionVerify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONSKIPACTIONVERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ONSKIPACTIONVERIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickNearlyEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickNearlyEnd { static constexpr ::std::uintptr_t rva = 0xE91FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickNearlyEnd"; using Fn = Fn_TickNearlyEnd; };
    ::System::Void TickNearlyEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKNEARLYEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKNEARLYEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEndBlackBeforeTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEndBlackBeforeTime { static constexpr ::std::uintptr_t rva = 0xE91EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEndBlackBeforeTime"; using Fn = Fn_m_InitEndBlackBeforeTime; };
    ::System::Void m_InitEndBlackBeforeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_INITENDBLACKBEFORETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_INITENDBLACKBEFORETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeEndBlackBeforeTime = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ChangeEndBlackBeforeTime { static constexpr ::std::uintptr_t rva = 0xE921F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeEndBlackBeforeTime"; using Fn = Fn_m_ChangeEndBlackBeforeTime; };
    ::System::Void m_ChangeEndBlackBeforeTime(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHANGEENDBLACKBEFORETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHANGEENDBLACKBEFORETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickCaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickCaption { static constexpr ::std::uintptr_t rva = 0xE91F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickCaption"; using Fn = Fn_TickCaption; };
    ::System::Void TickCaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_TICKCAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupCaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupCaption { static constexpr ::std::uintptr_t rva = 0xE91EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCaption"; using Fn = Fn_SetupCaption; };
    ::System::Void SetupCaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETUPCAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseCaption = ::System::Void (*)(void*, ::NJECIAHFLEG__JMKADEAHCPE*, const ::MethodInfo*);
    struct Hook_CloseCaption { static constexpr ::std::uintptr_t rva = 0xE922240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseCaption"; using Fn = Fn_CloseCaption; };
    ::System::Void CloseCaption(::NJECIAHFLEG__JMKADEAHCPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CLOSECAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJECIAHFLEG__JMKADEAHCPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CLOSECAPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowCaption = ::System::Void (*)(void*, ::NJECIAHFLEG__JMKADEAHCPE*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_ShowCaption { static constexpr ::std::uintptr_t rva = 0xE922170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCaption"; using Fn = Fn_ShowCaption; };
    ::System::Void ShowCaption(::NJECIAHFLEG__JMKADEAHCPE* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_SHOWCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJECIAHFLEG__JMKADEAHCPE*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_SHOWCAPTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCaptionAlpha = ::System::Void (*)(void*, ::NJECIAHFLEG__JMKADEAHCPE*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCaptionAlpha { static constexpr ::std::uintptr_t rva = 0xE9222A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaptionAlpha"; using Fn = Fn_SetCaptionAlpha; };
    ::System::Void SetCaptionAlpha(::NJECIAHFLEG__JMKADEAHCPE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETCAPTIONALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJECIAHFLEG__JMKADEAHCPE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_SETCAPTIONALPHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckCaptionConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCaptionConfig { static constexpr ::std::uintptr_t rva = 0xE922320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCaptionConfig"; using Fn = Fn_CheckCaptionConfig; };
    ::System::Void CheckCaptionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHECKCAPTIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_CHECKCAPTIONCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdaptMovieImage = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AdaptMovieImage { static constexpr ::std::uintptr_t rva = 0xE921140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdaptMovieImage"; using Fn = Fn_AdaptMovieImage; };
    ::System::Void AdaptMovieImage(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ADAPTMOVIEIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ADAPTMOVIEIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenMask { static constexpr ::std::uintptr_t rva = 0xE91EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenMask"; using Fn = Fn_OpenMask; };
    ::System::Void OpenMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_OPENMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_OPENMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginFadeOutMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginFadeOutMask { static constexpr ::std::uintptr_t rva = 0xE920F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginFadeOutMask"; using Fn = Fn_BeginFadeOutMask; };
    ::System::Void BeginFadeOutMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_BEGINFADEOUTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_BEGINFADEOUTMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndFadeOutMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndFadeOutMask { static constexpr ::std::uintptr_t rva = 0xE922360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndFadeOutMask"; using Fn = Fn_EndFadeOutMask; };
    ::System::Void EndFadeOutMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ENDFADEOUTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ENDFADEOUTMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeOutMask = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FadeOutMask { static constexpr ::std::uintptr_t rva = 0xE91F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOutMask"; using Fn = Fn_FadeOutMask; };
    ::System::Void FadeOutMask(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_FADEOUTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_FADEOUTMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndPlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndPlay { static constexpr ::std::uintptr_t rva = 0xE920120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPlay"; using Fn = Fn_EndPlay; };
    ::System::Void EndPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_ENDPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_ENDPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWaitExitFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWaitExitFrame { static constexpr ::std::uintptr_t rva = 0xE922480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWaitExitFrame"; using Fn = Fn_m_GetWaitExitFrame; };
    ::System::Int32 m_GetWaitExitFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_GETWAITEXITFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_GETWAITEXITFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitDialog { static constexpr ::std::uintptr_t rva = 0xE922430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitDialog"; using Fn = Fn_ExitDialog; };
    ::System::Void ExitDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_EXITDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_EXITDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyComponent { static constexpr ::std::uintptr_t rva = 0xE9227A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyComponent"; using Fn = Fn_DestroyComponent; };
    ::System::Void DestroyComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_DESTROYCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_DESTROYCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_View = ::NJECIAHFLEG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_View { static constexpr ::std::uintptr_t rva = 0xE91E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__View"; using Fn = Fn_get_u_View; };
    ::NJECIAHFLEG* get_u_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJECIAHFLEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_currentState = ::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentState { static constexpr ::std::uintptr_t rva = 0xE920CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentState"; using Fn = Fn_get_currentState; };
    ::CriWare::CriMana::Player__Status get_currentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPAGECONTEXT_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriMana::Player__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPAGECONTEXT_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManaVideoPageContext) == 0x230, "ManaVideoPageContext size mismatch");
static_assert(offsetof(ManaVideoPageContext, _videoFullPath) == 0x198, "ManaVideoPageContext._videoFullPath offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _captionConfig) == 0x1A0, "ManaVideoPageContext._captionConfig offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _movieControllerForUI) == 0x1A8, "ManaVideoPageContext._movieControllerForUI offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _skilDialog) == 0x1B0, "ManaVideoPageContext._skilDialog offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _videoKey) == 0x1B8, "ManaVideoPageContext._videoKey offset mismatch");
static_assert(offsetof(ManaVideoPageContext, m_ActiveCaptionConfig) == 0x1D8, "ManaVideoPageContext.m_ActiveCaptionConfig offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _videoStep) == 0x1E0, "ManaVideoPageContext._videoStep offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _lastPlayerStatus) == 0x1E4, "ManaVideoPageContext._lastPlayerStatus offset mismatch");
static_assert(offsetof(ManaVideoPageContext, m_NoLogErrorPauseFrameTime) == 0x1E8, "ManaVideoPageContext.m_NoLogErrorPauseFrameTime offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _controllerRuntimeID) == 0x1F0, "ManaVideoPageContext._controllerRuntimeID offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _maskTimer) == 0x1F4, "ManaVideoPageContext._maskTimer offset mismatch");
static_assert(offsetof(ManaVideoPageContext, m_PerformanceID) == 0x1F8, "ManaVideoPageContext.m_PerformanceID offset mismatch");
static_assert(offsetof(ManaVideoPageContext, m_NoLogErrorPauseTime) == 0x1FC, "ManaVideoPageContext.m_NoLogErrorPauseTime offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _isVideoPlaying) == 0x200, "ManaVideoPageContext._isVideoPlaying offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _isLoop) == 0x201, "ManaVideoPageContext._isLoop offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _isMasking) == 0x202, "ManaVideoPageContext._isMasking offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _hasCaption) == 0x203, "ManaVideoPageContext._hasCaption offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _lastVideoTime) == 0x204, "ManaVideoPageContext._lastVideoTime offset mismatch");
static_assert(offsetof(ManaVideoPageContext, m_LockSource) == 0x208, "ManaVideoPageContext.m_LockSource offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _maskColor) == 0x20C, "ManaVideoPageContext._maskColor offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _blockUID) == 0x21C, "ManaVideoPageContext._blockUID offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _isDebug) == 0x220, "ManaVideoPageContext._isDebug offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _canSkip) == 0x221, "ManaVideoPageContext._canSkip offset mismatch");
static_assert(offsetof(ManaVideoPageContext, m_HasSend_VideoNearlyEnd) == 0x222, "ManaVideoPageContext.m_HasSend_VideoNearlyEnd offset mismatch");
static_assert(offsetof(ManaVideoPageContext, m_EndBlackBeforeTime) == 0x224, "ManaVideoPageContext.m_EndBlackBeforeTime offset mismatch");
static_assert(offsetof(ManaVideoPageContext, _videoID) == 0x228, "ManaVideoPageContext._videoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
