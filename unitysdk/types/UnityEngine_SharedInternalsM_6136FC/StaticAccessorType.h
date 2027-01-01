#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Bindings {
namespace offsets {
struct StaticAccessorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3734u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StaticAccessorType : ::System::Int32 {
    Dot = 0,
    Arrow = 1,
    DoubleColon = 2,
    ArrowWithDefaultReturnIfNull = 3,
};
static_assert(sizeof(StaticAccessorType) == 0x4, "StaticAccessorType enum size mismatch");
} // namespace UnityEngine::Bindings
