#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TypeIdentifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 439u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeIdentifier_TypeDefinitionIndex = 439u;
#pragma pack(push, 1)
class TypeIdentifier : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeIdentifier) == 0x10, "TypeIdentifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
