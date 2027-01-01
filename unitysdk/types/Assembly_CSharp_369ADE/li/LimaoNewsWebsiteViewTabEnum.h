#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWebsiteViewTabEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsWebsiteViewTabEnum : ::System::Int32 {
    IssuePrefabState = 1,
    ForumPrefabState = 2,
};
static_assert(sizeof(LimaoNewsWebsiteViewTabEnum) == 0x4, "LimaoNewsWebsiteViewTabEnum enum size mismatch");
} // namespace RPG::Client::LimaoNews
