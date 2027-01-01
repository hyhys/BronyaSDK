#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IKOIBPMDBDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86630u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKOIBPMDBDB_TypeDefinitionIndex = 86630u;
#pragma pack(push, 1)
class IKOIBPMDBDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKOIBPMDBDB) == 0x10, "IKOIBPMDBDB size mismatch");
UNITYSDK_DIAG_POP
