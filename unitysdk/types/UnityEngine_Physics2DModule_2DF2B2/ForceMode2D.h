#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ForceMode2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5827u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForceMode2D : ::System::Int32 {
    Force = 0,
    Impulse = 1,
};
static_assert(sizeof(ForceMode2D) == 0x4, "ForceMode2D enum size mismatch");
} // namespace UnityEngine
