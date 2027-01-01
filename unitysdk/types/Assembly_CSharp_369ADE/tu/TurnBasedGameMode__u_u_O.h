#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedGameMode__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55897u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_BattleSphereCast = 0x77650u;
    static constexpr ::std::uint32_t kStatic__1_u_BattleCapsuleCast = 0x77658u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedGameMode__u_u_O_TypeDefinitionIndex = 55897u;
#pragma pack(push, 1)
class TurnBasedGameMode__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RootMotion::FinalIK::GroundPhysicsHelper__SphereCastDelegate** StaticGet__0_u_BattleSphereCast() noexcept {
        return reinterpret_cast<::RootMotion::FinalIK::GroundPhysicsHelper__SphereCastDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedGameMode__u_u_O_TypeDefinitionIndex, 0x77650u));
    }
    [[nodiscard]] static ::RootMotion::FinalIK::GroundPhysicsHelper__CapsuleCastDelegate** StaticGet__1_u_BattleCapsuleCast() noexcept {
        return reinterpret_cast<::RootMotion::FinalIK::GroundPhysicsHelper__CapsuleCastDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedGameMode__u_u_O_TypeDefinitionIndex, 0x77658u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedGameMode__u_u_O) == 0x10, "TurnBasedGameMode__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
