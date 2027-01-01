#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AEPEINGEKCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83063u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEPEINGEKCD_TypeDefinitionIndex = 83063u;
#pragma pack(push, 1)
class AEPEINGEKCD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEPEINGEKCD) == 0x10, "AEPEINGEKCD size mismatch");
UNITYSDK_DIAG_POP
