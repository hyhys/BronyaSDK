#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RenderSelectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62691u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderSelectMode : ::System::Int32 {
    Normal = 0,
    Capture = 1,
};
static_assert(sizeof(RenderSelectMode) == 0x4, "RenderSelectMode enum size mismatch");
} // namespace RPG::Client
