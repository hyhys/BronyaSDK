#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackComponentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77495u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackComponentType : ::System::Int32 {
    None = 0,
    Ship = 1,
    Good = 2,
};
static_assert(sizeof(AlleyPackComponentType) == 0x4, "AlleyPackComponentType enum size mismatch");
} // namespace RPG::Client::ActivityAlley
