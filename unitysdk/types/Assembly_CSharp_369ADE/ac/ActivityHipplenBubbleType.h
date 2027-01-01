#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenBubbleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHipplenBubbleType : ::System::Int32 {
    Normal = 0,
    RequireGoods = 1,
};
static_assert(sizeof(ActivityHipplenBubbleType) == 0x4, "ActivityHipplenBubbleType enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
