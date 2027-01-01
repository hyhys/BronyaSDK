#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ThirdpartyLoginType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8163u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ThirdpartyLoginType : ::System::Int32 {
    TK_INVALID_TOKEN = 0,
    TK_THIRDPARTY_TOKEN = 1,
    TK_GAME_TOKEN = 2,
};
static_assert(sizeof(ThirdpartyLoginType) == 0x4, "ThirdpartyLoginType enum size mismatch");
} // namespace MiHoYo::SDK
