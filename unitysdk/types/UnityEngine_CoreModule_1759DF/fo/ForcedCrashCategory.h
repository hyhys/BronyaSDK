#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Diagnostics {
namespace offsets {
struct ForcedCrashCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForcedCrashCategory : ::System::Int32 {
    AccessViolation = 0,
    FatalError = 1,
    Abort = 2,
    PureVirtualFunction = 3,
};
static_assert(sizeof(ForcedCrashCategory) == 0x4, "ForcedCrashCategory enum size mismatch");
} // namespace UnityEngine::Diagnostics
