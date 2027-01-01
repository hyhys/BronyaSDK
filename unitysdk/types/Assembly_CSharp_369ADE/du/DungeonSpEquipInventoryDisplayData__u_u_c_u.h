#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_DUNGEONSPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD676B70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_DUNGEONSPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS6_0_UPDATESPEQUIPSLOTS_B_0_OFFSET UNITYSDK_OFFSET(0xD676B80)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct DungeonSpEquipInventoryDisplayData__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78991u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD676B70u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateSpEquipSlots_b_u_0 = 0xD676B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DungeonSpEquipInventoryDisplayData__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 78991u;
#pragma pack(push, 1)
class DungeonSpEquipInventoryDisplayData__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::std::uint8_t equipInfo[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD676B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DUNGEONSPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DUNGEONSPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateSpEquipSlots_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_u_u_UpdateSpEquipSlots_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD676B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateSpEquipSlots>b__0"; using Fn = Fn_u_u_UpdateSpEquipSlots_b_u_0; };
    ::System::Boolean u_u_UpdateSpEquipSlots_b_u_0(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DUNGEONSPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS6_0_UPDATESPEQUIPSLOTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DUNGEONSPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS6_0_UPDATESPEQUIPSLOTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DungeonSpEquipInventoryDisplayData__u_u_c_u_DisplayClass6_0) == 0x18, "DungeonSpEquipInventoryDisplayData__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(DungeonSpEquipInventoryDisplayData__u_u_c_u_DisplayClass6_0, equipInfo) == 0x10, "DungeonSpEquipInventoryDisplayData__u_u_c_u_DisplayClass6_0.equipInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
