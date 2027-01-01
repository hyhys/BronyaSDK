#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct HandleOrientation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46264u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HandleOrientation : ::System::Int32 {
    World = 0,
    ActiveObject = 1,
    ActiveElement = 2,
};
static_assert(sizeof(HandleOrientation) == 0x4, "HandleOrientation enum size mismatch");
} // namespace UnityEngine::ProBuilder
