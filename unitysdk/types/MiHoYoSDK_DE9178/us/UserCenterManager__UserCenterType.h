#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct UserCenterManager__UserCenterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9603u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UserCenterManager__UserCenterType : ::System::Int32 {
    OLD = 1,
    NEW = 2,
};
static_assert(sizeof(UserCenterManager__UserCenterType) == 0x4, "UserCenterManager__UserCenterType enum size mismatch");
} // namespace MiHoYo::SDK::Win
