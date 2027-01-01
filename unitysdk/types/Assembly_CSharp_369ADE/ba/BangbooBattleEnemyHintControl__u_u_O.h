#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleEnemyHintControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88199u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_AlignVerticalCenter = 0x1FC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleEnemyHintControl__u_u_O_TypeDefinitionIndex = 88199u;
#pragma pack(push, 1)
class BangbooBattleEnemyHintControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_AlignVerticalCenter() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattleEnemyHintControl__u_u_O_TypeDefinitionIndex, 0x1FC90u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleEnemyHintControl__u_u_O) == 0x10, "BangbooBattleEnemyHintControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
