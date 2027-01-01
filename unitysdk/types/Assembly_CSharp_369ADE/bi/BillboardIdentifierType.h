#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Billboard {
namespace offsets {
struct BillboardIdentifierType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78547u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BillboardIdentifierType : ::System::Int32 {
    MazeEntity = 0,
    LittleGameEntity = 1,
};
static_assert(sizeof(BillboardIdentifierType) == 0x4, "BillboardIdentifierType enum size mismatch");
} // namespace RPG::Client::Billboard
