#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Bindings {
namespace offsets {
struct CodegenOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3727u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CodegenOptions : ::System::Int32 {
    Auto = 0,
    Custom = 1,
    Force = 2,
};
static_assert(sizeof(CodegenOptions) == 0x4, "CodegenOptions enum size mismatch");
} // namespace UnityEngine::Bindings
