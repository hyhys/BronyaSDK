#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TeamBuildCalculator__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71235u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_HasAvatarChecker = 0x22BF0u;
    static constexpr ::std::uint32_t kStatic__1_u_u_TrueChecker = 0x22BF8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBuildCalculator__u_u_O_TypeDefinitionIndex = 71235u;
#pragma pack(push, 1)
class TeamBuildCalculator__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_HasAvatarChecker() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TeamBuildCalculator__u_u_O_TypeDefinitionIndex, 0x22BF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_TrueChecker() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TeamBuildCalculator__u_u_O_TypeDefinitionIndex, 0x22BF8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBuildCalculator__u_u_O) == 0x10, "TeamBuildCalculator__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
