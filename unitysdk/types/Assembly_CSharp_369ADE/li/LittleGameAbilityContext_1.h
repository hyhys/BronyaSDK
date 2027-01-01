#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace RPG::Client::LittleGame::Ability {
namespace offsets {
struct LittleGameAbilityContext_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityContext_1_TypeDefinitionIndex = 81278u;
#pragma pack(push, 1)
class LittleGameAbilityContext_1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame::Ability
