#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct HandleAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HandleAxis : ::System::Int32 {
    X = 1,
    Y = 2,
    Z = 4,
    Free = 8,
};
static_assert(sizeof(HandleAxis) == 0x4, "HandleAxis enum size mismatch");
} // namespace UnityEngine::ProBuilder
