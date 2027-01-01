#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace miHoYoEmotion {
namespace offsets {
struct TransitionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransitionType : ::System::Int32 {
    None = 0,
    Blend = 1,
    Post = 2,
};
static_assert(sizeof(TransitionType) == 0x4, "TransitionType enum size mismatch");
} // namespace miHoYoEmotion
