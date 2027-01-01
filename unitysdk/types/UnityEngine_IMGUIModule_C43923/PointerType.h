#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct PointerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5180u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PointerType : ::System::Int32 {
    Mouse = 0,
    Touch = 1,
    Pen = 2,
};
static_assert(sizeof(PointerType) == 0x4, "PointerType enum size mismatch");
} // namespace UnityEngine
