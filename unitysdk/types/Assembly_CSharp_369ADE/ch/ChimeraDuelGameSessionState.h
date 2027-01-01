#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65927u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelGameSessionState : ::System::Int32 {
    Invalid = 0,
    Shop = 1,
    Battle = 2,
    Settle = 3,
};
static_assert(sizeof(ChimeraDuelGameSessionState) == 0x4, "ChimeraDuelGameSessionState enum size mismatch");
} // namespace RPG::Client
