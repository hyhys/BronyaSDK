#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct ChannelProtocolDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8526u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChannelProtocolDisplayType : ::System::Int32 {
    DisplayForAccountBinding = 0,
    DisplayForFirstAcceptLocally = 1,
    DisplayForProtocolUpdated = 2,
};
static_assert(sizeof(ChannelProtocolDisplayType) == 0x4, "ChannelProtocolDisplayType enum size mismatch");
} // namespace MiHoYo::SDK::UI::OS
