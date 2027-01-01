#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyGridType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64890u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyGridType : ::System::Int32 {
    Walkable = 0,
    Shop = 1,
    Dock = 2,
};
static_assert(sizeof(AlleyGridType) == 0x4, "AlleyGridType enum size mismatch");
} // namespace RPG::Client
