#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct NetworkReachability_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4032u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NetworkReachability : ::System::Int32 {
    NotReachable = 0,
    ReachableViaCarrierDataNetwork = 1,
    ReachableViaLocalAreaNetwork = 2,
};
static_assert(sizeof(NetworkReachability) == 0x4, "NetworkReachability enum size mismatch");
} // namespace UnityEngine
