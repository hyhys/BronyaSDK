#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityChan {
namespace offsets {
struct SpringManager__BoneTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49573u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpringManager__BoneTag : ::System::Int32 {
    Default = 1,
    LookAtBone = 2,
};
static_assert(sizeof(SpringManager__BoneTag) == 0x4, "SpringManager__BoneTag enum size mismatch");
} // namespace UnityChan
