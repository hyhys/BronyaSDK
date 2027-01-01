#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85157u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsPostAnimation : ::System::Int32 {
    None = 1,
    AddFadeIn = 2,
    BlockFadeIn = 4,
    RecommendFadeIn = 8,
    IncreaseLikeNum = 16,
    DecreaseLikeNum = 32,
};
static_assert(sizeof(LimaoNewsPostAnimation) == 0x4, "LimaoNewsPostAnimation enum size mismatch");
} // namespace RPG::Client::LimaoNews
