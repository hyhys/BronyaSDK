#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct MethodCodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1391u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MethodCodeType : ::System::Int32 {
    IL = 0,
    Native = 1,
    OPTIL = 2,
    Runtime = 3,
};
static_assert(sizeof(MethodCodeType) == 0x4, "MethodCodeType enum size mismatch");
} // namespace System::Runtime::CompilerServices
