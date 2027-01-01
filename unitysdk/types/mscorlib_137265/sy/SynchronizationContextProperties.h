#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct SynchronizationContextProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SynchronizationContextProperties : ::System::Int32 {
    None = 0,
    RequireWaitNotification = 1,
};
static_assert(sizeof(SynchronizationContextProperties) == 0x4, "SynchronizationContextProperties enum size mismatch");
} // namespace System::Threading
