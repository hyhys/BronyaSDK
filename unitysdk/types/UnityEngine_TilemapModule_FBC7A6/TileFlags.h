#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Tilemaps {
namespace offsets {
struct TileFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5880u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TileFlags : ::System::Int32 {
    None = 0,
    LockColor = 1,
    LockTransform = 2,
    InstantiateGameObjectRuntimeOnly = 4,
    LockAll = 3,
};
static_assert(sizeof(TileFlags) == 0x4, "TileFlags enum size mismatch");
} // namespace UnityEngine::Tilemaps
