#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTargetsViewModel__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87036u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_u_DetermineStateForEngagementMazeOrBattle = 0x76A30u;
    static constexpr ::std::uint32_t kStatic__0_u_u_DetermineStateForOutOfEngagement = 0x76A38u;
    static constexpr ::std::uint32_t kStatic__2_u_u_DetermineStateForEngagementSettle = 0x76A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTargetsViewModel__u_u_O_TypeDefinitionIndex = 87036u;
#pragma pack(push, 1)
class ChallengeTierceTargetsViewModel__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_DetermineStateForEngagementMazeOrBattle() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTargetsViewModel__u_u_O_TypeDefinitionIndex, 0x76A30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_DetermineStateForOutOfEngagement() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTargetsViewModel__u_u_O_TypeDefinitionIndex, 0x76A38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_DetermineStateForEngagementSettle() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTargetsViewModel__u_u_O_TypeDefinitionIndex, 0x76A40u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTargetsViewModel__u_u_O) == 0x10, "ChallengeTierceTargetsViewModel__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
