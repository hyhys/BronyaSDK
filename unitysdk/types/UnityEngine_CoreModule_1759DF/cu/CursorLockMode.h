#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CursorLockMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4211u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CursorLockMode : ::System::Int32 {
    None = 0,
    Locked = 1,
    Confined = 2,
};
static_assert(sizeof(CursorLockMode) == 0x4, "CursorLockMode enum size mismatch");
} // namespace UnityEngine
