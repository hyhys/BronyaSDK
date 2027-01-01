#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7580B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF758150)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF7581B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF758280)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SYNCPERSISTENTINFO_OFFSET UNITYSDK_OFFSET(0xF758380)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CLEARGAMEPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF758730)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SETISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF758800)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_PASSENGERID_OFFSET UNITYSDK_OFFSET(0xF758850)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_PASSENGERID_OFFSET UNITYSDK_OFFSET(0xF758860)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_REMAINSTEPNUM_OFFSET UNITYSDK_OFFSET(0xF758870)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF7588B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF758910)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF758920)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CANBELEADER_OFFSET UNITYSDK_OFFSET(0xF758930)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_CANBELEADER_OFFSET UNITYSDK_OFFSET(0xF758940)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF758950)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF758A70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISONTRAIN_OFFSET UNITYSDK_OFFSET(0xF758BD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISONTRAIN_OFFSET UNITYSDK_OFFSET(0xF758BE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISLEADER_OFFSET UNITYSDK_OFFSET(0xF757A80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF758BF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xF758CB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROUNDICONBGPATH_OFFSET UNITYSDK_OFFSET(0xF758EC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xF758F60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xF759170)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_MEETINGCARDPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF759380)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CARDPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF759420)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xF7594C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_CHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xF7594D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_STATRATIO_OFFSET UNITYSDK_OFFSET(0xF7594E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_STATRATIO_OFFSET UNITYSDK_OFFSET(0xF7594F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_AVATARNAMETEXT_OFFSET UNITYSDK_OFFSET(0xF74D030)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77735u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatusInfo = 0x10u;
    static constexpr ::std::size_t kField_DiaryInfo = 0x18u;
    static constexpr ::std::size_t kField_m_PassengerID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CanBeLeader_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_IsOnTrain_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField_m_StatRatio_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChallengeTimes_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7580B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF758150u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF7581B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF758280u;
    static constexpr ::std::uintptr_t kRva_SyncPersistentInfo = 0xF758380u;
    static constexpr ::std::uintptr_t kRva_ClearGameplayData = 0xF758730u;
    static constexpr ::std::uintptr_t kRva_SetIsUnlock = 0xF758800u;
    static constexpr ::std::uintptr_t kRva_get_PassengerID = 0xF758850u;
    static constexpr ::std::uintptr_t kRva_set_PassengerID = 0xF758860u;
    static constexpr ::std::uintptr_t kRva_get_RemainStepNum = 0xF758870u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF7588B0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF758910u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xF758920u;
    static constexpr ::std::uintptr_t kRva_get_CanBeLeader = 0xF758930u;
    static constexpr ::std::uintptr_t kRva_set_CanBeLeader = 0xF758940u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xF758950u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xF758A70u;
    static constexpr ::std::uintptr_t kRva_get_IsOnTrain = 0xF758BD0u;
    static constexpr ::std::uintptr_t kRva_set_IsOnTrain = 0xF758BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsLeader = 0xF757A80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF758BF0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xF758CB0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconBgPath = 0xF758EC0u;
    static constexpr ::std::uintptr_t kRva_get_ItemIconPath = 0xF758F60u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xF759170u;
    static constexpr ::std::uintptr_t kRva_get_MeetingCardPrefabPath = 0xF759380u;
    static constexpr ::std::uintptr_t kRva_get_CardPrefabPath = 0xF759420u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeTimes = 0xF7594C0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeTimes = 0xF7594D0u;
    static constexpr ::std::uintptr_t kRva_get_StatRatio = 0xF7594E0u;
    static constexpr ::std::uintptr_t kRva_set_StatRatio = 0xF7594F0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarNameText = 0xF74D030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerData_TypeDefinitionIndex = 77735u;
#pragma pack(push, 1)
class TrainPartyPassengerData : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo* StatusInfo; // 0x10
    ::RPG::Client::TrainParty::TrainPartyPassengerDiaryInfo* DiaryInfo; // 0x18
    ::System::UInt32 m_PassengerID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x24
    ::System::Boolean m_CanBeLeader_k_u_BackingField; // 0x25
    ::System::Boolean m_IsOnTrain_k_u_BackingField; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::UInt32 m_StatRatio_k_u_BackingField; // 0x28
    ::System::UInt32 m_ChallengeTimes_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7580B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF758150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(::KICEGHDKACP*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF7581B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainParty::TrainPartyPassengerData* Create(::KICEGHDKACP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(::KICEGHDKACP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF758280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KICEGHDKACP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPersistentInfo = ::System::Void (*)(void*, ::EAKNAOBLJGJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncPersistentInfo { static constexpr ::std::uintptr_t rva = 0xF758380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPersistentInfo"; using Fn = Fn_SyncPersistentInfo; };
    ::System::Void SyncPersistentInfo(::EAKNAOBLJGJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SYNCPERSISTENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAKNAOBLJGJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SYNCPERSISTENTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearGameplayData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearGameplayData { static constexpr ::std::uintptr_t rva = 0xF758730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGameplayData"; using Fn = Fn_ClearGameplayData; };
    ::System::Void ClearGameplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CLEARGAMEPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_CLEARGAMEPLAYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsUnlock { static constexpr ::std::uintptr_t rva = 0xF758800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsUnlock"; using Fn = Fn_SetIsUnlock; };
    ::System::Void SetIsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SETISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SETISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassengerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassengerID { static constexpr ::std::uintptr_t rva = 0xF758850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassengerID"; using Fn = Fn_get_PassengerID; };
    ::System::UInt32 get_PassengerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_PASSENGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_PASSENGERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassengerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassengerID { static constexpr ::std::uintptr_t rva = 0xF758860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassengerID"; using Fn = Fn_set_PassengerID; };
    ::System::Void set_PassengerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_PASSENGERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_PASSENGERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainStepNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainStepNum { static constexpr ::std::uintptr_t rva = 0xF758870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainStepNum"; using Fn = Fn_get_RemainStepNum; };
    ::System::UInt32 get_RemainStepNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_REMAINSTEPNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_REMAINSTEPNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TrainPartyPassengerConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF7588B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TrainPartyPassengerConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyPassengerConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF758910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF758920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanBeLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeLeader { static constexpr ::std::uintptr_t rva = 0xF758930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeLeader"; using Fn = Fn_get_CanBeLeader; };
    ::System::Boolean get_CanBeLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CANBELEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CANBELEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanBeLeader = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanBeLeader { static constexpr ::std::uintptr_t rva = 0xF758940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanBeLeader"; using Fn = Fn_set_CanBeLeader; };
    ::System::Void set_CanBeLeader(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_CANBELEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_CANBELEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xF758950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xF758A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOnTrain = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnTrain { static constexpr ::std::uintptr_t rva = 0xF758BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnTrain"; using Fn = Fn_get_IsOnTrain; };
    ::System::Boolean get_IsOnTrain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISONTRAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISONTRAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOnTrain = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOnTrain { static constexpr ::std::uintptr_t rva = 0xF758BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOnTrain"; using Fn = Fn_set_IsOnTrain; };
    ::System::Void set_IsOnTrain(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISONTRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_ISONTRAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeader { static constexpr ::std::uintptr_t rva = 0xF757A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeader"; using Fn = Fn_get_IsLeader; };
    ::System::Boolean get_IsLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ISLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF758BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xF758CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundIconBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconBgPath { static constexpr ::std::uintptr_t rva = 0xF758EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconBgPath"; using Fn = Fn_get_RoundIconBgPath; };
    ::System::String* get_RoundIconBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROUNDICONBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ROUNDICONBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xF758F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIconPath"; using Fn = Fn_get_ItemIconPath; };
    ::System::String* get_ItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_ITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xF759170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeetingCardPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeetingCardPrefabPath { static constexpr ::std::uintptr_t rva = 0xF759380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeetingCardPrefabPath"; using Fn = Fn_get_MeetingCardPrefabPath; };
    ::System::String* get_MeetingCardPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_MEETINGCARDPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_MEETINGCARDPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardPrefabPath { static constexpr ::std::uintptr_t rva = 0xF759420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardPrefabPath"; using Fn = Fn_get_CardPrefabPath; };
    ::System::String* get_CardPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CARDPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CARDPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeTimes { static constexpr ::std::uintptr_t rva = 0xF7594C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeTimes"; using Fn = Fn_get_ChallengeTimes; };
    ::System::UInt32 get_ChallengeTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CHALLENGETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_CHALLENGETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeTimes { static constexpr ::std::uintptr_t rva = 0xF7594D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeTimes"; using Fn = Fn_set_ChallengeTimes; };
    ::System::Void set_ChallengeTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_CHALLENGETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_CHALLENGETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatRatio { static constexpr ::std::uintptr_t rva = 0xF7594E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatRatio"; using Fn = Fn_get_StatRatio; };
    ::System::UInt32 get_StatRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_STATRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_STATRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StatRatio { static constexpr ::std::uintptr_t rva = 0xF7594F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatRatio"; using Fn = Fn_set_StatRatio; };
    ::System::Void set_StatRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_STATRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_SET_STATRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarNameText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarNameText { static constexpr ::std::uintptr_t rva = 0xF74D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarNameText"; using Fn = Fn_get_AvatarNameText; };
    ::System::String* get_AvatarNameText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_AVATARNAMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERDATA_GET_AVATARNAMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerData) == 0x30, "TrainPartyPassengerData size mismatch");
static_assert(offsetof(TrainPartyPassengerData, StatusInfo) == 0x10, "TrainPartyPassengerData.StatusInfo offset mismatch");
static_assert(offsetof(TrainPartyPassengerData, DiaryInfo) == 0x18, "TrainPartyPassengerData.DiaryInfo offset mismatch");
static_assert(offsetof(TrainPartyPassengerData, m_PassengerID_k_u_BackingField) == 0x20, "TrainPartyPassengerData.m_PassengerID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerData, m_IsUnlock_k_u_BackingField) == 0x24, "TrainPartyPassengerData.m_IsUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerData, m_CanBeLeader_k_u_BackingField) == 0x25, "TrainPartyPassengerData.m_CanBeLeader_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerData, m_IsOnTrain_k_u_BackingField) == 0x26, "TrainPartyPassengerData.m_IsOnTrain_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerData, m_StatRatio_k_u_BackingField) == 0x28, "TrainPartyPassengerData.m_StatRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerData, m_ChallengeTimes_k_u_BackingField) == 0x2C, "TrainPartyPassengerData.m_ChallengeTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
