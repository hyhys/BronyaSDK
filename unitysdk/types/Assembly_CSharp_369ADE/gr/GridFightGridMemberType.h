#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightGridMemberType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67579u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightGridMemberType : ::System::Int32 {
    Role = 0,
    NPC = 1,
    Forge = 2,
    Projection = 3,
};
static_assert(sizeof(GridFightGridMemberType) == 0x4, "GridFightGridMemberType enum size mismatch");
} // namespace RPG::Client
