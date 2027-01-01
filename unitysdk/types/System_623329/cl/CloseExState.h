#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct CloseExState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2778u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CloseExState : ::System::Int32 {
    Normal = 0,
    Abort = 1,
    Silent = 2,
};
static_assert(sizeof(CloseExState) == 0x4, "CloseExState enum size mismatch");
} // namespace System::Net
