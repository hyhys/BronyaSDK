#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct GCHandleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1436u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GCHandleType : ::System::Int32 {
    Weak = 0,
    WeakTrackResurrection = 1,
    Normal = 2,
    Pinned = 3,
};
static_assert(sizeof(GCHandleType) == 0x4, "GCHandleType enum size mismatch");
} // namespace System::Runtime::InteropServices
