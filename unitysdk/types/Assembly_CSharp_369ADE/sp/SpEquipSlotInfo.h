#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6ED130)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xD6ED0D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xD6ED0E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_INCREASEVERSION_OFFSET UNITYSDK_OFFSET(0xD6ED0F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLSLOTSEQUPPEDBYAVATAR_OFFSET UNITYSDK_OFFSET(0xD6ED1C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETSLOTIDBYTEAMSLOT_OFFSET UNITYSDK_OFFSET(0xD6ED3D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSLOTBYID_OFFSET UNITYSDK_OFFSET(0xD6ED4E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_HASUNLOCKEDSLOT_OFFSET UNITYSDK_OFFSET(0xD6ED5E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLEQUIPPEDSLOTS_OFFSET UNITYSDK_OFFSET(0xD6ED7C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CLEARALLSPEQUIPS_OFFSET UNITYSDK_OFFSET(0xD6ED920)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLEQUIPPEDSPEQUIPS_OFFSET UNITYSDK_OFFSET(0xD6EDB00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLSPEQUIPSLOTUIDATAS_OFFSET UNITYSDK_OFFSET(0xD6EE080)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETWORNEQUIPBYEQUIPID_OFFSET UNITYSDK_OFFSET(0xD6EE290)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETEQUIPBELONGEDSLOT_OFFSET UNITYSDK_OFFSET(0xD6EE3A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_ISEQUIPWORN_OFFSET UNITYSDK_OFFSET(0xD6EB3B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETEQUIPBELONGEDONEBASEDINDEX_OFFSET UNITYSDK_OFFSET(0xD6EE4C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANTAKEOFFEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EE6B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSPEQUIPSTATUSIFTAKEOFFEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EC370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANWEARNEWEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EE710)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSPEQUIPSTATUSIFWEAREQUIP_OFFSET UNITYSDK_OFFSET(0xD6EC020)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETEMPTYSLOTID_OFFSET UNITYSDK_OFFSET(0xD6EE8E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_ISSLOTALLEQUIPPED_OFFSET UNITYSDK_OFFSET(0xD6EBD20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETFIRSTEMPTYSLOT_OFFSET UNITYSDK_OFFSET(0xD6EE780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETWORNEQUIPBYAVATAR_OFFSET UNITYSDK_OFFSET(0xD6D1050)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_PREREPLACEEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EE940)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYREPLACEEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EEAB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYREPLACEEQUIPBYLIST_OFFSET UNITYSDK_OFFSET(0xD6EEB90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_WEAREQUIP_OFFSET UNITYSDK_OFFSET(0xD6EED60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANCELPREREPLACEDEQUIPS_OFFSET UNITYSDK_OFFSET(0xD6EEE50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETEQUIPMENTMODIFIERSOURCE_OFFSET UNITYSDK_OFFSET(0xD6EF070)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpEquipSlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78808u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpEquipSlots = 0x10u;
    static constexpr ::std::size_t kField_m_PreUpdatedEquips = 0x18u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6ED130u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xD6ED0D0u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xD6ED0E0u;
    static constexpr ::std::uintptr_t kRva_m_IncreaseVersion = 0xD6ED0F0u;
    static constexpr ::std::uintptr_t kRva_GetAllSlotsEquppedByAvatar = 0xD6ED1C0u;
    static constexpr ::std::uintptr_t kRva_GetSlotIdByTeamSlot = 0xD6ED3D0u;
    static constexpr ::std::uintptr_t kRva_TryGetSlotById = 0xD6ED4E0u;
    static constexpr ::std::uintptr_t kRva_HasUnlockedSlot = 0xD6ED5E0u;
    static constexpr ::std::uintptr_t kRva_GetAllEquippedSlots = 0xD6ED7C0u;
    static constexpr ::std::uintptr_t kRva_ClearAllSpEquips = 0xD6ED920u;
    static constexpr ::std::uintptr_t kRva_GetAllEquippedSpEquips = 0xD6EDB00u;
    static constexpr ::std::uintptr_t kRva_GetAllSpEquipSlotUiDatas = 0xD6EE080u;
    static constexpr ::std::uintptr_t kRva_TryGetWornEquipByEquipId = 0xD6EE290u;
    static constexpr ::std::uintptr_t kRva_TryGetEquipBelongedSlot = 0xD6EE3A0u;
    static constexpr ::std::uintptr_t kRva_IsEquipWorn = 0xD6EB3B0u;
    static constexpr ::std::uintptr_t kRva_GetEquipBelongedOneBasedIndex = 0xD6EE4C0u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeOffEquip = 0xD6EE6B0u;
    static constexpr ::std::uintptr_t kRva_TryGetSpEquipStatusIfTakeOffEquip = 0xD6EC370u;
    static constexpr ::std::uintptr_t kRva_m_CanWearNewEquip = 0xD6EE710u;
    static constexpr ::std::uintptr_t kRva_TryGetSpEquipStatusIfWearEquip = 0xD6EC020u;
    static constexpr ::std::uintptr_t kRva_TryGetEmptySlotId = 0xD6EE8E0u;
    static constexpr ::std::uintptr_t kRva_IsSlotAllEquipped = 0xD6EBD20u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstEmptySlot = 0xD6EE780u;
    static constexpr ::std::uintptr_t kRva_TryGetWornEquipByAvatar = 0xD6D1050u;
    static constexpr ::std::uintptr_t kRva_PreReplaceEquip = 0xD6EE940u;
    static constexpr ::std::uintptr_t kRva_TryReplaceEquip = 0xD6EEAB0u;
    static constexpr ::std::uintptr_t kRva_TryReplaceEquipByList = 0xD6EEB90u;
    static constexpr ::std::uintptr_t kRva_WearEquip = 0xD6EED60u;
    static constexpr ::std::uintptr_t kRva_CancelPreReplacedEquips = 0xD6EEE50u;
    static constexpr ::std::uintptr_t kRva_GetEquipmentModifierSource = 0xD6EF070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpEquipSlotInfo_TypeDefinitionIndex = 78808u;
#pragma pack(push, 1)
class SpEquipSlotInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpEquipSlotData*>* m_SpEquipSlots; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::SpecialEquip*>* m_PreUpdatedEquips; // 0x18
    ::System::UInt32 m_Version_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::SpEquipSlotData*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6ED130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::ActivityIdleLive::SpEquipSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::SpEquipSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xD6ED0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xD6ED0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IncreaseVersion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_IncreaseVersion { static constexpr ::std::uintptr_t rva = 0xD6ED0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IncreaseVersion"; using Fn = Fn_m_IncreaseVersion; };
    ::System::Void m_IncreaseVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_INCREASEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_INCREASEVERSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllSlotsEquppedByAvatar = ::Il2CppList<::RPG::Client::ActivityIdleLive::SpEquipSlotData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetAllSlotsEquppedByAvatar { static constexpr ::std::uintptr_t rva = 0xD6ED1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSlotsEquppedByAvatar"; using Fn = Fn_GetAllSlotsEquppedByAvatar; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpEquipSlotData*>* GetAllSlotsEquppedByAvatar(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLSLOTSEQUPPEDBYAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::SpEquipSlotData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLSLOTSEQUPPEDBYAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotIdByTeamSlot = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotIdByTeamSlot { static constexpr ::std::uintptr_t rva = 0xD6ED3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotIdByTeamSlot"; using Fn = Fn_GetSlotIdByTeamSlot; };
    ::System::UInt32 GetSlotIdByTeamSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETSLOTIDBYTEAMSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETSLOTIDBYTEAMSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSlotById = ::RPG::Client::ActivityIdleLive::SpEquipSlotData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetSlotById { static constexpr ::std::uintptr_t rva = 0xD6ED4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSlotById"; using Fn = Fn_TryGetSlotById; };
    ::RPG::Client::ActivityIdleLive::SpEquipSlotData* TryGetSlotById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSLOTBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSLOTBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasUnlockedSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnlockedSlot { static constexpr ::std::uintptr_t rva = 0xD6ED5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnlockedSlot"; using Fn = Fn_HasUnlockedSlot; };
    ::System::Boolean HasUnlockedSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_HASUNLOCKEDSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_HASUNLOCKEDSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEquippedSlots = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEquippedSlots { static constexpr ::std::uintptr_t rva = 0xD6ED7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquippedSlots"; using Fn = Fn_GetAllEquippedSlots; };
    ::Il2CppObject* GetAllEquippedSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLEQUIPPEDSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLEQUIPPEDSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllSpEquips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllSpEquips { static constexpr ::std::uintptr_t rva = 0xD6ED920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllSpEquips"; using Fn = Fn_ClearAllSpEquips; };
    ::System::Void ClearAllSpEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CLEARALLSPEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CLEARALLSPEQUIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEquippedSpEquips = ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEquippedSpEquips { static constexpr ::std::uintptr_t rva = 0xD6EDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquippedSpEquips"; using Fn = Fn_GetAllEquippedSpEquips; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* GetAllEquippedSpEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLEQUIPPEDSPEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLEQUIPPEDSPEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllSpEquipSlotUiDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetAllSpEquipSlotUiDatas { static constexpr ::std::uintptr_t rva = 0xD6EE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSpEquipSlotUiDatas"; using Fn = Fn_GetAllSpEquipSlotUiDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* GetAllSpEquipSlotUiDatas(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLSPEQUIPSLOTUIDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETALLSPEQUIPSLOTUIDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetWornEquipByEquipId = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetWornEquipByEquipId { static constexpr ::std::uintptr_t rva = 0xD6EE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetWornEquipByEquipId"; using Fn = Fn_TryGetWornEquipByEquipId; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* TryGetWornEquipByEquipId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETWORNEQUIPBYEQUIPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETWORNEQUIPBYEQUIPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetEquipBelongedSlot = ::RPG::Client::ActivityIdleLive::SpEquipSlotData* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_TryGetEquipBelongedSlot { static constexpr ::std::uintptr_t rva = 0xD6EE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEquipBelongedSlot"; using Fn = Fn_TryGetEquipBelongedSlot; };
    ::RPG::Client::ActivityIdleLive::SpEquipSlotData* TryGetEquipBelongedSlot(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETEQUIPBELONGEDSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotData* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETEQUIPBELONGEDSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquipWorn = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_IsEquipWorn { static constexpr ::std::uintptr_t rva = 0xD6EB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipWorn"; using Fn = Fn_IsEquipWorn; };
    ::System::Boolean IsEquipWorn(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_ISEQUIPWORN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_ISEQUIPWORN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipBelongedOneBasedIndex = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_GetEquipBelongedOneBasedIndex { static constexpr ::std::uintptr_t rva = 0xD6EE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipBelongedOneBasedIndex"; using Fn = Fn_GetEquipBelongedOneBasedIndex; };
    ::System::Int32 GetEquipBelongedOneBasedIndex(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETEQUIPBELONGEDONEBASEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETEQUIPBELONGEDONEBASEDINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanTakeOffEquip = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_m_CanTakeOffEquip { static constexpr ::std::uintptr_t rva = 0xD6EE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeOffEquip"; using Fn = Fn_m_CanTakeOffEquip; };
    ::System::Boolean m_CanTakeOffEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANTAKEOFFEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANTAKEOFFEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSpEquipStatusIfTakeOffEquip = ::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_TryGetSpEquipStatusIfTakeOffEquip { static constexpr ::std::uintptr_t rva = 0xD6EC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSpEquipStatusIfTakeOffEquip"; using Fn = Fn_TryGetSpEquipStatusIfTakeOffEquip; };
    ::Il2CppList<::Il2CppObject*>* TryGetSpEquipStatusIfTakeOffEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSPEQUIPSTATUSIFTAKEOFFEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSPEQUIPSTATUSIFTAKEOFFEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanWearNewEquip = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_m_CanWearNewEquip { static constexpr ::std::uintptr_t rva = 0xD6EE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanWearNewEquip"; using Fn = Fn_m_CanWearNewEquip; };
    ::System::Boolean m_CanWearNewEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANWEARNEWEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANWEARNEWEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSpEquipStatusIfWearEquip = ::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_TryGetSpEquipStatusIfWearEquip { static constexpr ::std::uintptr_t rva = 0xD6EC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSpEquipStatusIfWearEquip"; using Fn = Fn_TryGetSpEquipStatusIfWearEquip; };
    ::Il2CppList<::Il2CppObject*>* TryGetSpEquipStatusIfWearEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSPEQUIPSTATUSIFWEAREQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETSPEQUIPSTATUSIFWEAREQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetEmptySlotId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetEmptySlotId { static constexpr ::std::uintptr_t rva = 0xD6EE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEmptySlotId"; using Fn = Fn_TryGetEmptySlotId; };
    ::System::UInt32 TryGetEmptySlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETEMPTYSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETEMPTYSLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSlotAllEquipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSlotAllEquipped { static constexpr ::std::uintptr_t rva = 0xD6EBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSlotAllEquipped"; using Fn = Fn_IsSlotAllEquipped; };
    ::System::Boolean IsSlotAllEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_ISSLOTALLEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_ISSLOTALLEQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstEmptySlot = ::RPG::Client::ActivityIdleLive::SpEquipSlotData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFirstEmptySlot { static constexpr ::std::uintptr_t rva = 0xD6EE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstEmptySlot"; using Fn = Fn_m_GetFirstEmptySlot; };
    ::RPG::Client::ActivityIdleLive::SpEquipSlotData* m_GetFirstEmptySlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETFIRSTEMPTYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETFIRSTEMPTYSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetWornEquipByAvatar = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_TryGetWornEquipByAvatar { static constexpr ::std::uintptr_t rva = 0xD6D1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetWornEquipByAvatar"; using Fn = Fn_TryGetWornEquipByAvatar; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* TryGetWornEquipByAvatar(::System::UInt32 a1, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETWORNEQUIPBYAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYGETWORNEQUIPBYAVATAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PreReplaceEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_PreReplaceEquip { static constexpr ::std::uintptr_t rva = 0xD6EE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreReplaceEquip"; using Fn = Fn_PreReplaceEquip; };
    ::System::Void PreReplaceEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_PREREPLACEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_PREREPLACEEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryReplaceEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_TryReplaceEquip { static constexpr ::std::uintptr_t rva = 0xD6EEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReplaceEquip"; using Fn = Fn_TryReplaceEquip; };
    ::System::Void TryReplaceEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYREPLACEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYREPLACEEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryReplaceEquipByList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>*, const ::MethodInfo*);
    struct Hook_TryReplaceEquipByList { static constexpr ::std::uintptr_t rva = 0xD6EEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReplaceEquipByList"; using Fn = Fn_TryReplaceEquipByList; };
    ::System::Void TryReplaceEquipByList(::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYREPLACEEQUIPBYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_TRYREPLACEEQUIPBYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WearEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WearEquip { static constexpr ::std::uintptr_t rva = 0xD6EED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WearEquip"; using Fn = Fn_WearEquip; };
    ::System::Void WearEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_WEAREQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_WEAREQUIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CancelPreReplacedEquips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPreReplacedEquips { static constexpr ::std::uintptr_t rva = 0xD6EEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPreReplacedEquips"; using Fn = Fn_CancelPreReplacedEquips; };
    ::System::Void CancelPreReplacedEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANCELPREREPLACEDEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_CANCELPREREPLACEDEQUIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipmentModifierSource = ::IGHJBLHCOOI* (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetEquipmentModifierSource { static constexpr ::std::uintptr_t rva = 0xD6EF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipmentModifierSource"; using Fn = Fn_GetEquipmentModifierSource; };
    ::IGHJBLHCOOI* GetEquipmentModifierSource(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETEQUIPMENTMODIFIERSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGHJBLHCOOI* (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTINFO_GETEQUIPMENTMODIFIERSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpEquipSlotInfo) == 0x28, "SpEquipSlotInfo size mismatch");
static_assert(offsetof(SpEquipSlotInfo, m_SpEquipSlots) == 0x10, "SpEquipSlotInfo.m_SpEquipSlots offset mismatch");
static_assert(offsetof(SpEquipSlotInfo, m_PreUpdatedEquips) == 0x18, "SpEquipSlotInfo.m_PreUpdatedEquips offset mismatch");
static_assert(offsetof(SpEquipSlotInfo, m_Version_k_u_BackingField) == 0x20, "SpEquipSlotInfo.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
