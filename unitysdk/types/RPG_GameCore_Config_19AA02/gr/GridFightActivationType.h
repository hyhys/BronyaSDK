#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightActivationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14146u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightActivationType : ::System::Int32 {
    GreaterEqualThan = 1,
    GreaterThan = 2,
    Equal = 3,
};
static_assert(sizeof(GridFightActivationType) == 0x4, "GridFightActivationType enum size mismatch");
} // namespace RPG::GameCore
