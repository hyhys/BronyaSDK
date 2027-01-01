#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NCDGEIIMHDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCDGEIIMHDA_TypeDefinitionIndex = 25985u;
#pragma pack(push, 1)
class NCDGEIIMHDA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCDGEIIMHDA) == 0x10, "NCDGEIIMHDA size mismatch");
UNITYSDK_DIAG_POP
