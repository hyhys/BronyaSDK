#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define OMAHOHKIODJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD012AB0)
#define OMAHOHKIODJ_GET_KIND_OFFSET UNITYSDK_OFFSET(0xD012970)
#define OMAHOHKIODJ_SET_KIND_OFFSET UNITYSDK_OFFSET(0xD012980)
#define OMAHOHKIODJ_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xD012990)
#define OMAHOHKIODJ_SET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xD0129A0)
#define OMAHOHKIODJ_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD0129B0)
#define OMAHOHKIODJ_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD0129C0)
#define OMAHOHKIODJ_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xD0129D0)
#define OMAHOHKIODJ_SET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xD0129E0)
#define OMAHOHKIODJ_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0xD0129F0)
#define OMAHOHKIODJ_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0xD012A00)
#define OMAHOHKIODJ_GET_REWARDCONFIGIDS_OFFSET UNITYSDK_OFFSET(0xD012A10)
#define OMAHOHKIODJ_SET_REWARDCONFIGIDS_OFFSET UNITYSDK_OFFSET(0xD012A20)
#define OMAHOHKIODJ_GET_PRIMARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A30)
#define OMAHOHKIODJ_SET_PRIMARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A40)
#define OMAHOHKIODJ_GET_SECONDARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A50)
#define OMAHOHKIODJ_SET_SECONDARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A60)
#define OMAHOHKIODJ_GET_HASPRIMARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A70)
#define OMAHOHKIODJ_SET_HASPRIMARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A80)
#define OMAHOHKIODJ_GET_HASSECONDARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A90)
#define OMAHOHKIODJ_SET_HASSECONDARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012AA0)
#define OMAHOHKIODJ_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xD012B60)
#define OMAHOHKIODJ_NMOMLPEJLBB_OFFSET UNITYSDK_OFFSET(0xD012BB0)
#define OMAHOHKIODJ_LKPPEFIDCKK_OFFSET UNITYSDK_OFFSET(0xD012C30)
#define OMAHOHKIODJ_BJGPFEHLOMD_OFFSET UNITYSDK_OFFSET(0xD012DA0)
#define OMAHOHKIODJ_GNCJABCOPMB_OFFSET UNITYSDK_OFFSET(0xD012EA0)
#define OMAHOHKIODJ_KLMHLNAKOOO_OFFSET UNITYSDK_OFFSET(0xD012FA0)
#define OMAHOHKIODJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0130A0)
#define OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_EXIT_B_51_0_OFFSET UNITYSDK_OFFSET(0xD013350)
#define OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_RESTART_B_53_0_OFFSET UNITYSDK_OFFSET(0xD0133A0)
#define OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_SHOWREWARDDETAIL_B_55_0_OFFSET UNITYSDK_OFFSET(0xD013420)

namespace offsets {
struct OMAHOHKIODJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88113u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LCGBLFOHNFA = 0x18u;
    static constexpr ::std::size_t kField_m_HasPrimaryFailureTip_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Rewards_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HasSecondaryFailureTip_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_APHMKBFPPPD = 0x38u;
    static constexpr ::std::size_t kField_JKCDIDPOOKL = 0x40u;
    static constexpr ::std::size_t kField_DKJNGPGNIHP = 0x48u;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PrimaryFailureTip_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_EFCONIKEFBO = 0x60u;
    static constexpr ::std::size_t kField_m_SecondaryFailureTip_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Statistics_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_CurrentWave_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_RewardConfigIDs_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD012AB0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xD012970u;
    static constexpr int kSlot_get_Kind = 4;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xD012980u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0xD012990u;
    static constexpr int kSlot_get_CurrentWave = 5;
    static constexpr ::std::uintptr_t kRva_set_CurrentWave = 0xD0129A0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xD0129B0u;
    static constexpr int kSlot_get_IsNewRecord = 6;
    static constexpr ::std::uintptr_t kRva_set_IsNewRecord = 0xD0129C0u;
    static constexpr ::std::uintptr_t kRva_get_Statistics = 0xD0129D0u;
    static constexpr int kSlot_get_Statistics = 7;
    static constexpr ::std::uintptr_t kRva_set_Statistics = 0xD0129E0u;
    static constexpr ::std::uintptr_t kRva_get_Rewards = 0xD0129F0u;
    static constexpr int kSlot_get_Rewards = 8;
    static constexpr ::std::uintptr_t kRva_set_Rewards = 0xD012A00u;
    static constexpr ::std::uintptr_t kRva_get_RewardConfigIDs = 0xD012A10u;
    static constexpr ::std::uintptr_t kRva_set_RewardConfigIDs = 0xD012A20u;
    static constexpr ::std::uintptr_t kRva_get_PrimaryFailureTip = 0xD012A30u;
    static constexpr int kSlot_get_PrimaryFailureTip = 9;
    static constexpr ::std::uintptr_t kRva_set_PrimaryFailureTip = 0xD012A40u;
    static constexpr ::std::uintptr_t kRva_get_SecondaryFailureTip = 0xD012A50u;
    static constexpr int kSlot_get_SecondaryFailureTip = 10;
    static constexpr ::std::uintptr_t kRva_set_SecondaryFailureTip = 0xD012A60u;
    static constexpr ::std::uintptr_t kRva_get_HasPrimaryFailureTip = 0xD012A70u;
    static constexpr int kSlot_get_HasPrimaryFailureTip = 11;
    static constexpr ::std::uintptr_t kRva_set_HasPrimaryFailureTip = 0xD012A80u;
    static constexpr ::std::uintptr_t kRva_get_HasSecondaryFailureTip = 0xD012A90u;
    static constexpr int kSlot_get_HasSecondaryFailureTip = 12;
    static constexpr ::std::uintptr_t kRva_set_HasSecondaryFailureTip = 0xD012AA0u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xD012B60u;
    static constexpr ::std::uintptr_t kRva_NMOMLPEJLBB = 0xD012BB0u;
    static constexpr ::std::uintptr_t kRva_LKPPEFIDCKK = 0xD012C30u;
    static constexpr ::std::uintptr_t kRva_BJGPFEHLOMD = 0xD012DA0u;
    static constexpr int kSlot_BJGPFEHLOMD = 13;
    static constexpr ::std::uintptr_t kRva_GNCJABCOPMB = 0xD012EA0u;
    static constexpr int kSlot_GNCJABCOPMB = 14;
    static constexpr ::std::uintptr_t kRva_KLMHLNAKOOO = 0xD012FA0u;
    static constexpr int kSlot_KLMHLNAKOOO = 15;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0130A0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Exit_b_u_51_0 = 0xD013350u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Restart_b_u_53_0 = 0xD0133A0u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_ShowRewardDetail_b_u_55_0 = 0xD013420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMAHOHKIODJ_TypeDefinitionIndex = 88113u;
#pragma pack(push, 1)
class OMAHOHKIODJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Kind_k_u_BackingField; // 0x10
    ::Il2CppObject* LCGBLFOHNFA; // 0x18
    ::Il2CppObject* m_HasPrimaryFailureTip_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Rewards_k_u_BackingField; // 0x28
    ::Il2CppObject* m_HasSecondaryFailureTip_k_u_BackingField; // 0x30
    ::Il2CppObject* APHMKBFPPPD; // 0x38
    ::BJOHDMBHIHD* JKCDIDPOOKL; // 0x40
    ::Il2CppObject* DKJNGPGNIHP; // 0x48
    ::Il2CppObject* m_IsNewRecord_k_u_BackingField; // 0x50
    ::Il2CppObject* m_PrimaryFailureTip_k_u_BackingField; // 0x58
    ::DFCPCMAPJLI* EFCONIKEFBO; // 0x60
    ::Il2CppObject* m_SecondaryFailureTip_k_u_BackingField; // 0x68
    ::Il2CppObject* m_Statistics_k_u_BackingField; // 0x70
    ::Il2CppObject* m_CurrentWave_k_u_BackingField; // 0x78
    ::Il2CppObject* m_RewardConfigIDs_k_u_BackingField; // 0x80
    ::System::Boolean GFAMGLFOMGI; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJOHDMBHIHD*, ::DFCPCMAPJLI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD012AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJOHDMBHIHD* a1, ::DFCPCMAPJLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJOHDMBHIHD*, ::DFCPCMAPJLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Kind = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xD012970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::Il2CppObject* get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_KIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Kind() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xD012980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0xD012990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::Il2CppObject* get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_CURRENTWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentWave() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_CurrentWave = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentWave { static constexpr ::std::uintptr_t rva = 0xD0129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWave"; using Fn = Fn_set_CurrentWave; };
    ::System::Void set_CurrentWave(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_CURRENTWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_CURRENTWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xD0129B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::Il2CppObject* get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_ISNEWRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsNewRecord() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsNewRecord = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xD0129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRecord"; using Fn = Fn_set_IsNewRecord; };
    ::System::Void set_IsNewRecord(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_ISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_ISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Statistics = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Statistics { static constexpr ::std::uintptr_t rva = 0xD0129D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Statistics"; using Fn = Fn_get_Statistics; };
    ::Il2CppObject* get_Statistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_STATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_STATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Statistics() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Statistics = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Statistics { static constexpr ::std::uintptr_t rva = 0xD0129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Statistics"; using Fn = Fn_set_Statistics; };
    ::System::Void set_Statistics(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_STATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_STATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rewards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rewards { static constexpr ::std::uintptr_t rva = 0xD0129F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Rewards"; using Fn = Fn_get_Rewards; };
    ::Il2CppObject* get_Rewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_REWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_REWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Rewards() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Rewards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Rewards { static constexpr ::std::uintptr_t rva = 0xD012A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rewards"; using Fn = Fn_set_Rewards; };
    ::System::Void set_Rewards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_REWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_REWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardConfigIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardConfigIDs { static constexpr ::std::uintptr_t rva = 0xD012A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardConfigIDs"; using Fn = Fn_get_RewardConfigIDs; };
    ::Il2CppObject* get_RewardConfigIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_REWARDCONFIGIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_REWARDCONFIGIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardConfigIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RewardConfigIDs { static constexpr ::std::uintptr_t rva = 0xD012A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardConfigIDs"; using Fn = Fn_set_RewardConfigIDs; };
    ::System::Void set_RewardConfigIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_REWARDCONFIGIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_REWARDCONFIGIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrimaryFailureTip = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryFailureTip { static constexpr ::std::uintptr_t rva = 0xD012A30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PrimaryFailureTip"; using Fn = Fn_get_PrimaryFailureTip; };
    ::Il2CppObject* get_PrimaryFailureTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_PRIMARYFAILURETIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_PRIMARYFAILURETIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PrimaryFailureTip() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_PrimaryFailureTip = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PrimaryFailureTip { static constexpr ::std::uintptr_t rva = 0xD012A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrimaryFailureTip"; using Fn = Fn_set_PrimaryFailureTip; };
    ::System::Void set_PrimaryFailureTip(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_PRIMARYFAILURETIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_PRIMARYFAILURETIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SecondaryFailureTip = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondaryFailureTip { static constexpr ::std::uintptr_t rva = 0xD012A50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SecondaryFailureTip"; using Fn = Fn_get_SecondaryFailureTip; };
    ::Il2CppObject* get_SecondaryFailureTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_SECONDARYFAILURETIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_SECONDARYFAILURETIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SecondaryFailureTip() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_SecondaryFailureTip = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SecondaryFailureTip { static constexpr ::std::uintptr_t rva = 0xD012A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SecondaryFailureTip"; using Fn = Fn_set_SecondaryFailureTip; };
    ::System::Void set_SecondaryFailureTip(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_SECONDARYFAILURETIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_SECONDARYFAILURETIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasPrimaryFailureTip = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPrimaryFailureTip { static constexpr ::std::uintptr_t rva = 0xD012A70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HasPrimaryFailureTip"; using Fn = Fn_get_HasPrimaryFailureTip; };
    ::Il2CppObject* get_HasPrimaryFailureTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_HASPRIMARYFAILURETIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_HASPRIMARYFAILURETIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasPrimaryFailureTip() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_HasPrimaryFailureTip = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasPrimaryFailureTip { static constexpr ::std::uintptr_t rva = 0xD012A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasPrimaryFailureTip"; using Fn = Fn_set_HasPrimaryFailureTip; };
    ::System::Void set_HasPrimaryFailureTip(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_HASPRIMARYFAILURETIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_HASPRIMARYFAILURETIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSecondaryFailureTip = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSecondaryFailureTip { static constexpr ::std::uintptr_t rva = 0xD012A90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_HasSecondaryFailureTip"; using Fn = Fn_get_HasSecondaryFailureTip; };
    ::Il2CppObject* get_HasSecondaryFailureTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GET_HASSECONDARYFAILURETIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GET_HASSECONDARYFAILURETIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasSecondaryFailureTip() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_HasSecondaryFailureTip = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasSecondaryFailureTip { static constexpr ::std::uintptr_t rva = 0xD012AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSecondaryFailureTip"; using Fn = Fn_set_HasSecondaryFailureTip; };
    ::System::Void set_HasSecondaryFailureTip(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_SET_HASSECONDARYFAILURETIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_SET_HASSECONDARYFAILURETIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xD012B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMOMLPEJLBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMOMLPEJLBB { static constexpr ::std::uintptr_t rva = 0xD012BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMOMLPEJLBB"; using Fn = Fn_NMOMLPEJLBB; };
    ::System::Void NMOMLPEJLBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_NMOMLPEJLBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_NMOMLPEJLBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKPPEFIDCKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKPPEFIDCKK { static constexpr ::std::uintptr_t rva = 0xD012C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPPEFIDCKK"; using Fn = Fn_LKPPEFIDCKK; };
    ::System::Void LKPPEFIDCKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_LKPPEFIDCKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_LKPPEFIDCKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJGPFEHLOMD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BJGPFEHLOMD { static constexpr ::std::uintptr_t rva = 0xD012DA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BJGPFEHLOMD"; using Fn = Fn_BJGPFEHLOMD; };
    ::Il2CppObject* BJGPFEHLOMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_BJGPFEHLOMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_BJGPFEHLOMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BJGPFEHLOMD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GNCJABCOPMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GNCJABCOPMB { static constexpr ::std::uintptr_t rva = 0xD012EA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GNCJABCOPMB"; using Fn = Fn_GNCJABCOPMB; };
    ::Il2CppObject* GNCJABCOPMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GNCJABCOPMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GNCJABCOPMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GNCJABCOPMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_KLMHLNAKOOO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KLMHLNAKOOO { static constexpr ::std::uintptr_t rva = 0xD012FA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KLMHLNAKOOO"; using Fn = Fn_KLMHLNAKOOO; };
    ::Il2CppObject* KLMHLNAKOOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_KLMHLNAKOOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_KLMHLNAKOOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KLMHLNAKOOO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0130A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Exit_b_u_51_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Exit_b_u_51_0 { static constexpr ::std::uintptr_t rva = 0xD013350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleSettlementViewModel.get_Exit>b__51_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Exit_b_u_51_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Exit_b_u_51_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_EXIT_B_51_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_EXIT_B_51_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Restart_b_u_53_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Restart_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xD0133A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleSettlementViewModel.get_Restart>b__53_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Restart_b_u_53_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Restart_b_u_53_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_RESTART_B_53_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_RESTART_B_53_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_ShowRewardDetail_b_u_55_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_ShowRewardDetail_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xD013420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleSettlementViewModel.get_ShowRewardDetail>b__55_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_ShowRewardDetail_b_u_55_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_ShowRewardDetail_b_u_55_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_SHOWREWARDDETAIL_B_55_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAHOHKIODJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_SHOWREWARDDETAIL_B_55_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMAHOHKIODJ) == 0x90, "OMAHOHKIODJ size mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_Kind_k_u_BackingField) == 0x10, "OMAHOHKIODJ.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, LCGBLFOHNFA) == 0x18, "OMAHOHKIODJ.LCGBLFOHNFA offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_HasPrimaryFailureTip_k_u_BackingField) == 0x20, "OMAHOHKIODJ.m_HasPrimaryFailureTip_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_Rewards_k_u_BackingField) == 0x28, "OMAHOHKIODJ.m_Rewards_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_HasSecondaryFailureTip_k_u_BackingField) == 0x30, "OMAHOHKIODJ.m_HasSecondaryFailureTip_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, APHMKBFPPPD) == 0x38, "OMAHOHKIODJ.APHMKBFPPPD offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, JKCDIDPOOKL) == 0x40, "OMAHOHKIODJ.JKCDIDPOOKL offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, DKJNGPGNIHP) == 0x48, "OMAHOHKIODJ.DKJNGPGNIHP offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_IsNewRecord_k_u_BackingField) == 0x50, "OMAHOHKIODJ.m_IsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_PrimaryFailureTip_k_u_BackingField) == 0x58, "OMAHOHKIODJ.m_PrimaryFailureTip_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, EFCONIKEFBO) == 0x60, "OMAHOHKIODJ.EFCONIKEFBO offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_SecondaryFailureTip_k_u_BackingField) == 0x68, "OMAHOHKIODJ.m_SecondaryFailureTip_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_Statistics_k_u_BackingField) == 0x70, "OMAHOHKIODJ.m_Statistics_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_CurrentWave_k_u_BackingField) == 0x78, "OMAHOHKIODJ.m_CurrentWave_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, m_RewardConfigIDs_k_u_BackingField) == 0x80, "OMAHOHKIODJ.m_RewardConfigIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(OMAHOHKIODJ, GFAMGLFOMGI) == 0x88, "OMAHOHKIODJ.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
