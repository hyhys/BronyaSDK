#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MANAVIDEOPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xE923B90)
#define RPG_CLIENT_MANAVIDEOPLAYER_CREATEPLAYER_OFFSET UNITYSDK_OFFSET(0xE922860)
#define RPG_CLIENT_MANAVIDEOPLAYER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE922D20)
#define RPG_CLIENT_MANAVIDEOPLAYER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE922D90)
#define RPG_CLIENT_MANAVIDEOPLAYER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE922DF0)
#define RPG_CLIENT_MANAVIDEOPLAYER_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xE922E40)
#define RPG_CLIENT_MANAVIDEOPLAYER_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xE922E90)
#define RPG_CLIENT_MANAVIDEOPLAYER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE922EE0)
#define RPG_CLIENT_MANAVIDEOPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE922F70)
#define RPG_CLIENT_MANAVIDEOPLAYER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE922FC0)
#define RPG_CLIENT_MANAVIDEOPLAYER_CREATEBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE922B00)
#define RPG_CLIENT_MANAVIDEOPLAYER_RESETCONFIG_OFFSET UNITYSDK_OFFSET(0xE922BA0)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETVIDEOID_OFFSET UNITYSDK_OFFSET(0xE923010)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETLOOPCGID_OFFSET UNITYSDK_OFFSET(0xE923070)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETGUIDEVIDEOID_OFFSET UNITYSDK_OFFSET(0xE9230D0)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETCALLBACKACTION_OFFSET UNITYSDK_OFFSET(0xE923130)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETLOOPENDCALLBACKACTION_OFFSET UNITYSDK_OFFSET(0xE9231C0)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETREADYFORRENDERINGCALLBACKACTION_OFFSET UNITYSDK_OFFSET(0xE923230)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETMATERIALAVAILABLECALLBACKACTION_OFFSET UNITYSDK_OFFSET(0xE9232A0)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETMATERIALAVAILABLELATEUPDATECALLBACKACTION_OFFSET UNITYSDK_OFFSET(0xE923310)
#define RPG_CLIENT_MANAVIDEOPLAYER_BINDCAPTION_OFFSET UNITYSDK_OFFSET(0xE923390)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETCAPTIONACTIVE_OFFSET UNITYSDK_OFFSET(0xE923420)
#define RPG_CLIENT_MANAVIDEOPLAYER_GETMANAMOVIECONTROLLERFORUI_OFFSET UNITYSDK_OFFSET(0xE923480)
#define RPG_CLIENT_MANAVIDEOPLAYER_PLAY_OFFSET UNITYSDK_OFFSET(0xE9234E0)
#define RPG_CLIENT_MANAVIDEOPLAYER_PREPAREFORRENDERING_OFFSET UNITYSDK_OFFSET(0xE923530)
#define RPG_CLIENT_MANAVIDEOPLAYER_PAUSE_OFFSET UNITYSDK_OFFSET(0xE923580)
#define RPG_CLIENT_MANAVIDEOPLAYER_CLEARPAUSE_OFFSET UNITYSDK_OFFSET(0xE9235F0)
#define RPG_CLIENT_MANAVIDEOPLAYER_STOP_OFFSET UNITYSDK_OFFSET(0xE923640)
#define RPG_CLIENT_MANAVIDEOPLAYER_CLEAR_OFFSET UNITYSDK_OFFSET(0xE923690)
#define RPG_CLIENT_MANAVIDEOPLAYER_SKIPTOEND_OFFSET UNITYSDK_OFFSET(0xE923710)
#define RPG_CLIENT_MANAVIDEOPLAYER_SEEKTOBEGIN_OFFSET UNITYSDK_OFFSET(0xE923760)
#define RPG_CLIENT_MANAVIDEOPLAYER_GETVIDEORATIO_OFFSET UNITYSDK_OFFSET(0xE9237B0)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETUPRENDERTARGET_OFFSET UNITYSDK_OFFSET(0xE923860)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETLOOP_OFFSET UNITYSDK_OFFSET(0xE922C40)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETENDPAUSE_OFFSET UNITYSDK_OFFSET(0xE922CB0)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETDISABLECAMERAIFVIDEOPLAYING_OFFSET UNITYSDK_OFFSET(0xE9238D0)
#define RPG_CLIENT_MANAVIDEOPLAYER_SETSTARTFRAME_OFFSET UNITYSDK_OFFSET(0xE923940)
#define RPG_CLIENT_MANAVIDEOPLAYER_GETFRAMEINFO_OFFSET UNITYSDK_OFFSET(0xE9239B0)
#define RPG_CLIENT_MANAVIDEOPLAYER_MUTEVOLUME_OFFSET UNITYSDK_OFFSET(0xE923A10)
#define RPG_CLIENT_MANAVIDEOPLAYER_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xE923A80)
#define RPG_CLIENT_MANAVIDEOPLAYER_GET_HASCAPTION_OFFSET UNITYSDK_OFFSET(0xE923B00)

namespace RPG::Client {
namespace offsets {
struct ManaVideoPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76544u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Behavior = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE923B90u;
    static constexpr ::std::uintptr_t kRva_CreatePlayer = 0xE922860u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE922D20u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE922D90u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE922DF0u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xE922E40u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xE922E90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE922EE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE922F70u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE922FC0u;
    static constexpr ::std::uintptr_t kRva_CreateBehavior = 0xE922B00u;
    static constexpr ::std::uintptr_t kRva_ResetConfig = 0xE922BA0u;
    static constexpr ::std::uintptr_t kRva_SetVideoID = 0xE923010u;
    static constexpr ::std::uintptr_t kRva_SetLoopCGID = 0xE923070u;
    static constexpr ::std::uintptr_t kRva_SetGuideVideoID = 0xE9230D0u;
    static constexpr ::std::uintptr_t kRva_SetCallbackAction = 0xE923130u;
    static constexpr ::std::uintptr_t kRva_SetLoopEndCallbackAction = 0xE9231C0u;
    static constexpr ::std::uintptr_t kRva_SetReadyForRenderingCallbackAction = 0xE923230u;
    static constexpr ::std::uintptr_t kRva_SetMaterialAvailableCallbackAction = 0xE9232A0u;
    static constexpr ::std::uintptr_t kRva_SetMaterialAvailableLateUpdateCallbackAction = 0xE923310u;
    static constexpr ::std::uintptr_t kRva_BindCaption = 0xE923390u;
    static constexpr ::std::uintptr_t kRva_SetCaptionActive = 0xE923420u;
    static constexpr ::std::uintptr_t kRva_GetManaMovieControllerForUI = 0xE923480u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE9234E0u;
    static constexpr ::std::uintptr_t kRva_PrepareForRendering = 0xE923530u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xE923580u;
    static constexpr ::std::uintptr_t kRva_ClearPause = 0xE9235F0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xE923640u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE923690u;
    static constexpr ::std::uintptr_t kRva_SkipToEnd = 0xE923710u;
    static constexpr ::std::uintptr_t kRva_SeekToBegin = 0xE923760u;
    static constexpr ::std::uintptr_t kRva_GetVideoRatio = 0xE9237B0u;
    static constexpr ::std::uintptr_t kRva_SetupRenderTarget = 0xE923860u;
    static constexpr ::std::uintptr_t kRva_SetLoop = 0xE922C40u;
    static constexpr ::std::uintptr_t kRva_SetEndPause = 0xE922CB0u;
    static constexpr ::std::uintptr_t kRva_SetDisableCameraIfVideoPlaying = 0xE9238D0u;
    static constexpr ::std::uintptr_t kRva_SetStartFrame = 0xE923940u;
    static constexpr ::std::uintptr_t kRva_GetFrameInfo = 0xE9239B0u;
    static constexpr ::std::uintptr_t kRva_MuteVolume = 0xE923A10u;
    static constexpr ::std::uintptr_t kRva_get_IsPaused = 0xE923A80u;
    static constexpr ::std::uintptr_t kRva_get_HasCaption = 0xE923B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManaVideoPlayer_TypeDefinitionIndex = 76544u;
#pragma pack(push, 1)
class ManaVideoPlayer : public ::UnityEngine::MonoBehaviour {
public:
    ::DBLCHICFCLA* m_Behavior; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE923B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayer = ::RPG::Client::ManaVideoPlayer* (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreatePlayer { static constexpr ::std::uintptr_t rva = 0xE922860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayer"; using Fn = Fn_CreatePlayer; };
    static ::RPG::Client::ManaVideoPlayer* CreatePlayer(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_CREATEPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ManaVideoPlayer* (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_CREATEPLAYER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE922D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE922D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE922DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xE922E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xE922E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE922EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE922F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE922FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBehavior = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateBehavior { static constexpr ::std::uintptr_t rva = 0xE922B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBehavior"; using Fn = Fn_CreateBehavior; };
    ::System::Void CreateBehavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_CREATEBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_CREATEBEHAVIOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetConfig { static constexpr ::std::uintptr_t rva = 0xE922BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetConfig"; using Fn = Fn_ResetConfig; };
    ::System::Void ResetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_RESETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_RESETCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVideoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetVideoID { static constexpr ::std::uintptr_t rva = 0xE923010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVideoID"; using Fn = Fn_SetVideoID; };
    ::System::Void SetVideoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETVIDEOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETVIDEOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLoopCGID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLoopCGID { static constexpr ::std::uintptr_t rva = 0xE923070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoopCGID"; using Fn = Fn_SetLoopCGID; };
    ::System::Void SetLoopCGID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETLOOPCGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETLOOPCGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGuideVideoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGuideVideoID { static constexpr ::std::uintptr_t rva = 0xE9230D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGuideVideoID"; using Fn = Fn_SetGuideVideoID; };
    ::System::Void SetGuideVideoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETGUIDEVIDEOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETGUIDEVIDEOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCallbackAction = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetCallbackAction { static constexpr ::std::uintptr_t rva = 0xE923130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCallbackAction"; using Fn = Fn_SetCallbackAction; };
    ::System::Void SetCallbackAction(::System::Action* a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETCALLBACKACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETCALLBACKACTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLoopEndCallbackAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetLoopEndCallbackAction { static constexpr ::std::uintptr_t rva = 0xE9231C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoopEndCallbackAction"; using Fn = Fn_SetLoopEndCallbackAction; };
    ::System::Void SetLoopEndCallbackAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETLOOPENDCALLBACKACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETLOOPENDCALLBACKACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetReadyForRenderingCallbackAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetReadyForRenderingCallbackAction { static constexpr ::std::uintptr_t rva = 0xE923230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReadyForRenderingCallbackAction"; using Fn = Fn_SetReadyForRenderingCallbackAction; };
    ::System::Void SetReadyForRenderingCallbackAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETREADYFORRENDERINGCALLBACKACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETREADYFORRENDERINGCALLBACKACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaterialAvailableCallbackAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetMaterialAvailableCallbackAction { static constexpr ::std::uintptr_t rva = 0xE9232A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialAvailableCallbackAction"; using Fn = Fn_SetMaterialAvailableCallbackAction; };
    ::System::Void SetMaterialAvailableCallbackAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETMATERIALAVAILABLECALLBACKACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETMATERIALAVAILABLECALLBACKACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaterialAvailableLateUpdateCallbackAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetMaterialAvailableLateUpdateCallbackAction { static constexpr ::std::uintptr_t rva = 0xE923310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialAvailableLateUpdateCallbackAction"; using Fn = Fn_SetMaterialAvailableLateUpdateCallbackAction; };
    ::System::Void SetMaterialAvailableLateUpdateCallbackAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETMATERIALAVAILABLELATEUPDATECALLBACKACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETMATERIALAVAILABLELATEUPDATECALLBACKACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindCaption = ::System::Void (*)(void*, ::RPG::GameCore::VideoCaptionPosition, ::UnityEngine::Transform*, ::UnityEngine::UI::Text*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook_BindCaption { static constexpr ::std::uintptr_t rva = 0xE923390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCaption"; using Fn = Fn_BindCaption; };
    ::System::Void BindCaption(::RPG::GameCore::VideoCaptionPosition a1, ::UnityEngine::Transform* a2, ::UnityEngine::UI::Text* a3, ::UnityEngine::CanvasGroup* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_BINDCAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VideoCaptionPosition, ::UnityEngine::Transform*, ::UnityEngine::UI::Text*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_BINDCAPTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCaptionActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCaptionActive { static constexpr ::std::uintptr_t rva = 0xE923420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaptionActive"; using Fn = Fn_SetCaptionActive; };
    ::System::Void SetCaptionActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETCAPTIONACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETCAPTIONACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetManaMovieControllerForUI = ::CriWare::CriManaMovieControllerForUI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetManaMovieControllerForUI { static constexpr ::std::uintptr_t rva = 0xE923480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManaMovieControllerForUI"; using Fn = Fn_GetManaMovieControllerForUI; };
    ::CriWare::CriManaMovieControllerForUI* GetManaMovieControllerForUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_GETMANAMOVIECONTROLLERFORUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriManaMovieControllerForUI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_GETMANAMOVIECONTROLLERFORUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE9234E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareForRendering = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareForRendering { static constexpr ::std::uintptr_t rva = 0xE923530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareForRendering"; using Fn = Fn_PrepareForRendering; };
    ::System::Void PrepareForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_PREPAREFORRENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_PREPAREFORRENDERING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::ManaVideoPlayerPauseReason, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xE923580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(::System::Boolean a1, ::RPG::Client::ManaVideoPlayerPauseReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::ManaVideoPlayerPauseReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_PAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearPause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPause { static constexpr ::std::uintptr_t rva = 0xE9235F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPause"; using Fn = Fn_ClearPause; };
    ::System::Void ClearPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_CLEARPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_CLEARPAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xE923640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE923690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipToEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipToEnd { static constexpr ::std::uintptr_t rva = 0xE923710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipToEnd"; using Fn = Fn_SkipToEnd; };
    ::System::Void SkipToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SKIPTOEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SKIPTOEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SeekToBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SeekToBegin { static constexpr ::std::uintptr_t rva = 0xE923760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SeekToBegin"; using Fn = Fn_SeekToBegin; };
    ::System::Void SeekToBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SEEKTOBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SEEKTOBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVideoRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetVideoRatio { static constexpr ::std::uintptr_t rva = 0xE9237B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoRatio"; using Fn = Fn_GetVideoRatio; };
    ::System::Single GetVideoRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_GETVIDEORATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_GETVIDEORATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupRenderTarget = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_SetupRenderTarget { static constexpr ::std::uintptr_t rva = 0xE923860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupRenderTarget"; using Fn = Fn_SetupRenderTarget; };
    ::System::Void SetupRenderTarget(::UnityEngine::UI::Graphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETUPRENDERTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETUPRENDERTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLoop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLoop { static constexpr ::std::uintptr_t rva = 0xE922C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoop"; using Fn = Fn_SetLoop; };
    ::System::Void SetLoop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETLOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEndPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEndPause { static constexpr ::std::uintptr_t rva = 0xE922CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndPause"; using Fn = Fn_SetEndPause; };
    ::System::Void SetEndPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETENDPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETENDPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDisableCameraIfVideoPlaying = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisableCameraIfVideoPlaying { static constexpr ::std::uintptr_t rva = 0xE9238D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisableCameraIfVideoPlaying"; using Fn = Fn_SetDisableCameraIfVideoPlaying; };
    ::System::Void SetDisableCameraIfVideoPlaying(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETDISABLECAMERAIFVIDEOPLAYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETDISABLECAMERAIFVIDEOPLAYING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStartFrame = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStartFrame { static constexpr ::std::uintptr_t rva = 0xE923940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStartFrame"; using Fn = Fn_SetStartFrame; };
    ::System::Void SetStartFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_SETSTARTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_SETSTARTFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrameInfo = ::RPG::Client::ManaVideoPlayerFrameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrameInfo { static constexpr ::std::uintptr_t rva = 0xE9239B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameInfo"; using Fn = Fn_GetFrameInfo; };
    ::RPG::Client::ManaVideoPlayerFrameInfo* GetFrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_GETFRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ManaVideoPlayerFrameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_GETFRAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MuteVolume = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::ManaVideoPlayerVolumeMuteReason, const ::MethodInfo*);
    struct Hook_MuteVolume { static constexpr ::std::uintptr_t rva = 0xE923A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteVolume"; using Fn = Fn_MuteVolume; };
    ::System::Void MuteVolume(::System::Boolean a1, ::RPG::Client::ManaVideoPlayerVolumeMuteReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_MUTEVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::ManaVideoPlayerVolumeMuteReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_MUTEVOLUME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaused { static constexpr ::std::uintptr_t rva = 0xE923A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaused"; using Fn = Fn_get_IsPaused; };
    ::System::Boolean get_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCaption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCaption { static constexpr ::std::uintptr_t rva = 0xE923B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCaption"; using Fn = Fn_get_HasCaption; };
    ::System::Boolean get_HasCaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MANAVIDEOPLAYER_GET_HASCAPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MANAVIDEOPLAYER_GET_HASCAPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManaVideoPlayer) == 0x20, "ManaVideoPlayer size mismatch");
static_assert(offsetof(ManaVideoPlayer, m_Behavior) == 0x18, "ManaVideoPlayer.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
