#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelShowTextEntryInputScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8692u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoChannelShowTextEntryInputScope : ::System::Int32 {
    Default = 0,
    Url = 1,
    EmailSmtpAddress = 5,
    Number = 29,
    Password = 31,
    TelephoneNumber = 32,
    Alphanumeric = 40,
    Search = 50,
    ChatWithoutEmoji = 68,
};
static_assert(sizeof(HoYoChannelShowTextEntryInputScope) == 0x4, "HoYoChannelShowTextEntryInputScope enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
