#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

namespace System::Runtime::ExceptionServices {
namespace offsets {
struct FirstChanceExceptionEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FirstChanceExceptionEventArgs_TypeDefinitionIndex = 1339u;
#pragma pack(push, 1)
class FirstChanceExceptionEventArgs : public ::System::EventArgs {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FirstChanceExceptionEventArgs) == 0x10, "FirstChanceExceptionEventArgs size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::ExceptionServices
