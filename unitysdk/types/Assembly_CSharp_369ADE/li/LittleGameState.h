#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LittleGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63008u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameState : ::System::Int32 {
    Invalid = 0,
    Ready = 1,
    Start = 2,
    Stop = 3,
};
static_assert(sizeof(LittleGameState) == 0x4, "LittleGameState enum size mismatch");
} // namespace RPG::Client
