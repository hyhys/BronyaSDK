#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightPropertyBindType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14147u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPropertyBindType : ::System::Int32 {
    Unknown = 0,
    AllCharacter = 1,
    SpecificScope = 2,
};
static_assert(sizeof(GridFightPropertyBindType) == 0x4, "GridFightPropertyBindType enum size mismatch");
} // namespace RPG::GameCore
