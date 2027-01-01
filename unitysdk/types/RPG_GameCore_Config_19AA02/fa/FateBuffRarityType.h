#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateBuffRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11932u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateBuffRarityType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Rare = 2,
    VeryRare = 3,
    SuperRare = 4,
};
static_assert(sizeof(FateBuffRarityType) == 0x4, "FateBuffRarityType enum size mismatch");
} // namespace RPG::GameCore
