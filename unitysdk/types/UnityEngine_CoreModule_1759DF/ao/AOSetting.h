#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ao/AOCSVersion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ao/AOMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ao/AOQuality.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AOSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4845u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method = 0x0u;
    static constexpr ::std::size_t kField_quality = 0x4u;
    static constexpr ::std::size_t kField_startFadeDistance = 0x8u;
    static constexpr ::std::size_t kField_fadeOutDistance = 0xCu;
    static constexpr ::std::size_t kField_ssaoThreadhold = 0x10u;
    static constexpr ::std::size_t kField_lerpAmbient = 0x14u;
    static constexpr ::std::size_t kField_ssaoAmount = 0x18u;
    static constexpr ::std::size_t kField_ssaoRadius = 0x1Cu;
    static constexpr ::std::size_t kField_hbaoRadiusInMeters = 0x20u;
    static constexpr ::std::size_t kField_hbaoFalloffRatio = 0x24u;
    static constexpr ::std::size_t kField_hbaoBias = 0x28u;
    static constexpr ::std::size_t kField_hbaoStrength = 0x2Cu;
    static constexpr ::std::size_t kField_hbaoFilterWeightInMeters = 0x30u;
    static constexpr ::std::size_t kField_useComputeShader = 0x34u;
    static constexpr ::std::size_t kField_aoCSVersion = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOSetting_TypeDefinitionIndex = 4845u;
#pragma pack(push, 1)
struct AOSetting {
    ::UnityEngine::Rendering::AOMethod method; // 0x0
    ::UnityEngine::Rendering::AOQuality quality; // 0x4
    ::System::Single startFadeDistance; // 0x8
    ::System::Single fadeOutDistance; // 0xC
    ::System::Single ssaoThreadhold; // 0x10
    ::System::Single lerpAmbient; // 0x14
    ::System::Single ssaoAmount; // 0x18
    ::System::Single ssaoRadius; // 0x1C
    ::System::Single hbaoRadiusInMeters; // 0x20
    ::System::Single hbaoFalloffRatio; // 0x24
    ::System::Single hbaoBias; // 0x28
    ::System::Single hbaoStrength; // 0x2C
    ::System::Single hbaoFilterWeightInMeters; // 0x30
    ::System::Boolean useComputeShader; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Rendering::AOCSVersion aoCSVersion; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOSetting) == 0x3C, "AOSetting size mismatch");
static_assert(offsetof(AOSetting, method) == 0x0, "AOSetting.method offset mismatch");
static_assert(offsetof(AOSetting, quality) == 0x4, "AOSetting.quality offset mismatch");
static_assert(offsetof(AOSetting, startFadeDistance) == 0x8, "AOSetting.startFadeDistance offset mismatch");
static_assert(offsetof(AOSetting, fadeOutDistance) == 0xC, "AOSetting.fadeOutDistance offset mismatch");
static_assert(offsetof(AOSetting, ssaoThreadhold) == 0x10, "AOSetting.ssaoThreadhold offset mismatch");
static_assert(offsetof(AOSetting, lerpAmbient) == 0x14, "AOSetting.lerpAmbient offset mismatch");
static_assert(offsetof(AOSetting, ssaoAmount) == 0x18, "AOSetting.ssaoAmount offset mismatch");
static_assert(offsetof(AOSetting, ssaoRadius) == 0x1C, "AOSetting.ssaoRadius offset mismatch");
static_assert(offsetof(AOSetting, hbaoRadiusInMeters) == 0x20, "AOSetting.hbaoRadiusInMeters offset mismatch");
static_assert(offsetof(AOSetting, hbaoFalloffRatio) == 0x24, "AOSetting.hbaoFalloffRatio offset mismatch");
static_assert(offsetof(AOSetting, hbaoBias) == 0x28, "AOSetting.hbaoBias offset mismatch");
static_assert(offsetof(AOSetting, hbaoStrength) == 0x2C, "AOSetting.hbaoStrength offset mismatch");
static_assert(offsetof(AOSetting, hbaoFilterWeightInMeters) == 0x30, "AOSetting.hbaoFilterWeightInMeters offset mismatch");
static_assert(offsetof(AOSetting, useComputeShader) == 0x34, "AOSetting.useComputeShader offset mismatch");
static_assert(offsetof(AOSetting, aoCSVersion) == 0x38, "AOSetting.aoCSVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
