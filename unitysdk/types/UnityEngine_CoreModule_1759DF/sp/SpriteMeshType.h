#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SpriteMeshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4415u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpriteMeshType : ::System::Int32 {
    FullRect = 0,
    Tight = 1,
};
static_assert(sizeof(SpriteMeshType) == 0x4, "SpriteMeshType enum size mismatch");
} // namespace UnityEngine
