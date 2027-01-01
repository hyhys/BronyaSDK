#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SpaceZooCatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71117u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooCatType : ::System::Int32 {
    Custom = 0,
    Template = 1,
    Special = 2,
};
static_assert(sizeof(SpaceZooCatType) == 0x4, "SpaceZooCatType enum size mismatch");
} // namespace RPG::Client
