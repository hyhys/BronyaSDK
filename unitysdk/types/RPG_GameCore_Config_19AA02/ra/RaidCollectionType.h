#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidCollectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12739u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidCollectionType : ::System::Int32 {
    Unknown = 0,
    Penacony = 1,
    LuoFu = 2,
    Amphoreus = 3,
};
static_assert(sizeof(RaidCollectionType) == 0x4, "RaidCollectionType enum size mismatch");
} // namespace RPG::GameCore
