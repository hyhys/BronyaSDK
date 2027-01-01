#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Sofa::Core::ReactiveBinding {
namespace offsets {
struct ReactiveBindingDiagnosticsMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46127u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReactiveBindingDiagnosticsMode : ::System::Int32 {
    Off = 0,
    Light = 1,
    Deep = 2,
};
static_assert(sizeof(ReactiveBindingDiagnosticsMode) == 0x4, "ReactiveBindingDiagnosticsMode enum size mismatch");
} // namespace Sofa::Core::ReactiveBinding
