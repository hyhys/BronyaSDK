#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Sofa::Core::ReactiveBinding {
namespace offsets {
struct ReactiveBindingPendingQueueKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46143u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReactiveBindingPendingQueueKind : ::System::Int32 {
    None = 0,
    PhaseBucket = 1,
    DeferredPhaseBucket = 2,
    Detached = 3,
    Executing = 4,
    ExecutingPending = 5,
};
static_assert(sizeof(ReactiveBindingPendingQueueKind) == 0x4, "ReactiveBindingPendingQueueKind enum size mismatch");
} // namespace Sofa::Core::ReactiveBinding
