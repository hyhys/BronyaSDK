#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct TplEtwProvider__Keywords_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1677u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TplEtwProvider__Keywords_TypeDefinitionIndex = 1677u;
#pragma pack(push, 1)
class TplEtwProvider__Keywords : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TplEtwProvider__Keywords) == 0x10, "TplEtwProvider__Keywords size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
