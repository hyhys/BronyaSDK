#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xF338430)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_JOCEIEEOKGG_OFFSET UNITYSDK_OFFSET(0xF338050)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CIDDCGGBPIB_OFFSET UNITYSDK_OFFSET(0xF338230)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CHAELJEJKPH_OFFSET UNITYSDK_OFFSET(0xF3382B0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_ENOPKFHOEGM_OFFSET UNITYSDK_OFFSET(0xF338330)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_PEKNEMKIKLN_OFFSET UNITYSDK_OFFSET(0xF3383B0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_HENEAGPOOHG_OFFSET UNITYSDK_OFFSET(0xF3380D0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashCameraSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79414u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendFOVDefaultHalfTime = 0x18u;
    static constexpr ::std::size_t kField_SpeedToMinFOV = 0x1Cu;
    static constexpr ::std::size_t kField_SpeedToMaxFOV = 0x20u;
    static constexpr ::std::size_t kField_MinSpeedToFOV = 0x24u;
    static constexpr ::std::size_t kField_MaxSpeedToFOV = 0x28u;
    static constexpr ::std::size_t kField_SpeedToFOVCurve = 0x30u;
    static constexpr ::std::size_t kField_FOVMin = 0x38u;
    static constexpr ::std::size_t kField_FOVMax = 0x3Cu;
    static constexpr ::std::size_t kField_DriftDutchAngle = 0x40u;
    static constexpr ::std::size_t kField_DriftDutchFadeInTime = 0x44u;
    static constexpr ::std::size_t kField_DriftDutchFadeOutTime = 0x48u;
    static constexpr ::std::size_t kField_UltimateTrackedObjectOffset = 0x4Cu;
    static constexpr ::std::size_t kField_UltimateTrackedObjectOffsetFadeInTime = 0x58u;
    static constexpr ::std::size_t kField_UltimateTrackedObjectOffsetFadeOutTime = 0x5Cu;
    static constexpr ::std::size_t kField_UltimateRigHeight = 0x60u;
    static constexpr ::std::size_t kField_UltimateRigRadius = 0x64u;
    static constexpr ::std::size_t kField_UltimateRigFadeInTime = 0x68u;
    static constexpr ::std::size_t kField_UltimateRigFadeOutTime = 0x6Cu;
    static constexpr ::std::size_t kField_BlendRigHeightDefaultHalfTime = 0x70u;
    static constexpr ::std::size_t kField_SpeedToMinRigHeight = 0x74u;
    static constexpr ::std::size_t kField_SpeedToMaxRigHeight = 0x78u;
    static constexpr ::std::size_t kField_MinSpeedToRigHeight = 0x7Cu;
    static constexpr ::std::size_t kField_MaxSpeedToRigHeight = 0x80u;
    static constexpr ::std::size_t kField_SpeedToRigHeightCurve = 0x88u;
    static constexpr ::std::size_t kField_BlendRigRadiusHalfTime = 0x90u;
    static constexpr ::std::size_t kField_SpeedToMinRigRadius = 0x94u;
    static constexpr ::std::size_t kField_SpeedToMaxRigRadius = 0x98u;
    static constexpr ::std::size_t kField_MinSpeedToRigRadius = 0x9Cu;
    static constexpr ::std::size_t kField_MaxSpeedToRigRadius = 0xA0u;
    static constexpr ::std::size_t kField_SpeedToRigRadiusCurve = 0xA8u;
    static constexpr ::std::size_t kField_HitWallShakeIndex = 0xB0u;
    static constexpr ::std::size_t kField_HitWallShakeCooldown = 0xB4u;
    static constexpr ::std::size_t kField_HitCarNormalShakeIndex = 0xB8u;
    static constexpr ::std::size_t kField_HitCarNormalShakeCooldown = 0xBCu;
    static constexpr ::std::size_t kField_HitCarSlamShakeIndex = 0xC0u;
    static constexpr ::std::size_t kField_HitCarSlamShakeCooldown = 0xC4u;
    static constexpr ::std::size_t kField_HitCarUltimateShakeIndex = 0xC8u;
    static constexpr ::std::size_t kField_HitCarUltimateShakeCooldown = 0xCCu;
    static constexpr ::std::size_t kField_CarLandedShakeIndex = 0xD0u;
    static constexpr ::std::size_t kField_CarLandedShakeCooldown = 0xD4u;
    static constexpr ::std::size_t kField_DefaultBlur = 0xD8u;
    static constexpr ::std::size_t kField_BlurBlendCurve = 0xE0u;
    static constexpr ::std::size_t kField_BlurBlendDuration = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF338430u;
    static constexpr ::std::uintptr_t kRva_JOCEIEEOKGG = 0xF338050u;
    static constexpr ::std::uintptr_t kRva_CIDDCGGBPIB = 0xF338230u;
    static constexpr ::std::uintptr_t kRva_CHAELJEJKPH = 0xF3382B0u;
    static constexpr ::std::uintptr_t kRva_ENOPKFHOEGM = 0xF338330u;
    static constexpr ::std::uintptr_t kRva_PEKNEMKIKLN = 0xF3383B0u;
    static constexpr ::std::uintptr_t kRva_HENEAGPOOHG = 0xF3380D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashCameraSettings_TypeDefinitionIndex = 79414u;
#pragma pack(push, 1)
class MonoRoadRashCameraSettings : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single BlendFOVDefaultHalfTime; // 0x18
    ::System::Single SpeedToMinFOV; // 0x1C
    ::System::Single SpeedToMaxFOV; // 0x20
    ::System::Single MinSpeedToFOV; // 0x24
    ::System::Single MaxSpeedToFOV; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* SpeedToFOVCurve; // 0x30
    ::System::Single FOVMin; // 0x38
    ::System::Single FOVMax; // 0x3C
    ::System::Single DriftDutchAngle; // 0x40
    ::System::Single DriftDutchFadeInTime; // 0x44
    ::System::Single DriftDutchFadeOutTime; // 0x48
    ::UnityEngine::Vector3 UltimateTrackedObjectOffset; // 0x4C
    ::System::Single UltimateTrackedObjectOffsetFadeInTime; // 0x58
    ::System::Single UltimateTrackedObjectOffsetFadeOutTime; // 0x5C
    ::System::Single UltimateRigHeight; // 0x60
    ::System::Single UltimateRigRadius; // 0x64
    ::System::Single UltimateRigFadeInTime; // 0x68
    ::System::Single UltimateRigFadeOutTime; // 0x6C
    ::System::Single BlendRigHeightDefaultHalfTime; // 0x70
    ::System::Single SpeedToMinRigHeight; // 0x74
    ::System::Single SpeedToMaxRigHeight; // 0x78
    ::System::Single MinSpeedToRigHeight; // 0x7C
    ::System::Single MaxSpeedToRigHeight; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* SpeedToRigHeightCurve; // 0x88
    ::System::Single BlendRigRadiusHalfTime; // 0x90
    ::System::Single SpeedToMinRigRadius; // 0x94
    ::System::Single SpeedToMaxRigRadius; // 0x98
    ::System::Single MinSpeedToRigRadius; // 0x9C
    ::System::Single MaxSpeedToRigRadius; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::AnimationCurve* SpeedToRigRadiusCurve; // 0xA8
    ::System::Int32 HitWallShakeIndex; // 0xB0
    ::System::Single HitWallShakeCooldown; // 0xB4
    ::System::Int32 HitCarNormalShakeIndex; // 0xB8
    ::System::Single HitCarNormalShakeCooldown; // 0xBC
    ::System::Int32 HitCarSlamShakeIndex; // 0xC0
    ::System::Single HitCarSlamShakeCooldown; // 0xC4
    ::System::Int32 HitCarUltimateShakeIndex; // 0xC8
    ::System::Single HitCarUltimateShakeCooldown; // 0xCC
    ::System::Int32 CarLandedShakeIndex; // 0xD0
    ::System::Single CarLandedShakeCooldown; // 0xD4
    ::RPG::GameCore::LittleGameRadialBlurEffect* DefaultBlur; // 0xD8
    ::UnityEngine::AnimationCurve* BlurBlendCurve; // 0xE0
    ::System::Single BlurBlendDuration; // 0xE8
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF338430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOCEIEEOKGG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JOCEIEEOKGG { static constexpr ::std::uintptr_t rva = 0xF338050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOCEIEEOKGG"; using Fn = Fn_JOCEIEEOKGG; };
    ::System::String* JOCEIEEOKGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_JOCEIEEOKGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_JOCEIEEOKGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIDDCGGBPIB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CIDDCGGBPIB { static constexpr ::std::uintptr_t rva = 0xF338230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIDDCGGBPIB"; using Fn = Fn_CIDDCGGBPIB; };
    ::System::String* CIDDCGGBPIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CIDDCGGBPIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CIDDCGGBPIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAELJEJKPH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CHAELJEJKPH { static constexpr ::std::uintptr_t rva = 0xF3382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAELJEJKPH"; using Fn = Fn_CHAELJEJKPH; };
    ::System::String* CHAELJEJKPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CHAELJEJKPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_CHAELJEJKPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENOPKFHOEGM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ENOPKFHOEGM { static constexpr ::std::uintptr_t rva = 0xF338330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENOPKFHOEGM"; using Fn = Fn_ENOPKFHOEGM; };
    ::System::String* ENOPKFHOEGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_ENOPKFHOEGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_ENOPKFHOEGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEKNEMKIKLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PEKNEMKIKLN { static constexpr ::std::uintptr_t rva = 0xF3383B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKNEMKIKLN"; using Fn = Fn_PEKNEMKIKLN; };
    ::System::String* PEKNEMKIKLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_PEKNEMKIKLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_PEKNEMKIKLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HENEAGPOOHG = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HENEAGPOOHG { static constexpr ::std::uintptr_t rva = 0xF3380D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HENEAGPOOHG"; using Fn = Fn_HENEAGPOOHG; };
    ::System::String* HENEAGPOOHG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_HENEAGPOOHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHCAMERASETTINGS_HENEAGPOOHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashCameraSettings) == 0xF0, "MonoRoadRashCameraSettings size mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, BlendFOVDefaultHalfTime) == 0x18, "MonoRoadRashCameraSettings.BlendFOVDefaultHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToMinFOV) == 0x1C, "MonoRoadRashCameraSettings.SpeedToMinFOV offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToMaxFOV) == 0x20, "MonoRoadRashCameraSettings.SpeedToMaxFOV offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, MinSpeedToFOV) == 0x24, "MonoRoadRashCameraSettings.MinSpeedToFOV offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, MaxSpeedToFOV) == 0x28, "MonoRoadRashCameraSettings.MaxSpeedToFOV offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToFOVCurve) == 0x30, "MonoRoadRashCameraSettings.SpeedToFOVCurve offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, FOVMin) == 0x38, "MonoRoadRashCameraSettings.FOVMin offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, FOVMax) == 0x3C, "MonoRoadRashCameraSettings.FOVMax offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, DriftDutchAngle) == 0x40, "MonoRoadRashCameraSettings.DriftDutchAngle offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, DriftDutchFadeInTime) == 0x44, "MonoRoadRashCameraSettings.DriftDutchFadeInTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, DriftDutchFadeOutTime) == 0x48, "MonoRoadRashCameraSettings.DriftDutchFadeOutTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, UltimateTrackedObjectOffset) == 0x4C, "MonoRoadRashCameraSettings.UltimateTrackedObjectOffset offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, UltimateTrackedObjectOffsetFadeInTime) == 0x58, "MonoRoadRashCameraSettings.UltimateTrackedObjectOffsetFadeInTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, UltimateTrackedObjectOffsetFadeOutTime) == 0x5C, "MonoRoadRashCameraSettings.UltimateTrackedObjectOffsetFadeOutTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, UltimateRigHeight) == 0x60, "MonoRoadRashCameraSettings.UltimateRigHeight offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, UltimateRigRadius) == 0x64, "MonoRoadRashCameraSettings.UltimateRigRadius offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, UltimateRigFadeInTime) == 0x68, "MonoRoadRashCameraSettings.UltimateRigFadeInTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, UltimateRigFadeOutTime) == 0x6C, "MonoRoadRashCameraSettings.UltimateRigFadeOutTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, BlendRigHeightDefaultHalfTime) == 0x70, "MonoRoadRashCameraSettings.BlendRigHeightDefaultHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToMinRigHeight) == 0x74, "MonoRoadRashCameraSettings.SpeedToMinRigHeight offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToMaxRigHeight) == 0x78, "MonoRoadRashCameraSettings.SpeedToMaxRigHeight offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, MinSpeedToRigHeight) == 0x7C, "MonoRoadRashCameraSettings.MinSpeedToRigHeight offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, MaxSpeedToRigHeight) == 0x80, "MonoRoadRashCameraSettings.MaxSpeedToRigHeight offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToRigHeightCurve) == 0x88, "MonoRoadRashCameraSettings.SpeedToRigHeightCurve offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, BlendRigRadiusHalfTime) == 0x90, "MonoRoadRashCameraSettings.BlendRigRadiusHalfTime offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToMinRigRadius) == 0x94, "MonoRoadRashCameraSettings.SpeedToMinRigRadius offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToMaxRigRadius) == 0x98, "MonoRoadRashCameraSettings.SpeedToMaxRigRadius offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, MinSpeedToRigRadius) == 0x9C, "MonoRoadRashCameraSettings.MinSpeedToRigRadius offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, MaxSpeedToRigRadius) == 0xA0, "MonoRoadRashCameraSettings.MaxSpeedToRigRadius offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, SpeedToRigRadiusCurve) == 0xA8, "MonoRoadRashCameraSettings.SpeedToRigRadiusCurve offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, HitWallShakeIndex) == 0xB0, "MonoRoadRashCameraSettings.HitWallShakeIndex offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, HitWallShakeCooldown) == 0xB4, "MonoRoadRashCameraSettings.HitWallShakeCooldown offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, HitCarNormalShakeIndex) == 0xB8, "MonoRoadRashCameraSettings.HitCarNormalShakeIndex offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, HitCarNormalShakeCooldown) == 0xBC, "MonoRoadRashCameraSettings.HitCarNormalShakeCooldown offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, HitCarSlamShakeIndex) == 0xC0, "MonoRoadRashCameraSettings.HitCarSlamShakeIndex offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, HitCarSlamShakeCooldown) == 0xC4, "MonoRoadRashCameraSettings.HitCarSlamShakeCooldown offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, HitCarUltimateShakeIndex) == 0xC8, "MonoRoadRashCameraSettings.HitCarUltimateShakeIndex offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, HitCarUltimateShakeCooldown) == 0xCC, "MonoRoadRashCameraSettings.HitCarUltimateShakeCooldown offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, CarLandedShakeIndex) == 0xD0, "MonoRoadRashCameraSettings.CarLandedShakeIndex offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, CarLandedShakeCooldown) == 0xD4, "MonoRoadRashCameraSettings.CarLandedShakeCooldown offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, DefaultBlur) == 0xD8, "MonoRoadRashCameraSettings.DefaultBlur offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, BlurBlendCurve) == 0xE0, "MonoRoadRashCameraSettings.BlurBlendCurve offset mismatch");
static_assert(offsetof(MonoRoadRashCameraSettings, BlurBlendDuration) == 0xE8, "MonoRoadRashCameraSettings.BlurBlendDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
