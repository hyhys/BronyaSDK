#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatShopData__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79656u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_SortShopDataList = 0x2D140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatShopData__u_u_O_TypeDefinitionIndex = 79656u;
#pragma pack(push, 1)
class DiceCombatShopData__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_SortShopDataList() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatShopData__u_u_O_TypeDefinitionIndex, 0x2D140u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatShopData__u_u_O) == 0x10, "DiceCombatShopData__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
