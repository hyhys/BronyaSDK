#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct HashSetExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashSetExtensions_TypeDefinitionIndex = 41225u;
#pragma pack(push, 1)
class HashSetExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashSetExtensions) == 0x10, "HashSetExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
