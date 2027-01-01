#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NetworkManager__ConnectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72530u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NetworkManager__ConnectState : ::System::Int32 {
    None = 0,
    Connected = 1,
    Disconnected = 2,
    Reconnecting = 3,
};
static_assert(sizeof(NetworkManager__ConnectState) == 0x4, "NetworkManager__ConnectState enum size mismatch");
} // namespace RPG::Client
