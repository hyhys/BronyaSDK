#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct AssemblyContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 554u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssemblyContentType : ::System::Int32 {
    Default = 0,
    WindowsRuntime = 1,
};
static_assert(sizeof(AssemblyContentType) == 0x4, "AssemblyContentType enum size mismatch");
} // namespace System::Reflection
