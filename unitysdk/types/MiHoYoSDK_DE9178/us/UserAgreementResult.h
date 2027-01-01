#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct UserAgreementResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8162u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UserAgreementResult : ::System::Int32 {
    Agree = 0,
    Refuse = -1,
    UnShow = 1,
};
static_assert(sizeof(UserAgreementResult) == 0x4, "UserAgreementResult enum size mismatch");
} // namespace MiHoYo::SDK
