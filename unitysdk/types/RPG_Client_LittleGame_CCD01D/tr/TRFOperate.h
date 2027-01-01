#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TRFOperate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44051u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TRFOperate : ::System::Int32 {
    None = 0,
    InputLeft = 1,
    InputRight = 2,
    InputUp = 3,
    InputDown = 4,
};
static_assert(sizeof(TRFOperate) == 0x4, "TRFOperate enum size mismatch");
} // namespace RPG::Client::LittleGame
