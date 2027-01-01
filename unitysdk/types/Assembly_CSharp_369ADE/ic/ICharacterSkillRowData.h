#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHGMEDDCHLH.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::GameCore {
namespace offsets {
struct ICharacterSkillRowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60034u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICharacterSkillRowData_TypeDefinitionIndex = 60034u;
#pragma pack(push, 1)
class ICharacterSkillRowData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICharacterSkillRowData) == 0x10, "ICharacterSkillRowData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
