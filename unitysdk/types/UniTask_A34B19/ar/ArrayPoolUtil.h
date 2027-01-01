#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct ArrayPoolUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40241u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayPoolUtil_TypeDefinitionIndex = 40241u;
#pragma pack(push, 1)
class ArrayPoolUtil : public ::Il2CppObject {
public:
    using RentArray_1 = ::Cysharp::Threading::Tasks::Internal::ArrayPoolUtil__RentArray_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArrayPoolUtil) == 0x10, "ArrayPoolUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
