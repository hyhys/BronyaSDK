#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueBlackboardResultHandleTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueBlackboardResultHandleTime : ::System::Int32 {
    PreProcess = 0,
    PostProcess = 1,
};
static_assert(sizeof(RogueBlackboardResultHandleTime) == 0x4, "RogueBlackboardResultHandleTime enum size mismatch");
} // namespace RPG::Client
