#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ComputeBufferMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComputeBufferMode : ::System::Int32 {
    Immutable = 0,
    Dynamic = 1,
    Circular = 2,
    StreamOut = 3,
    SubUpdates = 4,
};
static_assert(sizeof(ComputeBufferMode) == 0x4, "ComputeBufferMode enum size mismatch");
} // namespace UnityEngine
