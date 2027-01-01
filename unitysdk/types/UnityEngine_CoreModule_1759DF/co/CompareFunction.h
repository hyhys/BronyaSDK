#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CompareFunction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4701u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompareFunction : ::System::Int32 {
    Disabled = 0,
    Never = 1,
    Less = 2,
    Equal = 3,
    LessEqual = 4,
    Greater = 5,
    NotEqual = 6,
    GreaterEqual = 7,
    Always = 8,
};
static_assert(sizeof(CompareFunction) == 0x4, "CompareFunction enum size mismatch");
} // namespace UnityEngine::Rendering
