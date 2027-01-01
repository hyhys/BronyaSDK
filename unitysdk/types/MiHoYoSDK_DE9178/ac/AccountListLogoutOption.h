#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct AccountListLogoutOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8537u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AccountListLogoutOption : ::System::Int32 {
    SaveAccount = 0,
    DeleteAccount = 1,
};
static_assert(sizeof(AccountListLogoutOption) == 0x4, "AccountListLogoutOption enum size mismatch");
} // namespace MiHoYo::SDK::UI::OS
