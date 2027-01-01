#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RVO {
namespace offsets {
struct AsyncAgentParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47895u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_Velocity = 0xCu;
    static constexpr ::std::size_t kField_Height = 0x18u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_AvoidancePriority = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncAgentParam_TypeDefinitionIndex = 47895u;
#pragma pack(push, 1)
struct AsyncAgentParam {
    ::UnityEngine::Vector3 Position; // 0x0
    ::UnityEngine::Vector3 Velocity; // 0xC
    ::System::Single Height; // 0x18
    ::System::Single MaxSpeed; // 0x1C
    ::System::Single Radius; // 0x20
    ::System::Int32 AvoidancePriority; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncAgentParam) == 0x28, "AsyncAgentParam size mismatch");
static_assert(offsetof(AsyncAgentParam, Position) == 0x0, "AsyncAgentParam.Position offset mismatch");
static_assert(offsetof(AsyncAgentParam, Velocity) == 0xC, "AsyncAgentParam.Velocity offset mismatch");
static_assert(offsetof(AsyncAgentParam, Height) == 0x18, "AsyncAgentParam.Height offset mismatch");
static_assert(offsetof(AsyncAgentParam, MaxSpeed) == 0x1C, "AsyncAgentParam.MaxSpeed offset mismatch");
static_assert(offsetof(AsyncAgentParam, Radius) == 0x20, "AsyncAgentParam.Radius offset mismatch");
static_assert(offsetof(AsyncAgentParam, AvoidancePriority) == 0x24, "AsyncAgentParam.AvoidancePriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
