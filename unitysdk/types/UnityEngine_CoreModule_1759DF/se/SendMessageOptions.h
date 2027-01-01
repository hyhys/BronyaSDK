#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SendMessageOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4013u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SendMessageOptions : ::System::Int32 {
    RequireReceiver = 0,
    DontRequireReceiver = 1,
};
static_assert(sizeof(SendMessageOptions) == 0x4, "SendMessageOptions enum size mismatch");
} // namespace UnityEngine
