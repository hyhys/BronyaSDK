#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GrowthModule__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68713u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__3_u_IsTracePath = 0x26D50u;
    static constexpr ::std::uint32_t kStatic__2_u_IsAvatarRank = 0x26D58u;
    static constexpr ::std::uint32_t kStatic__1_u_IsEquipmentExp = 0x26D60u;
    static constexpr ::std::uint32_t kStatic__0_u_IsAvatarExp = 0x26D68u;
    static constexpr ::std::uint32_t kStatic__7_u_IsTrackOfDestiny = 0x26D70u;
    static constexpr ::std::uint32_t kStatic__5_u_IsCredit = 0x26D78u;
    static constexpr ::std::uint32_t kStatic__6_u_IsCommonMonsterDrop = 0x26D80u;
    static constexpr ::std::uint32_t kStatic__4_u_IsWeeklyMonsterDrop = 0x26D88u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowthModule__u_u_O_TypeDefinitionIndex = 68713u;
#pragma pack(push, 1)
class GrowthModule__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_IsTracePath() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrowthModule__u_u_O_TypeDefinitionIndex, 0x26D50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_IsAvatarRank() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrowthModule__u_u_O_TypeDefinitionIndex, 0x26D58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_IsEquipmentExp() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrowthModule__u_u_O_TypeDefinitionIndex, 0x26D60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_IsAvatarExp() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrowthModule__u_u_O_TypeDefinitionIndex, 0x26D68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__7_u_IsTrackOfDestiny() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrowthModule__u_u_O_TypeDefinitionIndex, 0x26D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__5_u_IsCredit() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrowthModule__u_u_O_TypeDefinitionIndex, 0x26D78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__6_u_IsCommonMonsterDrop() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrowthModule__u_u_O_TypeDefinitionIndex, 0x26D80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__4_u_IsWeeklyMonsterDrop() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GrowthModule__u_u_O_TypeDefinitionIndex, 0x26D88u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowthModule__u_u_O) == 0x10, "GrowthModule__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
