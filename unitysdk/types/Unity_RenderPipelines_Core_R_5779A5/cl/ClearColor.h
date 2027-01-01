#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ClearColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37159u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClearColor : ::System::Int32 {
    Black = 0,
    Transparent = 1,
    White = 2,
    Gray = 3,
};
static_assert(sizeof(ClearColor) == 0x4, "ClearColor enum size mismatch");
} // namespace UnityEngine::Rendering
