#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CDN_IPV6_State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CDN_IPV6_State : ::System::Int32 {
    IGNORE_DNS = 0,
    IPV6_ENABLE = 1,
    IPV6_DISABLE = 2,
};
static_assert(sizeof(CDN_IPV6_State) == 0x4, "CDN_IPV6_State enum size mismatch");
} // namespace RPG::Client
