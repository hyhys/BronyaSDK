#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardRelationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCaseBoardRelationType : ::System::Int32 {
    None = 0,
    Track = 1,
    Ally = 2,
    Gift = 3,
    Partner = 4,
};
static_assert(sizeof(FateRinCaseBoardRelationType) == 0x4, "FateRinCaseBoardRelationType enum size mismatch");
} // namespace RPG::GameCore
