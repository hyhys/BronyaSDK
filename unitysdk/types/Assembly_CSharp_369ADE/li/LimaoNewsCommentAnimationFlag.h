#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsCommentAnimationFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsCommentAnimationFlag : ::System::Int32 {
    None = 1,
    AddFadeIn = 2,
    BlockFadeIn = 4,
};
static_assert(sizeof(LimaoNewsCommentAnimationFlag) == 0x4, "LimaoNewsCommentAnimationFlag enum size mismatch");
} // namespace RPG::Client::LimaoNews
