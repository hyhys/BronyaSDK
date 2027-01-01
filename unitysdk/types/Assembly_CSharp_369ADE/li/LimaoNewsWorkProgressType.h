#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85134u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsWorkProgressType : ::System::Int32 {
    Start = 0,
    Ongoing = 1,
    Result = 2,
};
static_assert(sizeof(LimaoNewsWorkProgressType) == 0x4, "LimaoNewsWorkProgressType enum size mismatch");
} // namespace RPG::Client::LimaoNews
