#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct DelayReleaseObj_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39136u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DelayReleaseObj : ::System::Int32 {
    kPlanarReflection = 0,
    kLocalReflection0 = 1,
};
static_assert(sizeof(DelayReleaseObj) == 0x4, "DelayReleaseObj enum size mismatch");
} // namespace RPG::CustomRP
