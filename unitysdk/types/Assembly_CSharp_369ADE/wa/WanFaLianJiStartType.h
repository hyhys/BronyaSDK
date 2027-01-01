#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WanFaLianJiStartType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WanFaLianJiStartType : ::System::Int32 {
    BeenInvite = 0,
    PositiveStart = 1,
};
static_assert(sizeof(WanFaLianJiStartType) == 0x4, "WanFaLianJiStartType enum size mismatch");
} // namespace RPG::Client
