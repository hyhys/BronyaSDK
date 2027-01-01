#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefInfo__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70672u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CheckIsHero = 0x76690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefInfo__u_u_O_TypeDefinitionIndex = 70672u;
#pragma pack(push, 1)
class RogueTournBuildRefInfo__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CheckIsHero() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefInfo__u_u_O_TypeDefinitionIndex, 0x76690u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefInfo__u_u_O) == 0x10, "RogueTournBuildRefInfo__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
