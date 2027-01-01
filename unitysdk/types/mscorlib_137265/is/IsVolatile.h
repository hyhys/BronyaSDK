#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct IsVolatile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1389u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IsVolatile_TypeDefinitionIndex = 1389u;
#pragma pack(push, 1)
class IsVolatile : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IsVolatile) == 0x10, "IsVolatile size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
