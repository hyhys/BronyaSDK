#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Space_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4015u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Space : ::System::Int32 {
    World = 0,
    Self = 1,
};
static_assert(sizeof(Space) == 0x4, "Space enum size mismatch");
} // namespace UnityEngine
