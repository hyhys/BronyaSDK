#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct CollectionsMarshal_T10339_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionsMarshal_T10339_TypeDefinitionIndex = 10339u;
#pragma pack(push, 1)
class CollectionsMarshal_T10339 : public ::Il2CppObject {
public:
    using ListDummy_1 = ::System::Runtime::InteropServices::CollectionsMarshal__ListDummy_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionsMarshal_T10339) == 0x10, "CollectionsMarshal_T10339 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
