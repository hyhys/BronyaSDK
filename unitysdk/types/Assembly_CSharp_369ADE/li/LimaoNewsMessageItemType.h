#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMessageItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsMessageItemType : ::System::Int32 {
    Normal = 0,
    System_ = 1,
    Image = 2,
    Performance = 3,
    LastLine = 4,
};
static_assert(sizeof(LimaoNewsMessageItemType) == 0x4, "LimaoNewsMessageItemType enum size mismatch");
} // namespace RPG::Client::LimaoNews
