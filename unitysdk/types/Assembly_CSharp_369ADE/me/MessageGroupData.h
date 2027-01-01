#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bn/BNBONMHGNND.h"

#define RPG_CLIENT_MESSAGEGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE6040)
#define RPG_CLIENT_MESSAGEGROUPDATA_SAFEGETSECTIONDATA_OFFSET UNITYSDK_OFFSET(0xEAE6150)
#define RPG_CLIENT_MESSAGEGROUPDATA_CLEARSTATUS_OFFSET UNITYSDK_OFFSET(0xEAE63A0)
#define RPG_CLIENT_MESSAGEGROUPDATA_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0xEAE6400)
#define RPG_CLIENT_MESSAGEGROUPDATA_GETALLSECTIONS_OFFSET UNITYSDK_OFFSET(0xEAE6780)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEAE6AE0)
#define RPG_CLIENT_MESSAGEGROUPDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEAE6AF0)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEAE6B00)
#define RPG_CLIENT_MESSAGEGROUPDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xEAE6B10)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEAE6B20)
#define RPG_CLIENT_MESSAGEGROUPDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xEAE6B30)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_SECTIONDATAS_OFFSET UNITYSDK_OFFSET(0xEAE6B40)
#define RPG_CLIENT_MESSAGEGROUPDATA_SET_SECTIONDATAS_OFFSET UNITYSDK_OFFSET(0xEAE6B50)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_LASTSECTIONDATA_OFFSET UNITYSDK_OFFSET(0xEAE6B60)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_LASTTIME_OFFSET UNITYSDK_OFFSET(0xEAE6C10)
#define RPG_CLIENT_MESSAGEGROUPDATA_SET_LASTTIME_OFFSET UNITYSDK_OFFSET(0xEAE6C20)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_ISWAITINGCHOOSE_OFFSET UNITYSDK_OFFSET(0xEAE6C30)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xEAE6D70)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xEAE7020)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_CANFINISH_OFFSET UNITYSDK_OFFSET(0xEAE71C0)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_ISEND_OFFSET UNITYSDK_OFFSET(0xEAE72F0)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_LINKEDMAINMISSIONS_OFFSET UNITYSDK_OFFSET(0xEAE7340)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWMISSION_OFFSET UNITYSDK_OFFSET(0xEAE7630)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWBATTLE_OFFSET UNITYSDK_OFFSET(0xEAE78D0)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_ISACTIVITY_OFFSET UNITYSDK_OFFSET(0xEAE7A00)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_INSCHEDULE_OFFSET UNITYSDK_OFFSET(0xEAE7A60)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_ALLSECTIONIDS_OFFSET UNITYSDK_OFFSET(0xEAE69E0)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_LATESTSECTIONID_OFFSET UNITYSDK_OFFSET(0xEAE64F0)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xEAE7BE0)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xEAE7E30)
#define RPG_CLIENT_MESSAGEGROUPDATA_GET_LINKMISSIONID_OFFSET UNITYSDK_OFFSET(0xEAE7F10)

namespace RPG::Client {
namespace offsets {
struct MessageGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69196u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SectionDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IsSubLineGroup = 0x24u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LastTime_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE6040u;
    static constexpr ::std::uintptr_t kRva_SafeGetSectionData = 0xEAE6150u;
    static constexpr ::std::uintptr_t kRva_ClearStatus = 0xEAE63A0u;
    static constexpr ::std::uintptr_t kRva_UpdateStatus = 0xEAE6400u;
    static constexpr ::std::uintptr_t kRva_GetAllSections = 0xEAE6780u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xEAE6AE0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xEAE6AF0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEAE6B00u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xEAE6B10u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xEAE6B20u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xEAE6B30u;
    static constexpr ::std::uintptr_t kRva_get_SectionDatas = 0xEAE6B40u;
    static constexpr ::std::uintptr_t kRva_set_SectionDatas = 0xEAE6B50u;
    static constexpr ::std::uintptr_t kRva_get_LastSectionData = 0xEAE6B60u;
    static constexpr ::std::uintptr_t kRva_get_LastTime = 0xEAE6C10u;
    static constexpr ::std::uintptr_t kRva_set_LastTime = 0xEAE6C20u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingChoose = 0xEAE6C30u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xEAE6D70u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDot = 0xEAE7020u;
    static constexpr ::std::uintptr_t kRva_get_CanFinish = 0xEAE71C0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0xEAE72F0u;
    static constexpr ::std::uintptr_t kRva_get_LinkedMainMissions = 0xEAE7340u;
    static constexpr ::std::uintptr_t kRva_get_ShowMission = 0xEAE7630u;
    static constexpr ::std::uintptr_t kRva_get_ShowBattle = 0xEAE78D0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivity = 0xEAE7A00u;
    static constexpr ::std::uintptr_t kRva_get_InSchedule = 0xEAE7A60u;
    static constexpr ::std::uintptr_t kRva_get_AllSectionIDs = 0xEAE69E0u;
    static constexpr ::std::uintptr_t kRva_get_LatestSectionID = 0xEAE64F0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xEAE7BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xEAE7E30u;
    static constexpr ::std::uintptr_t kRva_get_LinkMissionID = 0xEAE7F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageGroupData_TypeDefinitionIndex = 69196u;
#pragma pack(push, 1)
class MessageGroupData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MessageSectionData*>* m_SectionDatas_k_u_BackingField; // 0x10
    ::RPG::GameCore::MessageGroupRow* m_Row_k_u_BackingField; // 0x18
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x20
    ::System::Boolean IsSubLineGroup; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::BNBONMHGNND m_Status_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Int64 m_LastTime_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeGetSectionData = ::RPG::Client::MessageSectionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SafeGetSectionData { static constexpr ::std::uintptr_t rva = 0xEAE6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeGetSectionData"; using Fn = Fn_SafeGetSectionData; };
    ::RPG::Client::MessageSectionData* SafeGetSectionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_SAFEGETSECTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageSectionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_SAFEGETSECTIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearStatus { static constexpr ::std::uintptr_t rva = 0xEAE63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearStatus"; using Fn = Fn_ClearStatus; };
    ::System::Void ClearStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_CLEARSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_CLEARSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStatus = ::System::Void (*)(void*, ::BNBONMHGNND, ::System::Int64, const ::MethodInfo*);
    struct Hook_UpdateStatus { static constexpr ::std::uintptr_t rva = 0xEAE6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatus"; using Fn = Fn_UpdateStatus; };
    ::System::Void UpdateStatus(::BNBONMHGNND a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_UPDATESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBONMHGNND, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_UPDATESTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllSections = ::Il2CppList<::RPG::Client::MessageSectionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSections { static constexpr ::std::uintptr_t rva = 0xEAE6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSections"; using Fn = Fn_GetAllSections; };
    ::Il2CppList<::RPG::Client::MessageSectionData*>* GetAllSections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GETALLSECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MessageSectionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GETALLSECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xEAE6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xEAE6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MessageGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEAE6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MessageGroupRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MessageGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MessageGroupRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xEAE6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MessageGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MessageGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::BNBONMHGNND (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xEAE6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::BNBONMHGNND get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BNBONMHGNND (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::BNBONMHGNND, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xEAE6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::BNBONMHGNND a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBONMHGNND, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SectionDatas = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MessageSectionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionDatas { static constexpr ::std::uintptr_t rva = 0xEAE6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionDatas"; using Fn = Fn_get_SectionDatas; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MessageSectionData*>* get_SectionDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_SECTIONDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MessageSectionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_SECTIONDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SectionDatas = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MessageSectionData*>*, const ::MethodInfo*);
    struct Hook_set_SectionDatas { static constexpr ::std::uintptr_t rva = 0xEAE6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SectionDatas"; using Fn = Fn_set_SectionDatas; };
    ::System::Void set_SectionDatas(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MessageSectionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_SET_SECTIONDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MessageSectionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_SET_SECTIONDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastSectionData = ::RPG::Client::MessageSectionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSectionData { static constexpr ::std::uintptr_t rva = 0xEAE6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSectionData"; using Fn = Fn_get_LastSectionData; };
    ::RPG::Client::MessageSectionData* get_LastSectionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_LASTSECTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageSectionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_LASTSECTIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTime { static constexpr ::std::uintptr_t rva = 0xEAE6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTime"; using Fn = Fn_get_LastTime; };
    ::System::Int64 get_LastTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_LASTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_LASTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LastTime { static constexpr ::std::uintptr_t rva = 0xEAE6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastTime"; using Fn = Fn_set_LastTime; };
    ::System::Void set_LastTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_SET_LASTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_SET_LASTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitingChoose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingChoose { static constexpr ::std::uintptr_t rva = 0xEAE6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingChoose"; using Fn = Fn_get_IsWaitingChoose; };
    ::System::Boolean get_IsWaitingChoose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_ISWAITINGCHOOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_ISWAITINGCHOOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xEAE6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDot { static constexpr ::std::uintptr_t rva = 0xEAE7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDot"; using Fn = Fn_get_ShowRedDot; };
    ::System::Boolean get_ShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanFinish { static constexpr ::std::uintptr_t rva = 0xEAE71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanFinish"; using Fn = Fn_get_CanFinish; };
    ::System::Boolean get_CanFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_CANFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_CANFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0xEAE72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinkedMainMissions = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkedMainMissions { static constexpr ::std::uintptr_t rva = 0xEAE7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkedMainMissions"; using Fn = Fn_get_LinkedMainMissions; };
    ::Il2CppList<::System::UInt32>* get_LinkedMainMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_LINKEDMAINMISSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_LINKEDMAINMISSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowMission { static constexpr ::std::uintptr_t rva = 0xEAE7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowMission"; using Fn = Fn_get_ShowMission; };
    ::System::Boolean get_ShowMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBattle { static constexpr ::std::uintptr_t rva = 0xEAE78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBattle"; using Fn = Fn_get_ShowBattle; };
    ::System::Boolean get_ShowBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_SHOWBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivity { static constexpr ::std::uintptr_t rva = 0xEAE7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivity"; using Fn = Fn_get_IsActivity; };
    ::System::Boolean get_IsActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_ISACTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_ISACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InSchedule { static constexpr ::std::uintptr_t rva = 0xEAE7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InSchedule"; using Fn = Fn_get_InSchedule; };
    ::System::Boolean get_InSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_INSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_INSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllSectionIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllSectionIDs { static constexpr ::std::uintptr_t rva = 0xEAE69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllSectionIDs"; using Fn = Fn_get_AllSectionIDs; };
    ::Il2CppArray<::System::UInt32>* get_AllSectionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_ALLSECTIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_ALLSECTIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LatestSectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestSectionID { static constexpr ::std::uintptr_t rva = 0xEAE64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestSectionID"; using Fn = Fn_get_LatestSectionID; };
    ::System::UInt32 get_LatestSectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_LATESTSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_LATESTSECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xEAE7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xEAE7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinkMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkMissionID { static constexpr ::std::uintptr_t rva = 0xEAE7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkMissionID"; using Fn = Fn_get_LinkMissionID; };
    ::System::UInt32 get_LinkMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEGROUPDATA_GET_LINKMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEGROUPDATA_GET_LINKMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageGroupData) == 0x38, "MessageGroupData size mismatch");
static_assert(offsetof(MessageGroupData, m_SectionDatas_k_u_BackingField) == 0x10, "MessageGroupData.m_SectionDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageGroupData, m_Row_k_u_BackingField) == 0x18, "MessageGroupData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageGroupData, m_GroupID_k_u_BackingField) == 0x20, "MessageGroupData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageGroupData, IsSubLineGroup) == 0x24, "MessageGroupData.IsSubLineGroup offset mismatch");
static_assert(offsetof(MessageGroupData, m_Status_k_u_BackingField) == 0x28, "MessageGroupData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageGroupData, m_LastTime_k_u_BackingField) == 0x30, "MessageGroupData.m_LastTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
