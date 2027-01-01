#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleTeamInfoViewModel__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnPageEnter = 0x60260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleTeamInfoViewModel__u_u_O_TypeDefinitionIndex = 85685u;
#pragma pack(push, 1)
class FateRinBattleTeamInfoViewModel__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_u_OnPageEnter() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleTeamInfoViewModel__u_u_O_TypeDefinitionIndex, 0x60260u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleTeamInfoViewModel__u_u_O) == 0x10, "FateRinBattleTeamInfoViewModel__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
