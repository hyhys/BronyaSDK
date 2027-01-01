#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD72D600)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xD72D700)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTYWITHCUSTOMMAXSELECTION_OFFSET UNITYSDK_OFFSET(0xD72D8E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEFULLTEAM_OFFSET UNITYSDK_OFFSET(0xD72D970)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_OFFSET UNITYSDK_OFFSET(0xD72DE40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_OFFSET_2 UNITYSDK_OFFSET(0xD72E3D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_OVERRIDEREPOSITORY_OFFSET UNITYSDK_OFFSET(0xD72E850)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETFULLTEAM_OFFSET UNITYSDK_OFFSET(0xD72DA40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SYNCSERVERTEAM_OFFSET UNITYSDK_OFFSET(0xD72E8A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CLEARMEMBERS_OFFSET UNITYSDK_OFFSET(0xD72E900)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETISINEDITMODE_OFFSET UNITYSDK_OFFSET(0xD72E980)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0xD72E9D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERIDS_OFFSET UNITYSDK_OFFSET(0xD72EA10)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMEMBERS_OFFSET UNITYSDK_OFFSET(0xD72CE50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD72EC70)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISFULL_OFFSET UNITYSDK_OFFSET(0xD72ECF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISSAMETEAM_OFFSET UNITYSDK_OFFSET(0xD72ED80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETFIRSTEMPTYINDEX_OFFSET UNITYSDK_OFFSET(0xD72EFA0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETTEAMINDEXBYMARBLESEALDATA_OFFSET UNITYSDK_OFFSET(0xD72F020)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESEALDATABYTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xD72F0A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMARBLESEALDATABYTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xD72F110)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESUBSEALDATABYTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xD72F1A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERSCOUNT_OFFSET UNITYSDK_OFFSET(0xD72F220)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ADDMEMBER_OFFSET UNITYSDK_OFFSET(0xD72F340)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETMEMBER_OFFSET UNITYSDK_OFFSET(0xD72F400)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_REMOVEMEMBER_OFFSET UNITYSDK_OFFSET(0xD72F4C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GET_MAXSELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD72F600)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SET_MAXSELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD72F610)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleTeamSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79551u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Repository = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedMarbleSeals = 0x18u;
    static constexpr ::std::size_t kField_m_IsInEditMode = 0x20u;
    static constexpr ::std::size_t kField_m_MaxSelectionCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_GameMode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD72D600u;
    static constexpr ::std::uintptr_t kRva_CreateEmpty = 0xD72D700u;
    static constexpr ::std::uintptr_t kRva_CreateEmptyWithCustomMaxSelection = 0xD72D8E0u;
    static constexpr ::std::uintptr_t kRva_CreateFullTeam = 0xD72D970u;
    static constexpr ::std::uintptr_t kRva_CreateWithDefaultMembers = 0xD72DE40u;
    static constexpr ::std::uintptr_t kRva_CreateWithDefaultMembers_2 = 0xD72E3D0u;
    static constexpr ::std::uintptr_t kRva_OverrideRepository = 0xD72E850u;
    static constexpr ::std::uintptr_t kRva_SetFullTeam = 0xD72DA40u;
    static constexpr ::std::uintptr_t kRva_SyncServerTeam = 0xD72E8A0u;
    static constexpr ::std::uintptr_t kRva_ClearMembers = 0xD72E900u;
    static constexpr ::std::uintptr_t kRva_SetIsInEditMode = 0xD72E980u;
    static constexpr ::std::uintptr_t kRva_GetMembers = 0xD72E9D0u;
    static constexpr ::std::uintptr_t kRva_GetMemberIDs = 0xD72EA10u;
    static constexpr ::std::uintptr_t kRva_GetOnFieldMembers = 0xD72CE50u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0xD72EC70u;
    static constexpr ::std::uintptr_t kRva_IsFull = 0xD72ECF0u;
    static constexpr ::std::uintptr_t kRva_IsSameTeam = 0xD72ED80u;
    static constexpr ::std::uintptr_t kRva_GetFirstEmptyIndex = 0xD72EFA0u;
    static constexpr ::std::uintptr_t kRva_GetTeamIndexByMarbleSealData = 0xD72F020u;
    static constexpr ::std::uintptr_t kRva_GetMarbleSealDataByTeamIndex = 0xD72F0A0u;
    static constexpr ::std::uintptr_t kRva_GetOnFieldMarbleSealDataByTeamIndex = 0xD72F110u;
    static constexpr ::std::uintptr_t kRva_GetMarbleSubSealDataByTeamIndex = 0xD72F1A0u;
    static constexpr ::std::uintptr_t kRva_GetMembersCount = 0xD72F220u;
    static constexpr ::std::uintptr_t kRva_AddMember = 0xD72F340u;
    static constexpr ::std::uintptr_t kRva_SetMember = 0xD72F400u;
    static constexpr ::std::uintptr_t kRva_RemoveMember = 0xD72F4C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSelectionCount = 0xD72F600u;
    static constexpr ::std::uintptr_t kRva_set_MaxSelectionCount = 0xD72F610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleTeamSelection_TypeDefinitionIndex = 79551u;
#pragma pack(push, 1)
class MarbleTeamSelection : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityMarble::IMarbleRepository* m_Repository; // 0x10
    ::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* m_SelectedMarbleSeals; // 0x18
    ::System::Boolean m_IsInEditMode; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 m_MaxSelectionCount_k_u_BackingField; // 0x24
    ::FJPMJPEKLJL m_GameMode; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD72D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateEmpty = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_CreateEmpty { static constexpr ::std::uintptr_t rva = 0xD72D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmpty"; using Fn = Fn_CreateEmpty; };
    static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateEmpty(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateEmptyWithCustomMaxSelection = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::FJPMJPEKLJL, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateEmptyWithCustomMaxSelection { static constexpr ::std::uintptr_t rva = 0xD72D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmptyWithCustomMaxSelection"; using Fn = Fn_CreateEmptyWithCustomMaxSelection; };
    static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateEmptyWithCustomMaxSelection(::FJPMJPEKLJL a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTYWITHCUSTOMMAXSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::FJPMJPEKLJL, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEEMPTYWITHCUSTOMMAXSELECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateFullTeam = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::Il2CppObject*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_CreateFullTeam { static constexpr ::std::uintptr_t rva = 0xD72D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFullTeam"; using Fn = Fn_CreateFullTeam; };
    static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateFullTeam(::Il2CppObject* a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEFULLTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::Il2CppObject*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEFULLTEAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateWithDefaultMembers = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::Il2CppObject*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_CreateWithDefaultMembers { static constexpr ::std::uintptr_t rva = 0xD72DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithDefaultMembers"; using Fn = Fn_CreateWithDefaultMembers; };
    static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateWithDefaultMembers(::Il2CppObject* a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::Il2CppObject*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateWithDefaultMembers_2 = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::Il2CppObject*, ::FJPMJPEKLJL, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateWithDefaultMembers_2 { static constexpr ::std::uintptr_t rva = 0xD72E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithDefaultMembers"; using Fn = Fn_CreateWithDefaultMembers_2; };
    static ::RPG::Client::ActivityMarble::MarbleTeamSelection* CreateWithDefaultMembers_2(::Il2CppObject* a1, ::FJPMJPEKLJL a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(::Il2CppObject*, ::FJPMJPEKLJL, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CREATEWITHDEFAULTMEMBERS_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OverrideRepository = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleRepository*, const ::MethodInfo*);
    struct Hook_OverrideRepository { static constexpr ::std::uintptr_t rva = 0xD72E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideRepository"; using Fn = Fn_OverrideRepository; };
    ::System::Void OverrideRepository(::RPG::Client::ActivityMarble::IMarbleRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_OVERRIDEREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_OVERRIDEREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFullTeam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFullTeam { static constexpr ::std::uintptr_t rva = 0xD72DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFullTeam"; using Fn = Fn_SetFullTeam; };
    ::System::Void SetFullTeam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETFULLTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETFULLTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncServerTeam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncServerTeam { static constexpr ::std::uintptr_t rva = 0xD72E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncServerTeam"; using Fn = Fn_SyncServerTeam; };
    ::System::Void SyncServerTeam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SYNCSERVERTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SYNCSERVERTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearMembers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMembers { static constexpr ::std::uintptr_t rva = 0xD72E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMembers"; using Fn = Fn_ClearMembers; };
    ::System::Void ClearMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CLEARMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_CLEARMEMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsInEditMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsInEditMode { static constexpr ::std::uintptr_t rva = 0xD72E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsInEditMode"; using Fn = Fn_SetIsInEditMode; };
    ::System::Void SetIsInEditMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETISINEDITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETISINEDITMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMembers = ::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMembers { static constexpr ::std::uintptr_t rva = 0xD72E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMembers"; using Fn = Fn_GetMembers; };
    ::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* GetMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMemberIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemberIDs { static constexpr ::std::uintptr_t rva = 0xD72EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberIDs"; using Fn = Fn_GetMemberIDs; };
    ::Il2CppList<::System::UInt32>* GetMemberIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnFieldMembers = ::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnFieldMembers { static constexpr ::std::uintptr_t rva = 0xD72CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnFieldMembers"; using Fn = Fn_GetOnFieldMembers; };
    ::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* GetOnFieldMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityMarble::IMarbleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD72EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFull { static constexpr ::std::uintptr_t rva = 0xD72ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFull"; using Fn = Fn_IsFull; };
    ::System::Boolean IsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSameTeam = ::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_IsSameTeam { static constexpr ::std::uintptr_t rva = 0xD72ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameTeam"; using Fn = Fn_IsSameTeam; };
    ::System::Boolean IsSameTeam(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISSAMETEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ISSAMETEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstEmptyIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstEmptyIndex { static constexpr ::std::uintptr_t rva = 0xD72EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstEmptyIndex"; using Fn = Fn_GetFirstEmptyIndex; };
    ::System::Int32 GetFirstEmptyIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETFIRSTEMPTYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETFIRSTEMPTYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamIndexByMarbleSealData = ::System::Int32 (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, const ::MethodInfo*);
    struct Hook_GetTeamIndexByMarbleSealData { static constexpr ::std::uintptr_t rva = 0xD72F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamIndexByMarbleSealData"; using Fn = Fn_GetTeamIndexByMarbleSealData; };
    ::System::Int32 GetTeamIndexByMarbleSealData(::RPG::Client::ActivityMarble::IMarbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETTEAMINDEXBYMARBLESEALDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETTEAMINDEXBYMARBLESEALDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleSealDataByTeamIndex = ::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMarbleSealDataByTeamIndex { static constexpr ::std::uintptr_t rva = 0xD72F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleSealDataByTeamIndex"; using Fn = Fn_GetMarbleSealDataByTeamIndex; };
    ::RPG::Client::ActivityMarble::IMarbleData* GetMarbleSealDataByTeamIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESEALDATABYTEAMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESEALDATABYTEAMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnFieldMarbleSealDataByTeamIndex = ::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOnFieldMarbleSealDataByTeamIndex { static constexpr ::std::uintptr_t rva = 0xD72F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnFieldMarbleSealDataByTeamIndex"; using Fn = Fn_GetOnFieldMarbleSealDataByTeamIndex; };
    ::RPG::Client::ActivityMarble::IMarbleData* GetOnFieldMarbleSealDataByTeamIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMARBLESEALDATABYTEAMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETONFIELDMARBLESEALDATABYTEAMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleSubSealDataByTeamIndex = ::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMarbleSubSealDataByTeamIndex { static constexpr ::std::uintptr_t rva = 0xD72F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleSubSealDataByTeamIndex"; using Fn = Fn_GetMarbleSubSealDataByTeamIndex; };
    ::RPG::Client::ActivityMarble::IMarbleData* GetMarbleSubSealDataByTeamIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESUBSEALDATABYTEAMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMARBLESUBSEALDATABYTEAMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMembersCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMembersCount { static constexpr ::std::uintptr_t rva = 0xD72F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMembersCount"; using Fn = Fn_GetMembersCount; };
    ::System::UInt32 GetMembersCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GETMEMBERSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMember = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, const ::MethodInfo*);
    struct Hook_AddMember { static constexpr ::std::uintptr_t rva = 0xD72F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMember"; using Fn = Fn_AddMember; };
    ::System::Void AddMember(::RPG::Client::ActivityMarble::IMarbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ADDMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_ADDMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMember = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMember { static constexpr ::std::uintptr_t rva = 0xD72F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMember"; using Fn = Fn_SetMember; };
    ::System::Void SetMember(::RPG::Client::ActivityMarble::IMarbleData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SETMEMBER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveMember = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, const ::MethodInfo*);
    struct Hook_RemoveMember { static constexpr ::std::uintptr_t rva = 0xD72F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMember"; using Fn = Fn_RemoveMember; };
    ::System::Void RemoveMember(::RPG::Client::ActivityMarble::IMarbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_REMOVEMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_REMOVEMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSelectionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSelectionCount { static constexpr ::std::uintptr_t rva = 0xD72F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSelectionCount"; using Fn = Fn_get_MaxSelectionCount; };
    ::System::Int32 get_MaxSelectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GET_MAXSELECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_GET_MAXSELECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSelectionCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxSelectionCount { static constexpr ::std::uintptr_t rva = 0xD72F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSelectionCount"; using Fn = Fn_set_MaxSelectionCount; };
    ::System::Void set_MaxSelectionCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SET_MAXSELECTIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLETEAMSELECTION_SET_MAXSELECTIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleTeamSelection) == 0x30, "MarbleTeamSelection size mismatch");
static_assert(offsetof(MarbleTeamSelection, m_Repository) == 0x10, "MarbleTeamSelection.m_Repository offset mismatch");
static_assert(offsetof(MarbleTeamSelection, m_SelectedMarbleSeals) == 0x18, "MarbleTeamSelection.m_SelectedMarbleSeals offset mismatch");
static_assert(offsetof(MarbleTeamSelection, m_IsInEditMode) == 0x20, "MarbleTeamSelection.m_IsInEditMode offset mismatch");
static_assert(offsetof(MarbleTeamSelection, m_MaxSelectionCount_k_u_BackingField) == 0x24, "MarbleTeamSelection.m_MaxSelectionCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleTeamSelection, m_GameMode) == 0x28, "MarbleTeamSelection.m_GameMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
