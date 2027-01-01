#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct ClassInterfaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1408u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClassInterfaceType : ::System::Int32 {
    None = 0,
    AutoDispatch = 1,
    AutoDual = 2,
};
static_assert(sizeof(ClassInterfaceType) == 0x4, "ClassInterfaceType enum size mismatch");
} // namespace System::Runtime::InteropServices
