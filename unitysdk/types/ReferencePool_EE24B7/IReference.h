#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct IReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5646u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IReference_TypeDefinitionIndex = 5646u;
#pragma pack(push, 1)
class IReference : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IReference) == 0x10, "IReference size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
