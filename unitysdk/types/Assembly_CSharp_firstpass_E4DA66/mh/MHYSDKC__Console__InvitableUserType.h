#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__InvitableUserType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48019u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__InvitableUserType : ::System::Int32 {
    NotSet = 0,
    NoOne = 1,
    Leader = 2,
    Member = 3,
};
static_assert(sizeof(MHYSDKC__Console__InvitableUserType) == 0x4, "MHYSDKC__Console__InvitableUserType enum size mismatch");
} // namespace MiHoYo::SDK
