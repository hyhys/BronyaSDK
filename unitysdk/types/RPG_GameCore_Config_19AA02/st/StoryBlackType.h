#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StoryBlackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StoryBlackType : ::System::Int32 {
    None = 0,
    Full = 1,
    NoPre = 2,
    NoPost = 3,
    NoPrePost = 4,
};
static_assert(sizeof(StoryBlackType) == 0x4, "StoryBlackType enum size mismatch");
} // namespace RPG::GameCore
