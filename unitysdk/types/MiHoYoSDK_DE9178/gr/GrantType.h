#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct GrantType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8137u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GrantType : ::System::Int32 {
    Way_BindMobile = 0,
    Way_SafeMobile = 1,
    Way_Email = 2,
};
static_assert(sizeof(GrantType) == 0x4, "GrantType enum size mismatch");
} // namespace MiHoYo::SDK
