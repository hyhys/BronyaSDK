#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization {
namespace offsets {
struct SurrogateForCyclicalReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurrogateForCyclicalReference_TypeDefinitionIndex = 1099u;
#pragma pack(push, 1)
class SurrogateForCyclicalReference : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurrogateForCyclicalReference) == 0x10, "SurrogateForCyclicalReference size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
