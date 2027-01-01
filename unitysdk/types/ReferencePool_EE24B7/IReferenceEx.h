#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct IReferenceEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5647u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IReferenceEx_TypeDefinitionIndex = 5647u;
#pragma pack(push, 1)
class IReferenceEx : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IReferenceEx) == 0x10, "IReferenceEx size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
