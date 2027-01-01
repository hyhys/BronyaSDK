#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleGameFlow__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79811u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Create = 0x4890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleGameFlow__u_u_O_TypeDefinitionIndex = 79811u;
#pragma pack(push, 1)
class ChenLingBattleGameFlow__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleGameFlow__u_u_O_TypeDefinitionIndex, 0x4890u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleGameFlow__u_u_O) == 0x10, "ChenLingBattleGameFlow__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
