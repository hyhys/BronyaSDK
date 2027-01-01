#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct PFMDDEGLECM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFMDDEGLECM_TypeDefinitionIndex = 11112u;
#pragma pack(push, 1)
class PFMDDEGLECM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFMDDEGLECM) == 0x10, "PFMDDEGLECM size mismatch");
UNITYSDK_DIAG_POP
