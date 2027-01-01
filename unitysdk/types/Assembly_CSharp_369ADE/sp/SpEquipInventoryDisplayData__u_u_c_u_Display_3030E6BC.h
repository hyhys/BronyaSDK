#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6EBD10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS3_0_UPDATEQUICKSTRATEGYSELECTEDEQUIPS_B_0_OFFSET UNITYSDK_OFFSET(0xD6EC710)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpEquipInventoryDisplayData__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79011u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tuple = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6EBD10u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateQuickStrategySelectedEquips_b_u_0 = 0xD6EC710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpEquipInventoryDisplayData__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 79011u;
#pragma pack(push, 1)
class SpEquipInventoryDisplayData__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::std::uint8_t tuple[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6EBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateQuickStrategySelectedEquips_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_u_u_UpdateQuickStrategySelectedEquips_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6EC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateQuickStrategySelectedEquips>b__0"; using Fn = Fn_u_u_UpdateQuickStrategySelectedEquips_b_u_0; };
    ::System::Boolean u_u_UpdateQuickStrategySelectedEquips_b_u_0(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS3_0_UPDATEQUICKSTRATEGYSELECTEDEQUIPS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPINVENTORYDISPLAYDATA_U_U_C_U_DISPLAYCLASS3_0_UPDATEQUICKSTRATEGYSELECTEDEQUIPS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpEquipInventoryDisplayData__u_u_c_u_DisplayClass3_0) == 0x18, "SpEquipInventoryDisplayData__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(SpEquipInventoryDisplayData__u_u_c_u_DisplayClass3_0, tuple) == 0x10, "SpEquipInventoryDisplayData__u_u_c_u_DisplayClass3_0.tuple offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
