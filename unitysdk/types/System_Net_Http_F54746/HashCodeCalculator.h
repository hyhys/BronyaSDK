#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Http::Headers {
namespace offsets {
struct HashCodeCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3785u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashCodeCalculator_TypeDefinitionIndex = 3785u;
#pragma pack(push, 1)
class HashCodeCalculator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashCodeCalculator) == 0x10, "HashCodeCalculator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
