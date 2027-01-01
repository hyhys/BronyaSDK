#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MapNpcType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64723u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapNpcType : ::System::Int32 {
    Normal = 0,
    Monster = 1,
};
static_assert(sizeof(MapNpcType) == 0x4, "MapNpcType enum size mismatch");
} // namespace RPG::Client
