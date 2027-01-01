#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ve/Vector2.h"

namespace RVO {
namespace offsets {
struct RVOAgentParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47893u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_Velocity = 0x8u;
    static constexpr ::std::size_t kField_Height = 0x10u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x14u;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::size_t kField_TimeHorizon = 0x1Cu;
    static constexpr ::std::size_t kField_TimeHorizonObst = 0x20u;
    static constexpr ::std::size_t kField_NeighborDist = 0x24u;
    static constexpr ::std::size_t kField_MaxNeighbors = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RVOAgentParam_TypeDefinitionIndex = 47893u;
#pragma pack(push, 1)
struct RVOAgentParam {
    ::RVO::Vector2 Position; // 0x0
    ::RVO::Vector2 Velocity; // 0x8
    ::System::Single Height; // 0x10
    ::System::Single MaxSpeed; // 0x14
    ::System::Single Radius; // 0x18
    ::System::Single TimeHorizon; // 0x1C
    ::System::Single TimeHorizonObst; // 0x20
    ::System::Single NeighborDist; // 0x24
    ::System::Int32 MaxNeighbors; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RVOAgentParam) == 0x2C, "RVOAgentParam size mismatch");
static_assert(offsetof(RVOAgentParam, Position) == 0x0, "RVOAgentParam.Position offset mismatch");
static_assert(offsetof(RVOAgentParam, Velocity) == 0x8, "RVOAgentParam.Velocity offset mismatch");
static_assert(offsetof(RVOAgentParam, Height) == 0x10, "RVOAgentParam.Height offset mismatch");
static_assert(offsetof(RVOAgentParam, MaxSpeed) == 0x14, "RVOAgentParam.MaxSpeed offset mismatch");
static_assert(offsetof(RVOAgentParam, Radius) == 0x18, "RVOAgentParam.Radius offset mismatch");
static_assert(offsetof(RVOAgentParam, TimeHorizon) == 0x1C, "RVOAgentParam.TimeHorizon offset mismatch");
static_assert(offsetof(RVOAgentParam, TimeHorizonObst) == 0x20, "RVOAgentParam.TimeHorizonObst offset mismatch");
static_assert(offsetof(RVOAgentParam, NeighborDist) == 0x24, "RVOAgentParam.NeighborDist offset mismatch");
static_assert(offsetof(RVOAgentParam, MaxNeighbors) == 0x28, "RVOAgentParam.MaxNeighbors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
