#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RVO {
namespace offsets {
struct EAsyncNavMeshAgentPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47894u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAsyncNavMeshAgentPriority : ::System::Int32 {
    High = 99,
    Medium = 50,
    Low = 0,
};
static_assert(sizeof(EAsyncNavMeshAgentPriority) == 0x4, "EAsyncNavMeshAgentPriority enum size mismatch");
} // namespace RVO
