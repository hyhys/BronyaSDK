#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IFix::Core {
namespace offsets {
struct ExceptionHandlerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7136u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExceptionHandlerType : ::System::Int32 {
    Catch = 0,
    Filter = 1,
    Finally = 2,
    Fault = 4,
};
static_assert(sizeof(ExceptionHandlerType) == 0x4, "ExceptionHandlerType enum size mismatch");
} // namespace IFix::Core
