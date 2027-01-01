#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E80D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xD6E7E50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_GETSLOTIDENTIFYID_OFFSET UNITYSDK_OFFSET(0xD6E7EA0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct PendingEquipData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78800u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipNormal = 0x10u;
    static constexpr ::std::size_t kField_Equip = 0x18u;
    static constexpr ::std::size_t kField_m_EquipSpecial = 0x20u;
    static constexpr ::std::size_t kField_Power = 0x28u;
    static constexpr ::std::size_t kField_TotalNum = 0x2Cu;
    static constexpr ::std::size_t kField_ConfirmedNum = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E80D0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xD6E7E50u;
    static constexpr ::std::uintptr_t kRva_GetSlotIdentifyId = 0xD6E7EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PendingEquipData_TypeDefinitionIndex = 78800u;
#pragma pack(push, 1)
class PendingEquipData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* m_EquipNormal; // 0x10
    ::CBNNMKNBLDI* Equip; // 0x18
    ::RPG::Client::ActivityIdleLive::SpecialEquip* m_EquipSpecial; // 0x20
    ::System::UInt32 Power; // 0x28
    ::System::UInt32 TotalNum; // 0x2C
    ::System::UInt32 ConfirmedNum; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xD6E7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSlotIdentifyId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSlotIdentifyId { static constexpr ::std::uintptr_t rva = 0xD6E7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotIdentifyId"; using Fn = Fn_GetSlotIdentifyId; };
    ::System::Int32 GetSlotIdentifyId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_GETSLOTIDENTIFYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_PENDINGEQUIPDATA_GETSLOTIDENTIFYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PendingEquipData) == 0x38, "PendingEquipData size mismatch");
static_assert(offsetof(PendingEquipData, m_EquipNormal) == 0x10, "PendingEquipData.m_EquipNormal offset mismatch");
static_assert(offsetof(PendingEquipData, Equip) == 0x18, "PendingEquipData.Equip offset mismatch");
static_assert(offsetof(PendingEquipData, m_EquipSpecial) == 0x20, "PendingEquipData.m_EquipSpecial offset mismatch");
static_assert(offsetof(PendingEquipData, Power) == 0x28, "PendingEquipData.Power offset mismatch");
static_assert(offsetof(PendingEquipData, TotalNum) == 0x2C, "PendingEquipData.TotalNum offset mismatch");
static_assert(offsetof(PendingEquipData, ConfirmedNum) == 0x30, "PendingEquipData.ConfirmedNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
