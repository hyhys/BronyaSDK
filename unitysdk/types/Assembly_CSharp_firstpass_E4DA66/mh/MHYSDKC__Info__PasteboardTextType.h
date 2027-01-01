#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Info__PasteboardTextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48003u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Info__PasteboardTextType : ::System::Int32 {
    WebURL = 1,
    WebSearch = 2,
    Number = 3,
    Link = 4,
    PhoneNumber = 5,
    EmailAddress = 6,
    PostalAddress = 7,
    CalendarEvent = 8,
    ShipmentTracking = 9,
    FlightNumber = 10,
    MoneyAmount = 11,
};
static_assert(sizeof(MHYSDKC__Info__PasteboardTextType) == 0x4, "MHYSDKC__Info__PasteboardTextType enum size mismatch");
} // namespace MiHoYo::SDK
