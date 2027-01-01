#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCardItemControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86407u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_GetCardTypeState = 0x31900u;
    static constexpr ::std::uint32_t kStatic__1_u_u_GetCardUpgradeState = 0x31908u;
    static constexpr ::std::uint32_t kStatic__2_u_u_GetCardNumberState = 0x31910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonCardItemControl__u_u_O_TypeDefinitionIndex = 86407u;
#pragma pack(push, 1)
class DiceyDungeonCardItemControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_GetCardTypeState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonCardItemControl__u_u_O_TypeDefinitionIndex, 0x31900u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_GetCardUpgradeState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonCardItemControl__u_u_O_TypeDefinitionIndex, 0x31908u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_GetCardNumberState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonCardItemControl__u_u_O_TypeDefinitionIndex, 0x31910u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonCardItemControl__u_u_O) == 0x10, "DiceyDungeonCardItemControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
