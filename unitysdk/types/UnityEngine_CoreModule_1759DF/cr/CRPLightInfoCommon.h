#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ga/GameLightType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPLightInfoCommon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4881u;
    static constexpr ::std::size_t kSize = 0x74u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InternalLightType = 0x0u;
    static constexpr ::std::size_t kField_Scale = 0x4u;
    static constexpr ::std::size_t kField_FalloffExp = 0x10u;
    static constexpr ::std::size_t kField_DirectionalBS = 0x14u;
    static constexpr ::std::size_t kField_LightFix = 0x1Cu;
    static constexpr ::std::size_t kField_CharacterAffectRatio = 0x2Cu;
    static constexpr ::std::size_t kField_CastVolumetricShadow = 0x30u;
    static constexpr ::std::size_t kField_CustomData0 = 0x34u;
    static constexpr ::std::size_t kField_CustomData1 = 0x44u;
    static constexpr ::std::size_t kField_ShadowLightingFactor = 0x54u;
    static constexpr ::std::size_t kField_SourceRadius = 0x58u;
    static constexpr ::std::size_t kField_SoftSourceRadius = 0x5Cu;
    static constexpr ::std::size_t kField_RangeCut = 0x60u;
    static constexpr ::std::size_t kField_CustomLightQualityFilter = 0x64u;
    static constexpr ::std::size_t kField_CustomLightFlag = 0x65u;
    static constexpr ::std::size_t kField_LightColorScale = 0x68u;
    static constexpr ::std::size_t kField_ClipPlaneType = 0x6Cu;
    static constexpr ::std::size_t kField_Flag = 0x70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightInfoCommon_TypeDefinitionIndex = 4881u;
#pragma pack(push, 1)
struct CRPLightInfoCommon {
    ::UnityEngine::Rendering::GameLightType InternalLightType; // 0x0
    ::UnityEngine::Vector3 Scale; // 0x4
    ::System::Single FalloffExp; // 0x10
    ::UnityEngine::Vector2 DirectionalBS; // 0x14
    ::UnityEngine::Vector4 LightFix; // 0x1C
    ::System::Single CharacterAffectRatio; // 0x2C
    ::System::Boolean CastVolumetricShadow; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector4 CustomData0; // 0x34
    ::UnityEngine::Vector4 CustomData1; // 0x44
    ::System::Single ShadowLightingFactor; // 0x54
    ::System::Single SourceRadius; // 0x58
    ::System::Single SoftSourceRadius; // 0x5C
    ::System::Single RangeCut; // 0x60
    ::System::Byte CustomLightQualityFilter; // 0x64
    ::System::Byte CustomLightFlag; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::System::Single LightColorScale; // 0x68
    ::System::Byte ClipPlaneType; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::UInt32 Flag; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightInfoCommon) == 0x74, "CRPLightInfoCommon size mismatch");
static_assert(offsetof(CRPLightInfoCommon, InternalLightType) == 0x0, "CRPLightInfoCommon.InternalLightType offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, Scale) == 0x4, "CRPLightInfoCommon.Scale offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, FalloffExp) == 0x10, "CRPLightInfoCommon.FalloffExp offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, DirectionalBS) == 0x14, "CRPLightInfoCommon.DirectionalBS offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, LightFix) == 0x1C, "CRPLightInfoCommon.LightFix offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, CharacterAffectRatio) == 0x2C, "CRPLightInfoCommon.CharacterAffectRatio offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, CastVolumetricShadow) == 0x30, "CRPLightInfoCommon.CastVolumetricShadow offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, CustomData0) == 0x34, "CRPLightInfoCommon.CustomData0 offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, CustomData1) == 0x44, "CRPLightInfoCommon.CustomData1 offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, ShadowLightingFactor) == 0x54, "CRPLightInfoCommon.ShadowLightingFactor offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, SourceRadius) == 0x58, "CRPLightInfoCommon.SourceRadius offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, SoftSourceRadius) == 0x5C, "CRPLightInfoCommon.SoftSourceRadius offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, RangeCut) == 0x60, "CRPLightInfoCommon.RangeCut offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, CustomLightQualityFilter) == 0x64, "CRPLightInfoCommon.CustomLightQualityFilter offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, CustomLightFlag) == 0x65, "CRPLightInfoCommon.CustomLightFlag offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, LightColorScale) == 0x68, "CRPLightInfoCommon.LightColorScale offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, ClipPlaneType) == 0x6C, "CRPLightInfoCommon.ClipPlaneType offset mismatch");
static_assert(offsetof(CRPLightInfoCommon, Flag) == 0x70, "CRPLightInfoCommon.Flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
