#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IMKIDALPMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMKIDALPMBC_TypeDefinitionIndex = 87561u;
#pragma pack(push, 1)
class IMKIDALPMBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMKIDALPMBC) == 0x10, "IMKIDALPMBC size mismatch");
UNITYSDK_DIAG_POP
