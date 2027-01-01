#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZLinq {
namespace offsets {
struct ValueEnumerableExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6111u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueEnumerableExtensions_TypeDefinitionIndex = 6111u;
#pragma pack(push, 1)
class ValueEnumerableExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueEnumerableExtensions) == 0x10, "ValueEnumerableExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq
