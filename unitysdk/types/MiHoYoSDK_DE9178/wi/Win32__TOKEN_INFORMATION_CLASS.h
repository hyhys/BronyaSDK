#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::Native::OS {
namespace offsets {
struct Win32__TOKEN_INFORMATION_CLASS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8548u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Win32__TOKEN_INFORMATION_CLASS : ::System::Int32 {
    TokenUser = 1,
};
static_assert(sizeof(Win32__TOKEN_INFORMATION_CLASS) == 0x4, "Win32__TOKEN_INFORMATION_CLASS enum size mismatch");
} // namespace MiHoYo::SDK::PC::Native::OS
