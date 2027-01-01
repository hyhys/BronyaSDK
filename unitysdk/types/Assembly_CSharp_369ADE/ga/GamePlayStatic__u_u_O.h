#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GamePlayStatic__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_IsBackendRoleBE = 0x6C380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayStatic__u_u_O_TypeDefinitionIndex = 61424u;
#pragma pack(push, 1)
class GamePlayStatic__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_IsBackendRoleBE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic__u_u_O_TypeDefinitionIndex, 0x6C380u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayStatic__u_u_O) == 0x10, "GamePlayStatic__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
