#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RigidbodySleepMode2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RigidbodySleepMode2D : ::System::Int32 {
    NeverSleep = 0,
    StartAwake = 1,
    StartAsleep = 2,
};
static_assert(sizeof(RigidbodySleepMode2D) == 0x4, "RigidbodySleepMode2D enum size mismatch");
} // namespace UnityEngine
