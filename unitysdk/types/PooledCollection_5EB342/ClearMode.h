#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct ClearMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClearMode : ::System::Int32 {
    Auto = 0,
    Always = 1,
    Never = 2,
};
static_assert(sizeof(ClearMode) == 0x4, "ClearMode enum size mismatch");
} // namespace Collections::Pooled
