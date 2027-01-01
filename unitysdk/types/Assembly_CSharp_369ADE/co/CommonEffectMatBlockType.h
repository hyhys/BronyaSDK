#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CommonEffectMatBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CommonEffectMatBlockType : ::System::Int32 {
    Float = 0,
    Color = 1,
    Vector = 2,
    Texture = 3,
    Keyword = 4,
    Compound = 5,
};
static_assert(sizeof(CommonEffectMatBlockType) == 0x4, "CommonEffectMatBlockType enum size mismatch");
} // namespace RPG::Client
