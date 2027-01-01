#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Collections {
namespace offsets {
struct NativeArrayOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3987u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NativeArrayOptions : ::System::Int32 {
    UninitializedMemory = 0,
    ClearMemory = 1,
};
static_assert(sizeof(NativeArrayOptions) == 0x4, "NativeArrayOptions enum size mismatch");
} // namespace Unity::Collections
