#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct UserTicketStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7583u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UserTicketStatus : ::System::Int32 {
    STATUS_NEW = 0,
    STATUS_BIRTHDAY_REQUIRED = 1,
    STATUS_BIRTHDAY_ALLOWED = 2,
    STATUS_PARENTS_REQUIRED = 3,
    STATUS_PARENT_PENDING = 4,
    STATUS_LOGIN_FAILED = 5,
    STATUS_REGISTER_NOT_ALLOWED = 10,
    STATUS_REGISTER_WITH_EMAIL = 11,
};
static_assert(sizeof(UserTicketStatus) == 0x4, "UserTicketStatus enum size mismatch");
} // namespace MiHoYo::SDK
