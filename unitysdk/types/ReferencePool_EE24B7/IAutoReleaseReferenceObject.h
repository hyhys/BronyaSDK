#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct IAutoReleaseReferenceObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAutoReleaseReferenceObject_TypeDefinitionIndex = 5637u;
#pragma pack(push, 1)
class IAutoReleaseReferenceObject : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAutoReleaseReferenceObject) == 0x10, "IAutoReleaseReferenceObject size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
