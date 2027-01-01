#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7576F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF75D780)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SETPASSENGERID_OFFSET UNITYSDK_OFFSET(0xF757840)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF757890)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_COPYTO_OFFSET UNITYSDK_OFFSET(0xF757A20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_ADDSTATUS_OFFSET UNITYSDK_OFFSET(0xF757BC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SUBSTATUS_OFFSET UNITYSDK_OFFSET(0xF757CA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_RESET_OFFSET UNITYSDK_OFFSET(0xF7587B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_ADD_OFFSET UNITYSDK_OFFSET(0xF75D8C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SUB_OFFSET UNITYSDK_OFFSET(0xF75D950)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xF75D9F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSVAL_OFFSET UNITYSDK_OFFSET(0xF757F20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETRANKCONFIG_OFFSET UNITYSDK_OFFSET(0xF75DA40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSRANKVALUE_OFFSET UNITYSDK_OFFSET(0xF754BF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSRANKUPPROGRESS_OFFSET UNITYSDK_OFFSET(0xF75DAF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_UPDATESTATUSRANKVAL_OFFSET UNITYSDK_OFFSET(0xF75D7D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GET_PASSENGERID_OFFSET UNITYSDK_OFFSET(0xF75DCD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SET_PASSENGERID_OFFSET UNITYSDK_OFFSET(0xF75DCE0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerStatusInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77746u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Exp = 0x10u;
    static constexpr ::std::size_t kField_m_PassengerID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_StatusRankVal = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7576F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF75D780u;
    static constexpr ::std::uintptr_t kRva_SetPassengerID = 0xF757840u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF757890u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xF757A20u;
    static constexpr ::std::uintptr_t kRva_AddStatus = 0xF757BC0u;
    static constexpr ::std::uintptr_t kRva_SubStatus = 0xF757CA0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF7587B0u;
    static constexpr ::std::uintptr_t kRva_Add = 0xF75D8C0u;
    static constexpr ::std::uintptr_t kRva_Sub = 0xF75D950u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF75D9F0u;
    static constexpr ::std::uintptr_t kRva_GetStatusVal = 0xF757F20u;
    static constexpr ::std::uintptr_t kRva_GetRankConfig = 0xF75DA40u;
    static constexpr ::std::uintptr_t kRva_GetStatusRankValue = 0xF754BF0u;
    static constexpr ::std::uintptr_t kRva_GetStatusRankUpProgress = 0xF75DAF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStatusRankVal = 0xF75D7D0u;
    static constexpr ::std::uintptr_t kRva_get_PassengerID = 0xF75DCD0u;
    static constexpr ::std::uintptr_t kRva_set_PassengerID = 0xF75DCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerStatusInfo_TypeDefinitionIndex = 77746u;
#pragma pack(push, 1)
class TrainPartyPassengerStatusInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_Exp; // 0x10
    ::System::UInt32 m_PassengerID_k_u_BackingField; // 0x14
    ::System::UInt32 m_StatusRankVal; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7576F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF75D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPassengerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPassengerID { static constexpr ::std::uintptr_t rva = 0xF757840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPassengerID"; using Fn = Fn_SetPassengerID; };
    ::System::Void SetPassengerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SETPASSENGERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SETPASSENGERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF757890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JCPMKHCPCPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xF757A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddStatus { static constexpr ::std::uintptr_t rva = 0xF757BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStatus"; using Fn = Fn_AddStatus; };
    ::System::Void AddStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_ADDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_ADDSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SubStatus { static constexpr ::std::uintptr_t rva = 0xF757CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubStatus"; using Fn = Fn_SubStatus; };
    ::System::Void SubStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SUBSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SUBSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF7587B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xF75D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sub = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo*, const ::MethodInfo*);
    struct Hook_Sub { static constexpr ::std::uintptr_t rva = 0xF75D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sub"; using Fn = Fn_Sub; };
    ::System::Void Sub(::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerStatusInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SUB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF75D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatusVal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatusVal { static constexpr ::std::uintptr_t rva = 0xF757F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusVal"; using Fn = Fn_GetStatusVal; };
    ::System::UInt32 GetStatusVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankConfig = ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankConfig { static constexpr ::std::uintptr_t rva = 0xF75DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankConfig"; using Fn = Fn_GetRankConfig; };
    ::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* GetRankConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETRANKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerStatusRankConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETRANKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatusRankValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatusRankValue { static constexpr ::std::uintptr_t rva = 0xF754BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusRankValue"; using Fn = Fn_GetStatusRankValue; };
    ::System::UInt32 GetStatusRankValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSRANKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSRANKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatusRankUpProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatusRankUpProgress { static constexpr ::std::uintptr_t rva = 0xF75DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusRankUpProgress"; using Fn = Fn_GetStatusRankUpProgress; };
    ::System::Single GetStatusRankUpProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSRANKUPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GETSTATUSRANKUPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateStatusRankVal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateStatusRankVal { static constexpr ::std::uintptr_t rva = 0xF75D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStatusRankVal"; using Fn = Fn_m_UpdateStatusRankVal; };
    ::System::Void m_UpdateStatusRankVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_UPDATESTATUSRANKVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_UPDATESTATUSRANKVAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassengerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassengerID { static constexpr ::std::uintptr_t rva = 0xF75DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassengerID"; using Fn = Fn_get_PassengerID; };
    ::System::UInt32 get_PassengerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GET_PASSENGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_GET_PASSENGERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassengerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassengerID { static constexpr ::std::uintptr_t rva = 0xF75DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassengerID"; using Fn = Fn_set_PassengerID; };
    ::System::Void set_PassengerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SET_PASSENGERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERSTATUSINFO_SET_PASSENGERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerStatusInfo) == 0x20, "TrainPartyPassengerStatusInfo size mismatch");
static_assert(offsetof(TrainPartyPassengerStatusInfo, m_Exp) == 0x10, "TrainPartyPassengerStatusInfo.m_Exp offset mismatch");
static_assert(offsetof(TrainPartyPassengerStatusInfo, m_PassengerID_k_u_BackingField) == 0x14, "TrainPartyPassengerStatusInfo.m_PassengerID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPassengerStatusInfo, m_StatusRankVal) == 0x18, "TrainPartyPassengerStatusInfo.m_StatusRankVal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
