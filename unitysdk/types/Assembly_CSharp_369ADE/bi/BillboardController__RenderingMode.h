#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BillboardController__RenderingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73975u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BillboardController__RenderingMode : ::System::Int32 {
    AlphaBlend = 0,
    Additive = 1,
};
static_assert(sizeof(BillboardController__RenderingMode) == 0x4, "BillboardController__RenderingMode enum size mismatch");
} // namespace RPG::Client
