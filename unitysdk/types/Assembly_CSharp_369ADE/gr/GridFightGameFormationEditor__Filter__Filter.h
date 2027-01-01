#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__Filter__FilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67367u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightGameFormationEditor__Filter__FilterType : ::System::Int32 {
    Role = 0,
    Equip = 1,
};
static_assert(sizeof(GridFightGameFormationEditor__Filter__FilterType) == 0x4, "GridFightGameFormationEditor__Filter__FilterType enum size mismatch");
} // namespace RPG::Client
