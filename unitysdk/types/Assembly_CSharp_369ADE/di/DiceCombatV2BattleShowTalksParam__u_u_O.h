#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BattleShowTalksParam__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79767u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Create = 0x2DCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BattleShowTalksParam__u_u_O_TypeDefinitionIndex = 79767u;
#pragma pack(push, 1)
class DiceCombatV2BattleShowTalksParam__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatV2BattleShowTalksParam__u_u_O_TypeDefinitionIndex, 0x2DCC0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BattleShowTalksParam__u_u_O) == 0x10, "DiceCombatV2BattleShowTalksParam__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
