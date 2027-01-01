#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefUnionIndex__UnionKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70691u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournBuildRefUnionIndex__UnionKind : ::System::Byte {
    Empty = 0u,
    HttpId = 1u,
    ShareCodeArchiveSlotId = 2u,
};
static_assert(sizeof(RogueTournBuildRefUnionIndex__UnionKind) == 0x1, "RogueTournBuildRefUnionIndex__UnionKind enum size mismatch");
} // namespace RPG::Client
