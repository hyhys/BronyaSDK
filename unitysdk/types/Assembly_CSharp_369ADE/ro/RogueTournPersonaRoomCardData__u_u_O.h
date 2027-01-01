#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardData__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70884u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_GetData = 0x77220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardData__u_u_O_TypeDefinitionIndex = 70884u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardData__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_GetData() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaRoomCardData__u_u_O_TypeDefinitionIndex, 0x77220u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardData__u_u_O) == 0x10, "RogueTournPersonaRoomCardData__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
