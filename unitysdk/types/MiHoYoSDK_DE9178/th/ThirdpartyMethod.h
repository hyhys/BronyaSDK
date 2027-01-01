#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct ThirdpartyMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8564u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ThirdpartyMethod : ::System::Int32 {
    Unknown = -1,
    Apple = 0,
    Google = 1,
    Facebook = 2,
    Twitter = 3,
    Discord = 4,
};
static_assert(sizeof(ThirdpartyMethod) == 0x4, "ThirdpartyMethod enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
