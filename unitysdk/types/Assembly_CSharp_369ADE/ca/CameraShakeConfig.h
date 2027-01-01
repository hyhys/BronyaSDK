#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CAMERASHAKECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD717E0)
#define RPGTOOLS_TIMELINE_CAMERASHAKECONFIG_GNMNLFMLIPM_OFFSET UNITYSDK_OFFSET(0xFD71470)

namespace RPGTools::Timeline {
namespace offsets {
struct CameraShakeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49690u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimpleMode = 0x10u;
    static constexpr ::std::size_t kField_ShakeRange = 0x14u;
    static constexpr ::std::size_t kField_PositionAmplitude = 0x18u;
    static constexpr ::std::size_t kField_ShakeDir = 0x1Cu;
    static constexpr ::std::size_t kField_Freq = 0x28u;
    static constexpr ::std::size_t kField_ShakeTime = 0x2Cu;
    static constexpr ::std::size_t kField_RangeAttenuationDelay = 0x30u;
    static constexpr ::std::size_t kField_RangeAttenuation = 0x34u;
    static constexpr ::std::size_t kField_CycleDamping = 0x38u;
    static constexpr ::std::size_t kField_UseFullPeriod = 0x3Cu;
    static constexpr ::std::size_t kField_ShakeRangeCurvePath = 0x40u;
    static constexpr ::std::size_t kField_BaseCycleCurvePath = 0x48u;
    static constexpr ::std::size_t kField_PerlinNoiseAmplitude = 0x50u;
    static constexpr ::std::size_t kField_PerlinNoiseFreq = 0x5Cu;
    static constexpr ::std::size_t kField_IsUseFullPeriodNoise = 0x68u;
    static constexpr ::std::size_t kField_IsUsePositionNoise = 0x69u;
    static constexpr ::std::size_t kField_IsUseRotationNoise = 0x6Au;
    static constexpr ::std::size_t kField_RotationalAmplitude = 0x6Cu;
    static constexpr ::std::size_t kField_RotationalFreq = 0x78u;
    static constexpr ::std::size_t kField_RotationFreqV3 = 0x7Cu;
    static constexpr ::std::size_t kField_SimplePerlinNoiseAmplitude = 0x88u;
    static constexpr ::std::size_t kField_SimplePerlinNoiseFreq = 0x94u;
    static constexpr ::std::size_t kField_UseAttenuation = 0xA0u;
    static constexpr ::std::size_t kField_SimpleShakeTime = 0xA4u;
    static constexpr ::std::size_t kField_SimpleRangeAttenuationDelay = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD717E0u;
    static constexpr ::std::uintptr_t kRva_GNMNLFMLIPM = 0xFD71470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraShakeConfig_TypeDefinitionIndex = 49690u;
#pragma pack(push, 1)
class CameraShakeConfig : public ::Il2CppObject {
public:
    ::System::Boolean SimpleMode; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single ShakeRange; // 0x14
    ::System::Single PositionAmplitude; // 0x18
    ::UnityEngine::Vector3 ShakeDir; // 0x1C
    ::System::Single Freq; // 0x28
    ::System::Single ShakeTime; // 0x2C
    ::System::Single RangeAttenuationDelay; // 0x30
    ::System::Single RangeAttenuation; // 0x34
    ::System::Single CycleDamping; // 0x38
    ::System::Boolean UseFullPeriod; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::String* ShakeRangeCurvePath; // 0x40
    ::System::String* BaseCycleCurvePath; // 0x48
    ::RPG::MVector3 PerlinNoiseAmplitude; // 0x50
    ::RPG::MVector3 PerlinNoiseFreq; // 0x5C
    ::System::Boolean IsUseFullPeriodNoise; // 0x68
    ::System::Boolean IsUsePositionNoise; // 0x69
    ::System::Boolean IsUseRotationNoise; // 0x6A
    ::std::uint8_t _pad_0x6B[0x1];
    ::RPG::MVector3 RotationalAmplitude; // 0x6C
    ::System::Single RotationalFreq; // 0x78
    ::RPG::MVector3 RotationFreqV3; // 0x7C
    ::RPG::MVector3 SimplePerlinNoiseAmplitude; // 0x88
    ::RPG::MVector3 SimplePerlinNoiseFreq; // 0x94
    ::System::Boolean UseAttenuation; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single SimpleShakeTime; // 0xA4
    ::System::Single SimpleRangeAttenuationDelay; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD717E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNMNLFMLIPM = ::RPG::GameCore::VCameraShakeV2* (*)(void*, const ::MethodInfo*);
    struct Hook_GNMNLFMLIPM { static constexpr ::std::uintptr_t rva = 0xFD71470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNMNLFMLIPM"; using Fn = Fn_GNMNLFMLIPM; };
    ::RPG::GameCore::VCameraShakeV2* GNMNLFMLIPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CAMERASHAKECONFIG_GNMNLFMLIPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraShakeV2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CAMERASHAKECONFIG_GNMNLFMLIPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraShakeConfig) == 0xB0, "CameraShakeConfig size mismatch");
static_assert(offsetof(CameraShakeConfig, SimpleMode) == 0x10, "CameraShakeConfig.SimpleMode offset mismatch");
static_assert(offsetof(CameraShakeConfig, ShakeRange) == 0x14, "CameraShakeConfig.ShakeRange offset mismatch");
static_assert(offsetof(CameraShakeConfig, PositionAmplitude) == 0x18, "CameraShakeConfig.PositionAmplitude offset mismatch");
static_assert(offsetof(CameraShakeConfig, ShakeDir) == 0x1C, "CameraShakeConfig.ShakeDir offset mismatch");
static_assert(offsetof(CameraShakeConfig, Freq) == 0x28, "CameraShakeConfig.Freq offset mismatch");
static_assert(offsetof(CameraShakeConfig, ShakeTime) == 0x2C, "CameraShakeConfig.ShakeTime offset mismatch");
static_assert(offsetof(CameraShakeConfig, RangeAttenuationDelay) == 0x30, "CameraShakeConfig.RangeAttenuationDelay offset mismatch");
static_assert(offsetof(CameraShakeConfig, RangeAttenuation) == 0x34, "CameraShakeConfig.RangeAttenuation offset mismatch");
static_assert(offsetof(CameraShakeConfig, CycleDamping) == 0x38, "CameraShakeConfig.CycleDamping offset mismatch");
static_assert(offsetof(CameraShakeConfig, UseFullPeriod) == 0x3C, "CameraShakeConfig.UseFullPeriod offset mismatch");
static_assert(offsetof(CameraShakeConfig, ShakeRangeCurvePath) == 0x40, "CameraShakeConfig.ShakeRangeCurvePath offset mismatch");
static_assert(offsetof(CameraShakeConfig, BaseCycleCurvePath) == 0x48, "CameraShakeConfig.BaseCycleCurvePath offset mismatch");
static_assert(offsetof(CameraShakeConfig, PerlinNoiseAmplitude) == 0x50, "CameraShakeConfig.PerlinNoiseAmplitude offset mismatch");
static_assert(offsetof(CameraShakeConfig, PerlinNoiseFreq) == 0x5C, "CameraShakeConfig.PerlinNoiseFreq offset mismatch");
static_assert(offsetof(CameraShakeConfig, IsUseFullPeriodNoise) == 0x68, "CameraShakeConfig.IsUseFullPeriodNoise offset mismatch");
static_assert(offsetof(CameraShakeConfig, IsUsePositionNoise) == 0x69, "CameraShakeConfig.IsUsePositionNoise offset mismatch");
static_assert(offsetof(CameraShakeConfig, IsUseRotationNoise) == 0x6A, "CameraShakeConfig.IsUseRotationNoise offset mismatch");
static_assert(offsetof(CameraShakeConfig, RotationalAmplitude) == 0x6C, "CameraShakeConfig.RotationalAmplitude offset mismatch");
static_assert(offsetof(CameraShakeConfig, RotationalFreq) == 0x78, "CameraShakeConfig.RotationalFreq offset mismatch");
static_assert(offsetof(CameraShakeConfig, RotationFreqV3) == 0x7C, "CameraShakeConfig.RotationFreqV3 offset mismatch");
static_assert(offsetof(CameraShakeConfig, SimplePerlinNoiseAmplitude) == 0x88, "CameraShakeConfig.SimplePerlinNoiseAmplitude offset mismatch");
static_assert(offsetof(CameraShakeConfig, SimplePerlinNoiseFreq) == 0x94, "CameraShakeConfig.SimplePerlinNoiseFreq offset mismatch");
static_assert(offsetof(CameraShakeConfig, UseAttenuation) == 0xA0, "CameraShakeConfig.UseAttenuation offset mismatch");
static_assert(offsetof(CameraShakeConfig, SimpleShakeTime) == 0xA4, "CameraShakeConfig.SimpleShakeTime offset mismatch");
static_assert(offsetof(CameraShakeConfig, SimpleRangeAttenuationDelay) == 0xA8, "CameraShakeConfig.SimpleRangeAttenuationDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
