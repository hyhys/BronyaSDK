#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__AnonymousUserType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48013u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__AnonymousUserType : ::System::Int32 {
    Unknown = 0,
    CrossNetworkUser = 1,
    CrossNetworkFriend = 2,
};
static_assert(sizeof(MHYSDKC__Console__AnonymousUserType) == 0x4, "MHYSDKC__Console__AnonymousUserType enum size mismatch");
} // namespace MiHoYo::SDK
