#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ComputeQueueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4730u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComputeQueueType : ::System::Int32 {
    Default = 0,
    Background = 1,
    Urgent = 2,
};
static_assert(sizeof(ComputeQueueType) == 0x4, "ComputeQueueType enum size mismatch");
} // namespace UnityEngine::Rendering
