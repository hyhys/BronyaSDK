#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6840u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeAtlasManager__RuntimeAtlas__Status : ::System::Int32 {
    Free = 0,
    Root = 1,
    Leaf = 2,
};
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas__Status) == 0x4, "RuntimeAtlasManager__RuntimeAtlas__Status enum size mismatch");
} // namespace UnityEngine::UI
