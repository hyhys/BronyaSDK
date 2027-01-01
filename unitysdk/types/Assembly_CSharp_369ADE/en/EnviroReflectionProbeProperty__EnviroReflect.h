#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroReflectionProbeProperty__EnviroReflectionProbe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51558u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Probe = 0x0u;
    static constexpr ::std::size_t kField_m_CubeRes = 0x8u;
    static constexpr ::std::size_t kField_m_CubePath = 0x10u;
    static constexpr ::std::size_t kField_m_Name = 0x18u;
    static constexpr ::std::size_t kField_m_Importance = 0x20u;
    static constexpr ::std::size_t kField_m_Intensity = 0x24u;
    static constexpr ::std::size_t kField_m_BoxProjection = 0x28u;
    static constexpr ::std::size_t kField_m_Bounds = 0x2Cu;
    static constexpr ::std::size_t kField_m_Position = 0x44u;
    static constexpr ::std::size_t kField_m_Rotation = 0x50u;
    static constexpr ::std::size_t kField_m_IsGlobal = 0x60u;
    static constexpr ::std::size_t kField_m_Weight = 0x64u;
    static constexpr ::std::size_t kField_m_BlendDistance = 0x68u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroReflectionProbeProperty__EnviroReflectionProbe_TypeDefinitionIndex = 51558u;
#pragma pack(push, 1)
struct EnviroReflectionProbeProperty__EnviroReflectionProbe {
    ::UnityEngine::ReflectionProbe* m_Probe; // 0x0
    ::UnityEngine::Texture* m_CubeRes; // 0x8
    ::System::String* m_CubePath; // 0x10
    ::System::String* m_Name; // 0x18
    ::System::Int32 m_Importance; // 0x20
    ::System::Single m_Intensity; // 0x24
    ::System::Boolean m_BoxProjection; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Bounds m_Bounds; // 0x2C
    ::UnityEngine::Vector3 m_Position; // 0x44
    ::UnityEngine::Quaternion m_Rotation; // 0x50
    ::System::Boolean m_IsGlobal; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single m_Weight; // 0x64
    ::System::Single m_BlendDistance; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroReflectionProbeProperty__EnviroReflectionProbe) == 0x70, "EnviroReflectionProbeProperty__EnviroReflectionProbe size mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_Probe) == 0x0, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_Probe offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_CubeRes) == 0x8, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_CubeRes offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_CubePath) == 0x10, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_CubePath offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_Name) == 0x18, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_Name offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_Importance) == 0x20, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_Importance offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_Intensity) == 0x24, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_Intensity offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_BoxProjection) == 0x28, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_BoxProjection offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_Bounds) == 0x2C, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_Bounds offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_Position) == 0x44, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_Position offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_Rotation) == 0x50, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_Rotation offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_IsGlobal) == 0x60, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_IsGlobal offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_Weight) == 0x64, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_Weight offset mismatch");
static_assert(offsetof(EnviroReflectionProbeProperty__EnviroReflectionProbe, m_BlendDistance) == 0x68, "EnviroReflectionProbeProperty__EnviroReflectionProbe.m_BlendDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
