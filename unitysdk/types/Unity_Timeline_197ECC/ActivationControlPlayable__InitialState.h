#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct ActivationControlPlayable__InitialState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40431u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivationControlPlayable__InitialState : ::System::Int32 {
    Unset = 0,
    Active = 1,
    Inactive = 2,
};
static_assert(sizeof(ActivationControlPlayable__InitialState) == 0x4, "ActivationControlPlayable__InitialState enum size mismatch");
} // namespace UnityEngine::Timeline
