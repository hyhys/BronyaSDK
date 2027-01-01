#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7886A0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CLEARCURTEAMMEMBERS_OFFSET UNITYSDK_OFFSET(0xF791AA0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CLEARALLMEMBERS_OFFSET UNITYSDK_OFFSET(0xF788E30)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF7888F0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REFRESHMEMBERS_OFFSET UNITYSDK_OFFSET(0xF78D2D0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SETSELECTEDMEMBERS_OFFSET UNITYSDK_OFFSET(0xF78D580)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SYNCPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF78D270)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REFRESHTEAMLEFTHPRATIO_OFFSET UNITYSDK_OFFSET(0xF78D920)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_HASALIVEAVATARHPLESSTHAN_OFFSET UNITYSDK_OFFSET(0xF78C410)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETALLMEMBERDATAS_OFFSET UNITYSDK_OFFSET(0xF791FD0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETCACHESORTEDALLMEMBERDATAS_OFFSET UNITYSDK_OFFSET(0xF792120)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETDEFAULTSELECTEDMEMBERS_OFFSET UNITYSDK_OFFSET(0xF7923E0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETDEFAULTAVATARDATAS_OFFSET UNITYSDK_OFFSET(0xF78B800)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_ISSELECTEDMEMBER_OFFSET UNITYSDK_OFFSET(0xF7926F0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETCANSELECTAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF792780)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SYNCMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xF791B50)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CREATEAVATAR_OFFSET UNITYSDK_OFFSET(0xF792D40)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REMOVEFROMCURMEMBERDATAS_OFFSET UNITYSDK_OFFSET(0xF792F50)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_TRYGETSPECIALAVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xF793000)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_ATTACKADD_OFFSET UNITYSDK_OFFSET(0xF793070)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_ATTACKADD_OFFSET UNITYSDK_OFFSET(0xF793080)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_DEFENCEADD_OFFSET UNITYSDK_OFFSET(0xF793090)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_DEFENCEADD_OFFSET UNITYSDK_OFFSET(0xF7930A0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_TOTALLEFTHPRATIO_OFFSET UNITYSDK_OFFSET(0xF7930B0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_TOTALLEFTHPRATIO_OFFSET UNITYSDK_OFFSET(0xF7930C0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_TOTALDEADHPRATIO_OFFSET UNITYSDK_OFFSET(0xF7930D0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_TOTALDEADHPRATIO_OFFSET UNITYSDK_OFFSET(0xF7930E0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_NEWDEADKEYS_OFFSET UNITYSDK_OFFSET(0xF7930F0)
#define RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_NEWDEADKEYS_OFFSET UNITYSDK_OFFSET(0xF793100)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonTeamData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71346u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurMemberDatas = 0x10u;
    static constexpr ::std::size_t kField_m_NewDeadKeys_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CacheAllMembers = 0x20u;
    static constexpr ::std::size_t kField_m_CacheSortedAllMembers = 0x28u;
    static constexpr ::std::size_t kField_m_AllMemberDataDict = 0x30u;
    static constexpr ::std::size_t kField_m_TotalLeftHPRatio_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DefenceAdd_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_TotalDeadHPRatio_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AttackAdd_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7886A0u;
    static constexpr ::std::uintptr_t kRva_ClearCurTeamMembers = 0xF791AA0u;
    static constexpr ::std::uintptr_t kRva_ClearAllMembers = 0xF788E30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF7888F0u;
    static constexpr ::std::uintptr_t kRva_RefreshMembers = 0xF78D2D0u;
    static constexpr ::std::uintptr_t kRva_SetSelectedMembers = 0xF78D580u;
    static constexpr ::std::uintptr_t kRva_SyncProperties = 0xF78D270u;
    static constexpr ::std::uintptr_t kRva_RefreshTeamLeftHPRatio = 0xF78D920u;
    static constexpr ::std::uintptr_t kRva_HasAliveAvatarHPLessThan = 0xF78C410u;
    static constexpr ::std::uintptr_t kRva_GetAllMemberDatas = 0xF791FD0u;
    static constexpr ::std::uintptr_t kRva_GetCacheSortedAllMemberDatas = 0xF792120u;
    static constexpr ::std::uintptr_t kRva_GetDefaultSelectedMembers = 0xF7923E0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultAvatarDatas = 0xF78B800u;
    static constexpr ::std::uintptr_t kRva_IsSelectedMember = 0xF7926F0u;
    static constexpr ::std::uintptr_t kRva_GetCanSelectAvatarList = 0xF792780u;
    static constexpr ::std::uintptr_t kRva_m_SyncMemberData = 0xF791B50u;
    static constexpr ::std::uintptr_t kRva_m_CreateAvatar = 0xF792D40u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFromCurMemberDatas = 0xF792F50u;
    static constexpr ::std::uintptr_t kRva_m_TryGetSpecialAvatarConfig = 0xF793000u;
    static constexpr ::std::uintptr_t kRva_get_AttackAdd = 0xF793070u;
    static constexpr ::std::uintptr_t kRva_set_AttackAdd = 0xF793080u;
    static constexpr ::std::uintptr_t kRva_get_DefenceAdd = 0xF793090u;
    static constexpr ::std::uintptr_t kRva_set_DefenceAdd = 0xF7930A0u;
    static constexpr ::std::uintptr_t kRva_get_TotalLeftHPRatio = 0xF7930B0u;
    static constexpr ::std::uintptr_t kRva_set_TotalLeftHPRatio = 0xF7930C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalDeadHPRatio = 0xF7930D0u;
    static constexpr ::std::uintptr_t kRva_set_TotalDeadHPRatio = 0xF7930E0u;
    static constexpr ::std::uintptr_t kRva_get_NewDeadKeys = 0xF7930F0u;
    static constexpr ::std::uintptr_t kRva_set_NewDeadKeys = 0xF793100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonTeamData_TypeDefinitionIndex = 71346u;
#pragma pack(push, 1)
class TreasureDungeonTeamData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TreasureDungeonTeamData__u_u_c;
    ::Il2CppArray<::RPG::Client::MemberData*>* m_CurMemberDatas; // 0x10
    ::Il2CppList<::System::UInt32>* m_NewDeadKeys_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::MemberData*>* m_CacheAllMembers; // 0x20
    ::Il2CppList<::RPG::Client::MemberData*>* m_CacheSortedAllMembers; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MemberData*>* m_AllMemberDataDict; // 0x30
    ::System::UInt32 m_TotalLeftHPRatio_k_u_BackingField; // 0x38
    ::System::UInt32 m_DefenceAdd_k_u_BackingField; // 0x3C
    ::System::UInt32 m_TotalDeadHPRatio_k_u_BackingField; // 0x40
    ::System::UInt32 m_AttackAdd_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7886A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCurTeamMembers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCurTeamMembers { static constexpr ::std::uintptr_t rva = 0xF791AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCurTeamMembers"; using Fn = Fn_ClearCurTeamMembers; };
    ::System::Void ClearCurTeamMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CLEARCURTEAMMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CLEARCURTEAMMEMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllMembers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllMembers { static constexpr ::std::uintptr_t rva = 0xF788E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllMembers"; using Fn = Fn_ClearAllMembers; };
    ::System::Void ClearAllMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CLEARALLMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CLEARALLMEMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF7888F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshMembers { static constexpr ::std::uintptr_t rva = 0xF78D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMembers"; using Fn = Fn_RefreshMembers; };
    ::System::Void RefreshMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REFRESHMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REFRESHMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSelectedMembers { static constexpr ::std::uintptr_t rva = 0xF78D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedMembers"; using Fn = Fn_SetSelectedMembers; };
    ::System::Void SetSelectedMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SETSELECTEDMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SETSELECTEDMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncProperties = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncProperties { static constexpr ::std::uintptr_t rva = 0xF78D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncProperties"; using Fn = Fn_SyncProperties; };
    ::System::Void SyncProperties(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SYNCPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SYNCPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshTeamLeftHPRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTeamLeftHPRatio { static constexpr ::std::uintptr_t rva = 0xF78D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTeamLeftHPRatio"; using Fn = Fn_RefreshTeamLeftHPRatio; };
    ::System::Void RefreshTeamLeftHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REFRESHTEAMLEFTHPRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REFRESHTEAMLEFTHPRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAliveAvatarHPLessThan = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasAliveAvatarHPLessThan { static constexpr ::std::uintptr_t rva = 0xF78C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAliveAvatarHPLessThan"; using Fn = Fn_HasAliveAvatarHPLessThan; };
    ::System::Boolean HasAliveAvatarHPLessThan(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_HASALIVEAVATARHPLESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_HASALIVEAVATARHPLESSTHAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllMemberDatas = ::Il2CppList<::RPG::Client::MemberData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMemberDatas { static constexpr ::std::uintptr_t rva = 0xF791FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMemberDatas"; using Fn = Fn_GetAllMemberDatas; };
    ::Il2CppList<::RPG::Client::MemberData*>* GetAllMemberDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETALLMEMBERDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MemberData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETALLMEMBERDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCacheSortedAllMemberDatas = ::Il2CppList<::RPG::Client::MemberData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCacheSortedAllMemberDatas { static constexpr ::std::uintptr_t rva = 0xF792120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCacheSortedAllMemberDatas"; using Fn = Fn_GetCacheSortedAllMemberDatas; };
    ::Il2CppList<::RPG::Client::MemberData*>* GetCacheSortedAllMemberDatas(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETCACHESORTEDALLMEMBERDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MemberData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETCACHESORTEDALLMEMBERDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultSelectedMembers = ::Il2CppList<::RPG::Client::MemberData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultSelectedMembers { static constexpr ::std::uintptr_t rva = 0xF7923E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultSelectedMembers"; using Fn = Fn_GetDefaultSelectedMembers; };
    ::Il2CppList<::RPG::Client::MemberData*>* GetDefaultSelectedMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETDEFAULTSELECTEDMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MemberData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETDEFAULTSELECTEDMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultAvatarDatas = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultAvatarDatas { static constexpr ::std::uintptr_t rva = 0xF78B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultAvatarDatas"; using Fn = Fn_GetDefaultAvatarDatas; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetDefaultAvatarDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETDEFAULTAVATARDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETDEFAULTAVATARDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSelectedMember = ::System::Boolean (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_IsSelectedMember { static constexpr ::std::uintptr_t rva = 0xF7926F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelectedMember"; using Fn = Fn_IsSelectedMember; };
    ::System::Boolean IsSelectedMember(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_ISSELECTEDMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_ISSELECTEDMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCanSelectAvatarList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanSelectAvatarList { static constexpr ::std::uintptr_t rva = 0xF792780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanSelectAvatarList"; using Fn = Fn_GetCanSelectAvatarList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetCanSelectAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETCANSELECTAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GETCANSELECTAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncMemberData = ::System::Void (*)(void*, ::FFMOAGPPHGP*, const ::MethodInfo*);
    struct Hook_m_SyncMemberData { static constexpr ::std::uintptr_t rva = 0xF791B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMemberData"; using Fn = Fn_m_SyncMemberData; };
    ::System::Void m_SyncMemberData(::FFMOAGPPHGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SYNCMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFMOAGPPHGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SYNCMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::FFMOAGPPHGP*, const ::MethodInfo*);
    struct Hook_m_CreateAvatar { static constexpr ::std::uintptr_t rva = 0xF792D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAvatar"; using Fn = Fn_m_CreateAvatar; };
    ::RPG::AvatarSystem::IAvatar* m_CreateAvatar(::FFMOAGPPHGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CREATEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::FFMOAGPPHGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_CREATEAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveFromCurMemberDatas = ::System::Void (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_m_RemoveFromCurMemberDatas { static constexpr ::std::uintptr_t rva = 0xF792F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveFromCurMemberDatas"; using Fn = Fn_m_RemoveFromCurMemberDatas; };
    ::System::Void m_RemoveFromCurMemberDatas(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REMOVEFROMCURMEMBERDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_REMOVEFROMCURMEMBERDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetSpecialAvatarConfig = ::RPG::GameCore::SpecialAvatarRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryGetSpecialAvatarConfig { static constexpr ::std::uintptr_t rva = 0xF793000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetSpecialAvatarConfig"; using Fn = Fn_m_TryGetSpecialAvatarConfig; };
    ::RPG::GameCore::SpecialAvatarRow* m_TryGetSpecialAvatarConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_TRYGETSPECIALAVATARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_TRYGETSPECIALAVATARCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackAdd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackAdd { static constexpr ::std::uintptr_t rva = 0xF793070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackAdd"; using Fn = Fn_get_AttackAdd; };
    ::System::UInt32 get_AttackAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_ATTACKADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_ATTACKADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttackAdd = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AttackAdd { static constexpr ::std::uintptr_t rva = 0xF793080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackAdd"; using Fn = Fn_set_AttackAdd; };
    ::System::Void set_AttackAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_ATTACKADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_ATTACKADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefenceAdd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenceAdd { static constexpr ::std::uintptr_t rva = 0xF793090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefenceAdd"; using Fn = Fn_get_DefenceAdd; };
    ::System::UInt32 get_DefenceAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_DEFENCEADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_DEFENCEADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefenceAdd = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DefenceAdd { static constexpr ::std::uintptr_t rva = 0xF7930A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefenceAdd"; using Fn = Fn_set_DefenceAdd; };
    ::System::Void set_DefenceAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_DEFENCEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_DEFENCEADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalLeftHPRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLeftHPRatio { static constexpr ::std::uintptr_t rva = 0xF7930B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLeftHPRatio"; using Fn = Fn_get_TotalLeftHPRatio; };
    ::System::UInt32 get_TotalLeftHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_TOTALLEFTHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_TOTALLEFTHPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalLeftHPRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalLeftHPRatio { static constexpr ::std::uintptr_t rva = 0xF7930C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalLeftHPRatio"; using Fn = Fn_set_TotalLeftHPRatio; };
    ::System::Void set_TotalLeftHPRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_TOTALLEFTHPRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_TOTALLEFTHPRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalDeadHPRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDeadHPRatio { static constexpr ::std::uintptr_t rva = 0xF7930D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDeadHPRatio"; using Fn = Fn_get_TotalDeadHPRatio; };
    ::System::UInt32 get_TotalDeadHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_TOTALDEADHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_TOTALDEADHPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalDeadHPRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalDeadHPRatio { static constexpr ::std::uintptr_t rva = 0xF7930E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalDeadHPRatio"; using Fn = Fn_set_TotalDeadHPRatio; };
    ::System::Void set_TotalDeadHPRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_TOTALDEADHPRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_TOTALDEADHPRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewDeadKeys = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewDeadKeys { static constexpr ::std::uintptr_t rva = 0xF7930F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewDeadKeys"; using Fn = Fn_get_NewDeadKeys; };
    ::Il2CppList<::System::UInt32>* get_NewDeadKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_NEWDEADKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_GET_NEWDEADKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewDeadKeys = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewDeadKeys { static constexpr ::std::uintptr_t rva = 0xF793100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewDeadKeys"; using Fn = Fn_set_NewDeadKeys; };
    ::System::Void set_NewDeadKeys(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_NEWDEADKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONTEAMDATA_SET_NEWDEADKEYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonTeamData) == 0x48, "TreasureDungeonTeamData size mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_CurMemberDatas) == 0x10, "TreasureDungeonTeamData.m_CurMemberDatas offset mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_NewDeadKeys_k_u_BackingField) == 0x18, "TreasureDungeonTeamData.m_NewDeadKeys_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_CacheAllMembers) == 0x20, "TreasureDungeonTeamData.m_CacheAllMembers offset mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_CacheSortedAllMembers) == 0x28, "TreasureDungeonTeamData.m_CacheSortedAllMembers offset mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_AllMemberDataDict) == 0x30, "TreasureDungeonTeamData.m_AllMemberDataDict offset mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_TotalLeftHPRatio_k_u_BackingField) == 0x38, "TreasureDungeonTeamData.m_TotalLeftHPRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_DefenceAdd_k_u_BackingField) == 0x3C, "TreasureDungeonTeamData.m_DefenceAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_TotalDeadHPRatio_k_u_BackingField) == 0x40, "TreasureDungeonTeamData.m_TotalDeadHPRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonTeamData, m_AttackAdd_k_u_BackingField) == 0x44, "TreasureDungeonTeamData.m_AttackAdd_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
