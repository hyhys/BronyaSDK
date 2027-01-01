#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AIRSHIPAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD895600)
#define RPG_CLIENT_AIRSHIPAUDIO_UPDATEENABLED_OFFSET UNITYSDK_OFFSET(0xD895140)
#define RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOVINGEVENT_OFFSET UNITYSDK_OFFSET(0xD8952B0)
#define RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONUPEVENT_OFFSET UNITYSDK_OFFSET(0xD88ACF0)
#define RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONUPSTOPEVENT_OFFSET UNITYSDK_OFFSET(0xD88AD60)
#define RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONDOWNEVENT_OFFSET UNITYSDK_OFFSET(0xD88AB80)
#define RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONDOWNSTOPEVENT_OFFSET UNITYSDK_OFFSET(0xD88AC90)
#define RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOVINGSPEED_OFFSET UNITYSDK_OFFSET(0xD895300)
#define RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOOREDSPEED_OFFSET UNITYSDK_OFFSET(0xD88ABF0)
#define RPG_CLIENT_AIRSHIPAUDIO_POSTEVENT_OFFSET UNITYSDK_OFFSET(0xD88AA70)
#define RPG_CLIENT_AIRSHIPAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD895390)
#define RPG_CLIENT_AIRSHIPAUDIO_AWAKE_OFFSET UNITYSDK_OFFSET(0xD895420)
#define RPG_CLIENT_AIRSHIPAUDIO_UPDATE_OFFSET UNITYSDK_OFFSET(0xD895470)
#define RPG_CLIENT_AIRSHIPAUDIO_KOEFNIBHIIE_OFFSET UNITYSDK_OFFSET(0xD895210)
#define RPG_CLIENT_AIRSHIPAUDIO_ECHGHPECCNG_OFFSET UNITYSDK_OFFSET(0xD8954D0)

namespace RPG::Client {
namespace offsets {
struct AirshipAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62207u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableEventDistance = 0x18u;
    static constexpr ::std::size_t kField_disableEventDistance = 0x1Cu;
    static constexpr ::std::size_t kField_stopAll = 0x20u;
    static constexpr ::std::size_t kField_moving = 0x28u;
    static constexpr ::std::size_t kField_moorUpStart = 0x30u;
    static constexpr ::std::size_t kField_moorUpRunning = 0x38u;
    static constexpr ::std::size_t kField_moorUpStop = 0x40u;
    static constexpr ::std::size_t kField_moorDownStart = 0x48u;
    static constexpr ::std::size_t kField_moorDownRunning = 0x50u;
    static constexpr ::std::size_t kField_moorDownStop = 0x58u;
    static constexpr ::std::size_t kField_moorRunningHorizontal = 0x60u;
    static constexpr ::std::size_t kField_engineFloating = 0x68u;
    static constexpr ::std::size_t kField_engineTransition = 0x70u;
    static constexpr ::std::size_t kField_engineWorking = 0x78u;
    static constexpr ::std::size_t kField_engineTransitionStop = 0x80u;
    static constexpr ::std::size_t kField_engineWorkingStop = 0x88u;
    static constexpr ::std::size_t kField_RTPC_movingSpeed = 0x90u;
    static constexpr ::std::size_t kField_RTPC_mooredSpeed = 0x98u;
    static constexpr ::std::size_t kField_RTPC_mooredSpeedHorizontal = 0xA0u;
    static constexpr ::std::size_t kField_EnableCheckOcculasion = 0xA8u;
    static constexpr ::std::size_t kField_EBCANNAPMFD = 0xA9u;
    static constexpr ::std::size_t kField_CCDOFOHNECK = 0xAAu;
    static constexpr ::std::size_t kField_AHHLKMOHIBJ = 0xABu;
    static constexpr ::std::size_t kField_HILOIBFHCKN = 0xACu;
    static constexpr ::std::size_t kField_PMNIOEMJIDP = 0xB0u;
    static constexpr ::std::size_t kField_GGBAJJJLDPO = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD895600u;
    static constexpr ::std::uintptr_t kRva_UpdateEnabled = 0xD895140u;
    static constexpr ::std::uintptr_t kRva_PostAirshipMovingEvent = 0xD8952B0u;
    static constexpr ::std::uintptr_t kRva_PostAirshipTransitionUpEvent = 0xD88ACF0u;
    static constexpr ::std::uintptr_t kRva_PostAirshipTransitionUpStopEvent = 0xD88AD60u;
    static constexpr ::std::uintptr_t kRva_PostAirshipTransitionDownEvent = 0xD88AB80u;
    static constexpr ::std::uintptr_t kRva_PostAirshipTransitionDownStopEvent = 0xD88AC90u;
    static constexpr ::std::uintptr_t kRva_PostAirshipMovingSpeed = 0xD895300u;
    static constexpr ::std::uintptr_t kRva_PostAirshipMooredSpeed = 0xD88ABF0u;
    static constexpr ::std::uintptr_t kRva_PostEvent = 0xD88AA70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD895390u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD895420u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD895470u;
    static constexpr ::std::uintptr_t kRva_KOEFNIBHIIE = 0xD895210u;
    static constexpr ::std::uintptr_t kRva_ECHGHPECCNG = 0xD8954D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipAudio_TypeDefinitionIndex = 62207u;
#pragma pack(push, 1)
class AirshipAudio : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single enableEventDistance; // 0x18
    ::System::Single disableEventDistance; // 0x1C
    ::System::String* stopAll; // 0x20
    ::System::String* moving; // 0x28
    ::System::String* moorUpStart; // 0x30
    ::System::String* moorUpRunning; // 0x38
    ::System::String* moorUpStop; // 0x40
    ::System::String* moorDownStart; // 0x48
    ::System::String* moorDownRunning; // 0x50
    ::System::String* moorDownStop; // 0x58
    ::System::String* moorRunningHorizontal; // 0x60
    ::System::String* engineFloating; // 0x68
    ::System::String* engineTransition; // 0x70
    ::System::String* engineWorking; // 0x78
    ::System::String* engineTransitionStop; // 0x80
    ::System::String* engineWorkingStop; // 0x88
    ::System::String* RTPC_movingSpeed; // 0x90
    ::System::String* RTPC_mooredSpeed; // 0x98
    ::System::String* RTPC_mooredSpeedHorizontal; // 0xA0
    ::System::Boolean EnableCheckOcculasion; // 0xA8
    ::System::Boolean EBCANNAPMFD; // 0xA9
    ::System::Boolean CCDOFOHNECK; // 0xAA
    ::System::Boolean AHHLKMOHIBJ; // 0xAB
    ::System::Single HILOIBFHCKN; // 0xAC
    ::System::Single PMNIOEMJIDP; // 0xB0
    ::System::Single GGBAJJJLDPO; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD895600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEnabled = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateEnabled { static constexpr ::std::uintptr_t rva = 0xD895140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEnabled"; using Fn = Fn_UpdateEnabled; };
    ::System::Boolean UpdateEnabled(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_UPDATEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_UPDATEENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostAirshipMovingEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostAirshipMovingEvent { static constexpr ::std::uintptr_t rva = 0xD8952B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAirshipMovingEvent"; using Fn = Fn_PostAirshipMovingEvent; };
    ::System::Void PostAirshipMovingEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOVINGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOVINGEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostAirshipTransitionUpEvent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PostAirshipTransitionUpEvent { static constexpr ::std::uintptr_t rva = 0xD88ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAirshipTransitionUpEvent"; using Fn = Fn_PostAirshipTransitionUpEvent; };
    ::System::Void PostAirshipTransitionUpEvent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostAirshipTransitionUpStopEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostAirshipTransitionUpStopEvent { static constexpr ::std::uintptr_t rva = 0xD88AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAirshipTransitionUpStopEvent"; using Fn = Fn_PostAirshipTransitionUpStopEvent; };
    ::System::Void PostAirshipTransitionUpStopEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONUPSTOPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONUPSTOPEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostAirshipTransitionDownEvent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PostAirshipTransitionDownEvent { static constexpr ::std::uintptr_t rva = 0xD88AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAirshipTransitionDownEvent"; using Fn = Fn_PostAirshipTransitionDownEvent; };
    ::System::Void PostAirshipTransitionDownEvent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONDOWNEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONDOWNEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostAirshipTransitionDownStopEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostAirshipTransitionDownStopEvent { static constexpr ::std::uintptr_t rva = 0xD88AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAirshipTransitionDownStopEvent"; using Fn = Fn_PostAirshipTransitionDownStopEvent; };
    ::System::Void PostAirshipTransitionDownStopEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONDOWNSTOPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPTRANSITIONDOWNSTOPEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostAirshipMovingSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostAirshipMovingSpeed { static constexpr ::std::uintptr_t rva = 0xD895300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAirshipMovingSpeed"; using Fn = Fn_PostAirshipMovingSpeed; };
    ::System::Void PostAirshipMovingSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOVINGSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOVINGSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostAirshipMooredSpeed = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PostAirshipMooredSpeed { static constexpr ::std::uintptr_t rva = 0xD88ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAirshipMooredSpeed"; using Fn = Fn_PostAirshipMooredSpeed; };
    ::System::Void PostAirshipMooredSpeed(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOOREDSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_POSTAIRSHIPMOOREDSPEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PostEvent { static constexpr ::std::uintptr_t rva = 0xD88AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostEvent"; using Fn = Fn_PostEvent; };
    ::System::Void PostEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_POSTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_POSTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD895390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD895420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD895470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOEFNIBHIIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOEFNIBHIIE { static constexpr ::std::uintptr_t rva = 0xD895210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEFNIBHIIE"; using Fn = Fn_KOEFNIBHIIE; };
    ::System::Void KOEFNIBHIIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_KOEFNIBHIIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_KOEFNIBHIIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECHGHPECCNG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECHGHPECCNG { static constexpr ::std::uintptr_t rva = 0xD8954D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHGHPECCNG"; using Fn = Fn_ECHGHPECCNG; };
    ::System::Void ECHGHPECCNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPAUDIO_ECHGHPECCNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPAUDIO_ECHGHPECCNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipAudio) == 0xB8, "AirshipAudio size mismatch");
static_assert(offsetof(AirshipAudio, enableEventDistance) == 0x18, "AirshipAudio.enableEventDistance offset mismatch");
static_assert(offsetof(AirshipAudio, disableEventDistance) == 0x1C, "AirshipAudio.disableEventDistance offset mismatch");
static_assert(offsetof(AirshipAudio, stopAll) == 0x20, "AirshipAudio.stopAll offset mismatch");
static_assert(offsetof(AirshipAudio, moving) == 0x28, "AirshipAudio.moving offset mismatch");
static_assert(offsetof(AirshipAudio, moorUpStart) == 0x30, "AirshipAudio.moorUpStart offset mismatch");
static_assert(offsetof(AirshipAudio, moorUpRunning) == 0x38, "AirshipAudio.moorUpRunning offset mismatch");
static_assert(offsetof(AirshipAudio, moorUpStop) == 0x40, "AirshipAudio.moorUpStop offset mismatch");
static_assert(offsetof(AirshipAudio, moorDownStart) == 0x48, "AirshipAudio.moorDownStart offset mismatch");
static_assert(offsetof(AirshipAudio, moorDownRunning) == 0x50, "AirshipAudio.moorDownRunning offset mismatch");
static_assert(offsetof(AirshipAudio, moorDownStop) == 0x58, "AirshipAudio.moorDownStop offset mismatch");
static_assert(offsetof(AirshipAudio, moorRunningHorizontal) == 0x60, "AirshipAudio.moorRunningHorizontal offset mismatch");
static_assert(offsetof(AirshipAudio, engineFloating) == 0x68, "AirshipAudio.engineFloating offset mismatch");
static_assert(offsetof(AirshipAudio, engineTransition) == 0x70, "AirshipAudio.engineTransition offset mismatch");
static_assert(offsetof(AirshipAudio, engineWorking) == 0x78, "AirshipAudio.engineWorking offset mismatch");
static_assert(offsetof(AirshipAudio, engineTransitionStop) == 0x80, "AirshipAudio.engineTransitionStop offset mismatch");
static_assert(offsetof(AirshipAudio, engineWorkingStop) == 0x88, "AirshipAudio.engineWorkingStop offset mismatch");
static_assert(offsetof(AirshipAudio, RTPC_movingSpeed) == 0x90, "AirshipAudio.RTPC_movingSpeed offset mismatch");
static_assert(offsetof(AirshipAudio, RTPC_mooredSpeed) == 0x98, "AirshipAudio.RTPC_mooredSpeed offset mismatch");
static_assert(offsetof(AirshipAudio, RTPC_mooredSpeedHorizontal) == 0xA0, "AirshipAudio.RTPC_mooredSpeedHorizontal offset mismatch");
static_assert(offsetof(AirshipAudio, EnableCheckOcculasion) == 0xA8, "AirshipAudio.EnableCheckOcculasion offset mismatch");
static_assert(offsetof(AirshipAudio, EBCANNAPMFD) == 0xA9, "AirshipAudio.EBCANNAPMFD offset mismatch");
static_assert(offsetof(AirshipAudio, CCDOFOHNECK) == 0xAA, "AirshipAudio.CCDOFOHNECK offset mismatch");
static_assert(offsetof(AirshipAudio, AHHLKMOHIBJ) == 0xAB, "AirshipAudio.AHHLKMOHIBJ offset mismatch");
static_assert(offsetof(AirshipAudio, HILOIBFHCKN) == 0xAC, "AirshipAudio.HILOIBFHCKN offset mismatch");
static_assert(offsetof(AirshipAudio, PMNIOEMJIDP) == 0xB0, "AirshipAudio.PMNIOEMJIDP offset mismatch");
static_assert(offsetof(AirshipAudio, GGBAJJJLDPO) == 0xB4, "AirshipAudio.GGBAJJJLDPO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
