#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelAppendKeyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16516u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelAppendKeyType : ::System::Int32 {
    None = 0,
    TeamType = 1,
    UniqueID = 2,
};
static_assert(sizeof(ChimeraDuelAppendKeyType) == 0x4, "ChimeraDuelAppendKeyType enum size mismatch");
} // namespace RPG::GameCore
