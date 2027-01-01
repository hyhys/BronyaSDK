#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LDIMALLCHAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80526u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDIMALLCHAF_TypeDefinitionIndex = 80526u;
#pragma pack(push, 1)
class LDIMALLCHAF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDIMALLCHAF) == 0x10, "LDIMALLCHAF size mismatch");
UNITYSDK_DIAG_POP
