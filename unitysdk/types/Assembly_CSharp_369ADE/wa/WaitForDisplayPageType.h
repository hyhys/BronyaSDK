#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WaitForDisplayPageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65573u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaitForDisplayPageType : ::System::Int32 {
    None = 0,
    NextRound = 1,
    Success = 2,
    Fail = 3,
    Quit = 4,
};
static_assert(sizeof(WaitForDisplayPageType) == 0x4, "WaitForDisplayPageType enum size mismatch");
} // namespace RPG::Client
