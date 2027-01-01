#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FocusType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5189u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FocusType : ::System::Int32 {
    Native = 0,
    Keyboard = 1,
    Passive = 2,
};
static_assert(sizeof(FocusType) == 0x4, "FocusType enum size mismatch");
} // namespace UnityEngine
