#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TRFTwoState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44056u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TRFTwoState : ::System::Int32 {
    None = 0,
    Active = 1,
    Deactive = 2,
};
static_assert(sizeof(TRFTwoState) == 0x4, "TRFTwoState enum size mismatch");
} // namespace RPG::Client::LittleGame
