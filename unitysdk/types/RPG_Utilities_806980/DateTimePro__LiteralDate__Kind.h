#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DateTimePro__LiteralDate__Kind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36948u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateTimePro__LiteralDate__Kind : ::System::Int32 {
    Unspecified = 0,
    Server = 1,
    Utc = 2,
    Local = 3,
    Beijing = 4,
};
static_assert(sizeof(DateTimePro__LiteralDate__Kind) == 0x4, "DateTimePro__LiteralDate__Kind enum size mismatch");
} // namespace RPG::Client
