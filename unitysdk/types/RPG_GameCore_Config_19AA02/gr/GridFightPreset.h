#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13954u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPreset : ::System::Int32 {
    Both = 0,
    Front = 1,
    Back = 2,
};
static_assert(sizeof(GridFightPreset) == 0x4, "GridFightPreset enum size mismatch");
} // namespace RPG::GameCore
