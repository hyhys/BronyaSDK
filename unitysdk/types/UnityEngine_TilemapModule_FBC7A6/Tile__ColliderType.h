#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Tilemaps {
namespace offsets {
struct Tile__ColliderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5877u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Tile__ColliderType : ::System::Int32 {
    None = 0,
    Sprite = 1,
    Grid = 2,
};
static_assert(sizeof(Tile__ColliderType) == 0x4, "Tile__ColliderType enum size mismatch");
} // namespace UnityEngine::Tilemaps
