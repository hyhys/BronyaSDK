#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPPreConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4872u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HalfResTransparent = 0x0u;
    static constexpr ::std::size_t kField_EyeHairDistance = 0x4u;
    static constexpr ::std::size_t kField_OutlineDistance = 0x8u;
    static constexpr ::std::size_t kField_OutlineMinScreenSize = 0xCu;
    static constexpr ::std::size_t kField_MotionVectorDistance = 0x10u;
    static constexpr ::std::size_t kField_DecalDistance = 0x14u;
    static constexpr ::std::size_t kField_DecalMinScreenSize = 0x18u;
    static constexpr ::std::size_t kField_m_Flag = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPPreConfig_TypeDefinitionIndex = 4872u;
#pragma pack(push, 1)
struct CRPPreConfig {
    ::System::Int32 HalfResTransparent; // 0x0
    ::System::Single EyeHairDistance; // 0x4
    ::System::Single OutlineDistance; // 0x8
    ::System::Single OutlineMinScreenSize; // 0xC
    ::System::Single MotionVectorDistance; // 0x10
    ::System::Single DecalDistance; // 0x14
    ::System::Single DecalMinScreenSize; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 m_Flag; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPPreConfig) == 0x28, "CRPPreConfig size mismatch");
static_assert(offsetof(CRPPreConfig, HalfResTransparent) == 0x0, "CRPPreConfig.HalfResTransparent offset mismatch");
static_assert(offsetof(CRPPreConfig, EyeHairDistance) == 0x4, "CRPPreConfig.EyeHairDistance offset mismatch");
static_assert(offsetof(CRPPreConfig, OutlineDistance) == 0x8, "CRPPreConfig.OutlineDistance offset mismatch");
static_assert(offsetof(CRPPreConfig, OutlineMinScreenSize) == 0xC, "CRPPreConfig.OutlineMinScreenSize offset mismatch");
static_assert(offsetof(CRPPreConfig, MotionVectorDistance) == 0x10, "CRPPreConfig.MotionVectorDistance offset mismatch");
static_assert(offsetof(CRPPreConfig, DecalDistance) == 0x14, "CRPPreConfig.DecalDistance offset mismatch");
static_assert(offsetof(CRPPreConfig, DecalMinScreenSize) == 0x18, "CRPPreConfig.DecalMinScreenSize offset mismatch");
static_assert(offsetof(CRPPreConfig, m_Flag) == 0x20, "CRPPreConfig.m_Flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
