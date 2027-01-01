#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7576D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF757700)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF757750)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SYNCPASSENGERDATA_OFFSET UNITYSDK_OFFSET(0xF7578F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_ADDSTATUS_OFFSET UNITYSDK_OFFSET(0xF757B40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SUBSTATUS_OFFSET UNITYSDK_OFFSET(0xF757C10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_HASCHANGE_OFFSET UNITYSDK_OFFSET(0xF757D00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETCHANGESTATUSTYPEINT_OFFSET UNITYSDK_OFFSET(0xF757D50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETOLDSTATUSVAL_OFFSET UNITYSDK_OFFSET(0xF757EB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETCURSTATUSVAL_OFFSET UNITYSDK_OFFSET(0xF757F60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETOLDSTATUSINFO_OFFSET UNITYSDK_OFFSET(0xF758030)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_PASSENGERID_OFFSET UNITYSDK_OFFSET(0xF758070)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SET_PASSENGERID_OFFSET UNITYSDK_OFFSET(0xF758080)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_RELATEDPASSENGERDATA_OFFSET UNITYSDK_OFFSET(0xF757E50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_ISLEADER_OFFSET UNITYSDK_OFFSET(0xF758090)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SET_ISLEADER_OFFSET UNITYSDK_OFFSET(0xF7580A0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerChangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77734u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OldStatusInfo = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_PassengerID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsLeader_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7576D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF757700u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF757750u;
    static constexpr ::std::uintptr_t kRva_SyncPassengerData = 0xF7578F0u;
    static constexpr ::std::uintptr_t kRva_AddStatus = 0xF757B40u;
    static constexpr ::std::uintptr_t kRva_SubStatus = 0xF757C10u;
    static constexpr ::std::uintptr_t kRva_HasChange = 0xF757D00u;
    static constexpr ::std::uintptr_t kRva_GetChangeStatusTypeInt = 0xF757D50u;
    static constexpr ::std::uintptr_t kRva_GetOldStatusVal = 0xF757EB0u;
    static constexpr ::std::uintptr_t kRva_GetCurStatusVal = 0xF757F60u;
    static constexpr ::std::uintptr_t kRva_GetOldStatusInfo = 0xF758030u;
    static constexpr ::std::uintptr_t kRva_get_PassengerID = 0xF758070u;
    static constexpr ::std::uintptr_t kRva_set_PassengerID = 0xF758080u;
    static constexpr ::std::uintptr_t kRva_get_RelatedPassengerData = 0xF757E50u;
    static constexpr ::std::uintptr_t kRva_get_IsLeader = 0xF758090u;
    static constexpr ::std::uintptr_t kRva_set_IsLeader = 0xF7580A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerChangeInfo_TypeDefinitionIndex = 77734u;
#pragma pack(push, 1)
class TrainPartyPassengerChangeInfo : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo* m_OldStatusInfo; // 0x10
    ::RPG::Client::TrainParty::TrainPartyGameInstance* m_Owner; // 0x18
    ::System::UInt32 m_PassengerID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsLeader_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7576D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF757700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::TrainParty::TrainPartyGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF757750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KICEGHDKACP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPassengerData = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*);
    struct Hook_SyncPassengerData { static constexpr ::std::uintptr_t rva = 0xF7578F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPassengerData"; using Fn = Fn_SyncPassengerData; };
    ::System::Void SyncPassengerData(::RPG::Client::TrainParty::TrainPartyPassengerData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SYNCPASSENGERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SYNCPASSENGERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddStatus { static constexpr ::std::uintptr_t rva = 0xF757B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStatus"; using Fn = Fn_AddStatus; };
    ::System::Void AddStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_ADDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_ADDSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SubStatus { static constexpr ::std::uintptr_t rva = 0xF757C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubStatus"; using Fn = Fn_SubStatus; };
    ::System::Void SubStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SUBSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SUBSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasChange { static constexpr ::std::uintptr_t rva = 0xF757D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChange"; using Fn = Fn_HasChange; };
    ::System::Boolean HasChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_HASCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_HASCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChangeStatusTypeInt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeStatusTypeInt { static constexpr ::std::uintptr_t rva = 0xF757D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeStatusTypeInt"; using Fn = Fn_GetChangeStatusTypeInt; };
    ::System::UInt32 GetChangeStatusTypeInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETCHANGESTATUSTYPEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETCHANGESTATUSTYPEINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOldStatusVal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOldStatusVal { static constexpr ::std::uintptr_t rva = 0xF757EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOldStatusVal"; using Fn = Fn_GetOldStatusVal; };
    ::System::UInt32 GetOldStatusVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETOLDSTATUSVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETOLDSTATUSVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurStatusVal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurStatusVal { static constexpr ::std::uintptr_t rva = 0xF757F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurStatusVal"; using Fn = Fn_GetCurStatusVal; };
    ::System::UInt32 GetCurStatusVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETCURSTATUSVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETCURSTATUSVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOldStatusInfo = ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOldStatusInfo { static constexpr ::std::uintptr_t rva = 0xF758030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOldStatusInfo"; using Fn = Fn_GetOldStatusInfo; };
    ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo* GetOldStatusInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETOLDSTATUSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GETOLDSTATUSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassengerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassengerID { static constexpr ::std::uintptr_t rva = 0xF758070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassengerID"; using Fn = Fn_get_PassengerID; };
    ::System::UInt32 get_PassengerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_PASSENGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_PASSENGERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassengerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassengerID { static constexpr ::std::uintptr_t rva = 0xF758080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassengerID"; using Fn = Fn_set_PassengerID; };
    ::System::Void set_PassengerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SET_PASSENGERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SET_PASSENGERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedPassengerData = ::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedPassengerData { static constexpr ::std::uintptr_t rva = 0xF757E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedPassengerData"; using Fn = Fn_get_RelatedPassengerData; };
    ::RPG::Client::TrainParty::TrainPartyPassengerData* get_RelatedPassengerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_RELATEDPASSENGERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_RELATEDPASSENGERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeader { static constexpr ::std::uintptr_t rva = 0xF758090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeader"; using Fn = Fn_get_IsLeader; };
    ::System::Boolean get_IsLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_ISLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_GET_ISLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLeader = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLeader { static constexpr ::std::uintptr_t rva = 0xF7580A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLeader"; using Fn = Fn_set_IsLeader; };
    ::System::Void set_IsLeader(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SET_ISLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERCHANGEINFO_SET_ISLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerChangeInfo) == 0x28, "TrainPartyPassengerChangeInfo size mismatch");
static_assert(offsetof(TrainPartyPassengerChangeInfo, m_OldStatusInfo) == 0x10, "TrainPartyPassengerChangeInfo.m_OldStatusInfo offset mismatch");
static_assert(offsetof(TrainPartyPassengerChangeInfo, m_Owner) == 0x18, "TrainPartyPassengerChangeInfo.m_Owner offset mismatch");
static_assert(offsetof(TrainPartyPassengerChangeInfo, m_PassengerID_k_u_BackingField) == 0x20, "TrainPartyPassengerChangeInfo.m_PassengerID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerChangeInfo, m_IsLeader_k_u_BackingField) == 0x24, "TrainPartyPassengerChangeInfo.m_IsLeader_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
