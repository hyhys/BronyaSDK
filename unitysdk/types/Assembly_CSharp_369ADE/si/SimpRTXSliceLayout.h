#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::SimpRTX {
namespace offsets {
struct SimpRTXSliceLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53974u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpRTXSliceLayout : ::System::Int32 {
    Fixed = 0,
    LockToFirstSource = 1,
};
static_assert(sizeof(SimpRTXSliceLayout) == 0x4, "SimpRTXSliceLayout enum size mismatch");
} // namespace RPG::SimpRTX
