#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11474u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelItemType : ::System::Int32 {
    None = 0,
    Food = 1,
    Equipment = 2,
};
static_assert(sizeof(ChimeraDuelItemType) == 0x4, "ChimeraDuelItemType enum size mismatch");
} // namespace RPG::GameCore
