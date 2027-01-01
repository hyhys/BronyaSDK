#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Network {
namespace offsets {
struct SessionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45750u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SessionType : ::System::Int32 {
    Tcp = 0,
    Kcp = 1,
};
static_assert(sizeof(SessionType) == 0x4, "SessionType enum size mismatch");
} // namespace RPG::Network
