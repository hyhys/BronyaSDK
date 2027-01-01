#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD673320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD673360)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CTOR_B_19_0_OFFSET UNITYSDK_OFFSET(0xD673370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_GETSTRONGESTEQUIPLIST_B_35_1_OFFSET UNITYSDK_OFFSET(0xD673480)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct BaseSpEquipInventoryDisplayData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_1 = 0x2E480u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x2E488u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2E490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD673320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD673360u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_19_0 = 0xD673370u;
    static constexpr ::std::uintptr_t kRva_u_u_GetStrongestEquipList_b_u_35_1 = 0xD673480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSpEquipInventoryDisplayData__u_u_c_TypeDefinitionIndex = 79006u;
#pragma pack(push, 1)
class BaseSpEquipInventoryDisplayData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BaseSpEquipInventoryDisplayData__u_u_c_TypeDefinitionIndex, 0x2E480u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BaseSpEquipInventoryDisplayData__u_u_c_TypeDefinitionIndex, 0x2E488u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BaseSpEquipInventoryDisplayData__u_u_c_TypeDefinitionIndex, 0x2E490u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD673320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD673360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_19_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xD673370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__19_0"; using Fn = Fn_u_u_ctor_b_u_19_0; };
    ::System::Int32 u_u_ctor_b_u_19_0(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, ::RPG::Client::ActivityIdleLive::SpecialEquip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CTOR_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_CTOR_B_19_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_GetStrongestEquipList_b_u_35_1 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*);
    struct Hook_u_u_GetStrongestEquipList_b_u_35_1 { static constexpr ::std::uintptr_t rva = 0xD673480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetStrongestEquipList>b__35_1"; using Fn = Fn_u_u_GetStrongestEquipList_b_u_35_1; };
    ::System::Int32 u_u_GetStrongestEquipList_b_u_35_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_GETSTRONGESTEQUIPLIST_B_35_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_BASESPEQUIPINVENTORYDISPLAYDATA_U_U_C_GETSTRONGESTEQUIPLIST_B_35_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSpEquipInventoryDisplayData__u_u_c) == 0x10, "BaseSpEquipInventoryDisplayData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
