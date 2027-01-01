#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattleStateView__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86364u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnProgressButtonClicked = 0x37C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattleStateView__u_u_O_TypeDefinitionIndex = 86364u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattleStateView__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_u_OnProgressButtonClicked() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonBattleStateView__u_u_O_TypeDefinitionIndex, 0x37C80u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattleStateView__u_u_O) == 0x10, "MonoDiceyDungeonBattleStateView__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
