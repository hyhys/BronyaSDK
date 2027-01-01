#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PFLFOLKICOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85756u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFLFOLKICOB_TypeDefinitionIndex = 85756u;
#pragma pack(push, 1)
class PFLFOLKICOB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFLFOLKICOB) == 0x10, "PFLFOLKICOB size mismatch");
UNITYSDK_DIAG_POP
