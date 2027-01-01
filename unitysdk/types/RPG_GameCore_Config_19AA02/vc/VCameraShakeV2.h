#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraShakeSpaceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_VCAMERASHAKEV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3BE90)
#define RPG_GAMECORE_VCAMERASHAKEV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD39020)
#define RPG_GAMECORE_VCAMERASHAKEV2_CHBIILFGEJA_OFFSET UNITYSDK_OFFSET(0x1FD3BEF0)

namespace RPG::GameCore {
namespace offsets {
struct VCameraShakeV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17015u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_DontAddOnCameraPause = 0x11u;
    static constexpr ::std::size_t kField_ShakeScale = 0x14u;
    static constexpr ::std::size_t kField_ShakeRange = 0x18u;
    static constexpr ::std::size_t kField_PositionAmplitude = 0x1Cu;
    static constexpr ::std::size_t kField_ShakeTime = 0x20u;
    static constexpr ::std::size_t kField_LoopTime = 0x24u;
    static constexpr ::std::size_t kField_IsUseFullPeriod = 0x28u;
    static constexpr ::std::size_t kField_HalfPeriodCorrection = 0x29u;
    static constexpr ::std::size_t kField_ShakeDistance = 0x2Cu;
    static constexpr ::std::size_t kField_ShakeSpaceType = 0x30u;
    static constexpr ::std::size_t kField_ShakeDir = 0x34u;
    static constexpr ::std::size_t kField_BaseOnCamera = 0x40u;
    static constexpr ::std::size_t kField_LerpBackAfterShake = 0x41u;
    static constexpr ::std::size_t kField_BaseCycle = 0x44u;
    static constexpr ::std::size_t kField_CycleDamping = 0x48u;
    static constexpr ::std::size_t kField_RangeAttenuation = 0x4Cu;
    static constexpr ::std::size_t kField_RangeAttenuationDelay = 0x50u;
    static constexpr ::std::size_t kField_RangeAttenuationTarget = 0x54u;
    static constexpr ::std::size_t kField_RangeAttenuationDuration = 0x58u;
    static constexpr ::std::size_t kField_PerlinNoiseAmplitude = 0x5Cu;
    static constexpr ::std::size_t kField_PerlinNoiseFreq = 0x68u;
    static constexpr ::std::size_t kField_IsUseFullPeriodNoise = 0x74u;
    static constexpr ::std::size_t kField_IsUseFullSampleRangeNoise = 0x75u;
    static constexpr ::std::size_t kField_IsUsePositionNoise = 0x76u;
    static constexpr ::std::size_t kField_IsUseRotationNoise = 0x77u;
    static constexpr ::std::size_t kField_ShakeRangeCurvePath = 0x78u;
    static constexpr ::std::size_t kField_BaseCycleCurvePath = 0x80u;
    static constexpr ::std::size_t kField_PosCurveShakeConfigList = 0x88u;
    static constexpr ::std::size_t kField_RotCurveShakeConfigList = 0x90u;
    static constexpr ::std::size_t kField_RotationalAmplitude = 0x98u;
    static constexpr ::std::size_t kField_RotationalFreq = 0xA4u;
    static constexpr ::std::size_t kField_RotationFreqV3 = 0xA8u;
    static constexpr ::std::size_t kField_MaxAttenuationProtect = 0xB4u;
    static constexpr ::std::size_t kField_DistanceAttenuation = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3BE90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD39020u;
    static constexpr ::std::uintptr_t kRva_CHBIILFGEJA = 0x1FD3BEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraShakeV2_TypeDefinitionIndex = 17015u;
#pragma pack(push, 1)
class VCameraShakeV2 : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::System::Boolean DontAddOnCameraPause; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single ShakeScale; // 0x14
    ::System::Single ShakeRange; // 0x18
    ::System::Single PositionAmplitude; // 0x1C
    ::System::Single ShakeTime; // 0x20
    ::System::Single LoopTime; // 0x24
    ::System::Boolean IsUseFullPeriod; // 0x28
    ::System::Boolean HalfPeriodCorrection; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single ShakeDistance; // 0x2C
    ::RPG::GameCore::VCameraShakeSpaceType ShakeSpaceType; // 0x30
    ::RPG::MVector3 ShakeDir; // 0x34
    ::System::Boolean BaseOnCamera; // 0x40
    ::System::Boolean LerpBackAfterShake; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single BaseCycle; // 0x44
    ::System::Single CycleDamping; // 0x48
    ::System::Single RangeAttenuation; // 0x4C
    ::System::Single RangeAttenuationDelay; // 0x50
    ::System::Single RangeAttenuationTarget; // 0x54
    ::System::Single RangeAttenuationDuration; // 0x58
    ::RPG::MVector3 PerlinNoiseAmplitude; // 0x5C
    ::RPG::MVector3 PerlinNoiseFreq; // 0x68
    ::System::Boolean IsUseFullPeriodNoise; // 0x74
    ::System::Boolean IsUseFullSampleRangeNoise; // 0x75
    ::System::Boolean IsUsePositionNoise; // 0x76
    ::System::Boolean IsUseRotationNoise; // 0x77
    ::System::String* ShakeRangeCurvePath; // 0x78
    ::System::String* BaseCycleCurvePath; // 0x80
    ::Il2CppArray<::RPG::GameCore::CurveShakeConfig*>* PosCurveShakeConfigList; // 0x88
    ::Il2CppArray<::RPG::GameCore::CurveShakeConfig*>* RotCurveShakeConfigList; // 0x90
    ::RPG::MVector3 RotationalAmplitude; // 0x98
    ::System::Single RotationalFreq; // 0xA4
    ::RPG::MVector3 RotationFreqV3; // 0xA8
    ::System::Boolean MaxAttenuationProtect; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::RPG::GameCore::ShakeDistanceAttenuation* DistanceAttenuation; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASHAKEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASHAKEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraShakeV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD39020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraShakeV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASHAKEV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraShakeV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASHAKEV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CHBIILFGEJA = ::RPG::GameCore::VCameraShakeV2* (*)(void*, const ::MethodInfo*);
    struct Hook_CHBIILFGEJA { static constexpr ::std::uintptr_t rva = 0x1FD3BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBIILFGEJA"; using Fn = Fn_CHBIILFGEJA; };
    ::RPG::GameCore::VCameraShakeV2* CHBIILFGEJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASHAKEV2_CHBIILFGEJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraShakeV2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASHAKEV2_CHBIILFGEJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraShakeV2) == 0xC0, "VCameraShakeV2 size mismatch");
static_assert(offsetof(VCameraShakeV2, ExportToJson) == 0x10, "VCameraShakeV2.ExportToJson offset mismatch");
static_assert(offsetof(VCameraShakeV2, DontAddOnCameraPause) == 0x11, "VCameraShakeV2.DontAddOnCameraPause offset mismatch");
static_assert(offsetof(VCameraShakeV2, ShakeScale) == 0x14, "VCameraShakeV2.ShakeScale offset mismatch");
static_assert(offsetof(VCameraShakeV2, ShakeRange) == 0x18, "VCameraShakeV2.ShakeRange offset mismatch");
static_assert(offsetof(VCameraShakeV2, PositionAmplitude) == 0x1C, "VCameraShakeV2.PositionAmplitude offset mismatch");
static_assert(offsetof(VCameraShakeV2, ShakeTime) == 0x20, "VCameraShakeV2.ShakeTime offset mismatch");
static_assert(offsetof(VCameraShakeV2, LoopTime) == 0x24, "VCameraShakeV2.LoopTime offset mismatch");
static_assert(offsetof(VCameraShakeV2, IsUseFullPeriod) == 0x28, "VCameraShakeV2.IsUseFullPeriod offset mismatch");
static_assert(offsetof(VCameraShakeV2, HalfPeriodCorrection) == 0x29, "VCameraShakeV2.HalfPeriodCorrection offset mismatch");
static_assert(offsetof(VCameraShakeV2, ShakeDistance) == 0x2C, "VCameraShakeV2.ShakeDistance offset mismatch");
static_assert(offsetof(VCameraShakeV2, ShakeSpaceType) == 0x30, "VCameraShakeV2.ShakeSpaceType offset mismatch");
static_assert(offsetof(VCameraShakeV2, ShakeDir) == 0x34, "VCameraShakeV2.ShakeDir offset mismatch");
static_assert(offsetof(VCameraShakeV2, BaseOnCamera) == 0x40, "VCameraShakeV2.BaseOnCamera offset mismatch");
static_assert(offsetof(VCameraShakeV2, LerpBackAfterShake) == 0x41, "VCameraShakeV2.LerpBackAfterShake offset mismatch");
static_assert(offsetof(VCameraShakeV2, BaseCycle) == 0x44, "VCameraShakeV2.BaseCycle offset mismatch");
static_assert(offsetof(VCameraShakeV2, CycleDamping) == 0x48, "VCameraShakeV2.CycleDamping offset mismatch");
static_assert(offsetof(VCameraShakeV2, RangeAttenuation) == 0x4C, "VCameraShakeV2.RangeAttenuation offset mismatch");
static_assert(offsetof(VCameraShakeV2, RangeAttenuationDelay) == 0x50, "VCameraShakeV2.RangeAttenuationDelay offset mismatch");
static_assert(offsetof(VCameraShakeV2, RangeAttenuationTarget) == 0x54, "VCameraShakeV2.RangeAttenuationTarget offset mismatch");
static_assert(offsetof(VCameraShakeV2, RangeAttenuationDuration) == 0x58, "VCameraShakeV2.RangeAttenuationDuration offset mismatch");
static_assert(offsetof(VCameraShakeV2, PerlinNoiseAmplitude) == 0x5C, "VCameraShakeV2.PerlinNoiseAmplitude offset mismatch");
static_assert(offsetof(VCameraShakeV2, PerlinNoiseFreq) == 0x68, "VCameraShakeV2.PerlinNoiseFreq offset mismatch");
static_assert(offsetof(VCameraShakeV2, IsUseFullPeriodNoise) == 0x74, "VCameraShakeV2.IsUseFullPeriodNoise offset mismatch");
static_assert(offsetof(VCameraShakeV2, IsUseFullSampleRangeNoise) == 0x75, "VCameraShakeV2.IsUseFullSampleRangeNoise offset mismatch");
static_assert(offsetof(VCameraShakeV2, IsUsePositionNoise) == 0x76, "VCameraShakeV2.IsUsePositionNoise offset mismatch");
static_assert(offsetof(VCameraShakeV2, IsUseRotationNoise) == 0x77, "VCameraShakeV2.IsUseRotationNoise offset mismatch");
static_assert(offsetof(VCameraShakeV2, ShakeRangeCurvePath) == 0x78, "VCameraShakeV2.ShakeRangeCurvePath offset mismatch");
static_assert(offsetof(VCameraShakeV2, BaseCycleCurvePath) == 0x80, "VCameraShakeV2.BaseCycleCurvePath offset mismatch");
static_assert(offsetof(VCameraShakeV2, PosCurveShakeConfigList) == 0x88, "VCameraShakeV2.PosCurveShakeConfigList offset mismatch");
static_assert(offsetof(VCameraShakeV2, RotCurveShakeConfigList) == 0x90, "VCameraShakeV2.RotCurveShakeConfigList offset mismatch");
static_assert(offsetof(VCameraShakeV2, RotationalAmplitude) == 0x98, "VCameraShakeV2.RotationalAmplitude offset mismatch");
static_assert(offsetof(VCameraShakeV2, RotationalFreq) == 0xA4, "VCameraShakeV2.RotationalFreq offset mismatch");
static_assert(offsetof(VCameraShakeV2, RotationFreqV3) == 0xA8, "VCameraShakeV2.RotationFreqV3 offset mismatch");
static_assert(offsetof(VCameraShakeV2, MaxAttenuationProtect) == 0xB4, "VCameraShakeV2.MaxAttenuationProtect offset mismatch");
static_assert(offsetof(VCameraShakeV2, DistanceAttenuation) == 0xB8, "VCameraShakeV2.DistanceAttenuation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
