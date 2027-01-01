#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE4C92B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE4C7E10)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE4C7E20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE4C7E30)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE4C7E40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ACTIVATEDTRAITS_OFFSET UNITYSDK_OFFSET(0xE4C7E50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_MAINROLES_OFFSET UNITYSDK_OFFSET(0xE4C7FB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_MAINROLES_OFFSET UNITYSDK_OFFSET(0xE4C7FC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TEAMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE4C7FD0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ITEMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE4C8010)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TRAITREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE4C8050)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETTRAITBYID_OFFSET UNITYSDK_OFFSET(0xE4C8090)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLTRAITS_OFFSET UNITYSDK_OFFSET(0xE4C81F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLEBYUID_OFFSET UNITYSDK_OFFSET(0xE4C8230)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLESBYID_OFFSET UNITYSDK_OFFSET(0xE4C8550)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLE_OFFSET UNITYSDK_OFFSET(0xE4C8640)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETSEASONROLE_OFFSET UNITYSDK_OFFSET(0xE4C8740)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETFORGEBYUID_OFFSET UNITYSDK_OFFSET(0xE4C8830)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETNPCBYUID_OFFSET UNITYSDK_OFFSET(0xE4C8880)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETPROJBYUID_OFFSET UNITYSDK_OFFSET(0xE4C88D0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETPROJBYID_OFFSET UNITYSDK_OFFSET(0xE4C8920)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLROLES_OFFSET UNITYSDK_OFFSET(0xE4C83F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLFORGES_OFFSET UNITYSDK_OFFSET(0xE4C8970)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLNPCS_OFFSET UNITYSDK_OFFSET(0xE4C8A00)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLPROJECTIONS_OFFSET UNITYSDK_OFFSET(0xE4C8A90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLMEMBERS_OFFSET UNITYSDK_OFFSET(0xE4C8B20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISROLEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE4C8B60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETMEMBERSBYTRAITID_OFFSET UNITYSDK_OFFSET(0xE4C8C40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETMEMBERBYPOS_OFFSET UNITYSDK_OFFSET(0xE4C8D60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETEQUIPSBYID_OFFSET UNITYSDK_OFFSET(0xE4C8EC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETEQUIPBYUID_OFFSET UNITYSDK_OFFSET(0xE4C8FA0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETCONSUMABLEBYID_OFFSET UNITYSDK_OFFSET(0xE4C9100)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_REFDATA_OFFSET UNITYSDK_OFFSET(0xE4C9150)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLEQUIPS_OFFSET UNITYSDK_OFFSET(0xE4C9190)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLCONSUMABLES_OFFSET UNITYSDK_OFFSET(0xE4C91D0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE4C9260)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_INITROLESWITCHROLE_OFFSET UNITYSDK_OFFSET(0xE4C9E40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SYNCTRAITS_OFFSET UNITYSDK_OFFSET(0xE4C93C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SYNCTEAM_OFFSET UNITYSDK_OFFSET(0xE4C94B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_REBUILDALLMEMBERS_OFFSET UNITYSDK_OFFSET(0xE4C9EA0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLESBYTRAIT_OFFSET UNITYSDK_OFFSET(0xE4CA090)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISROLEMAIN_OFFSET UNITYSDK_OFFSET(0xE4CAB10)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISSPOTLIGHTROLE_OFFSET UNITYSDK_OFFSET(0xE4CABA0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETFINALROLEEXPIREDSTATUS_OFFSET UNITYSDK_OFFSET(0xE4CAC30)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETGAMEREFTRAITBYID_OFFSET UNITYSDK_OFFSET(0xE4CAD90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_UNLOCKEDEXPERTIDS_OFFSET UNITYSDK_OFFSET(0xE4CAE20)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67529u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Traits_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MainRoles_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AllMembers = 0x20u;
    static constexpr ::std::size_t kField_m_Rules = 0x28u;
    static constexpr ::std::size_t kField_m_Equips_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Data = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4C92B0u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xE4C7E10u;
    static constexpr ::std::uintptr_t kRva_set_Traits = 0xE4C7E20u;
    static constexpr ::std::uintptr_t kRva_get_Equips = 0xE4C7E30u;
    static constexpr ::std::uintptr_t kRva_set_Equips = 0xE4C7E40u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedTraits = 0xE4C7E50u;
    static constexpr ::std::uintptr_t kRva_get_MainRoles = 0xE4C7FB0u;
    static constexpr ::std::uintptr_t kRva_set_MainRoles = 0xE4C7FC0u;
    static constexpr ::std::uintptr_t kRva_get_TeamRepository = 0xE4C7FD0u;
    static constexpr int kSlot_get_TeamRepository = 4;
    static constexpr ::std::uintptr_t kRva_get_ItemRepository = 0xE4C8010u;
    static constexpr int kSlot_get_ItemRepository = 5;
    static constexpr ::std::uintptr_t kRva_get_TraitRepository = 0xE4C8050u;
    static constexpr int kSlot_get_TraitRepository = 6;
    static constexpr ::std::uintptr_t kRva_GetTraitByID = 0xE4C8090u;
    static constexpr int kSlot_GetTraitByID = 21;
    static constexpr ::std::uintptr_t kRva_get_AllTraits = 0xE4C81F0u;
    static constexpr int kSlot_get_AllTraits = 22;
    static constexpr ::std::uintptr_t kRva_GetRoleByUID = 0xE4C8230u;
    static constexpr int kSlot_GetRoleByUID = 7;
    static constexpr ::std::uintptr_t kRva_GetRolesByID = 0xE4C8550u;
    static constexpr int kSlot_GetRolesByID = 8;
    static constexpr ::std::uintptr_t kRva_GetRole = 0xE4C8640u;
    static constexpr ::std::uintptr_t kRva_GetSeasonRole = 0xE4C8740u;
    static constexpr ::std::uintptr_t kRva_GetForgeByUID = 0xE4C8830u;
    static constexpr int kSlot_GetForgeByUID = 9;
    static constexpr ::std::uintptr_t kRva_GetNPCByUID = 0xE4C8880u;
    static constexpr int kSlot_GetNPCByUID = 10;
    static constexpr ::std::uintptr_t kRva_GetProjByUID = 0xE4C88D0u;
    static constexpr int kSlot_GetProjByUID = 11;
    static constexpr ::std::uintptr_t kRva_GetProjByID = 0xE4C8920u;
    static constexpr int kSlot_GetProjByID = 12;
    static constexpr ::std::uintptr_t kRva_get_AllRoles = 0xE4C83F0u;
    static constexpr int kSlot_get_AllRoles = 13;
    static constexpr ::std::uintptr_t kRva_get_AllForges = 0xE4C8970u;
    static constexpr int kSlot_get_AllForges = 14;
    static constexpr ::std::uintptr_t kRva_get_AllNPCs = 0xE4C8A00u;
    static constexpr int kSlot_get_AllNPCs = 15;
    static constexpr ::std::uintptr_t kRva_get_AllProjections = 0xE4C8A90u;
    static constexpr int kSlot_get_AllProjections = 16;
    static constexpr ::std::uintptr_t kRva_get_AllMembers = 0xE4C8B20u;
    static constexpr int kSlot_get_AllMembers = 17;
    static constexpr ::std::uintptr_t kRva_IsRoleUnlock = 0xE4C8B60u;
    static constexpr int kSlot_IsRoleUnlock = 20;
    static constexpr ::std::uintptr_t kRva_GetMembersByTraitID = 0xE4C8C40u;
    static constexpr int kSlot_GetMembersByTraitID = 18;
    static constexpr ::std::uintptr_t kRva_GetMemberByPos = 0xE4C8D60u;
    static constexpr int kSlot_GetMemberByPos = 19;
    static constexpr ::std::uintptr_t kRva_GetEquipsByID = 0xE4C8EC0u;
    static constexpr int kSlot_GetEquipsByID = 25;
    static constexpr ::std::uintptr_t kRva_GetEquipByUID = 0xE4C8FA0u;
    static constexpr int kSlot_GetEquipByUID = 24;
    static constexpr ::std::uintptr_t kRva_GetConsumableByID = 0xE4C9100u;
    static constexpr int kSlot_GetConsumableByID = 26;
    static constexpr ::std::uintptr_t kRva_get_RefData = 0xE4C9150u;
    static constexpr ::std::uintptr_t kRva_get_AllEquips = 0xE4C9190u;
    static constexpr int kSlot_get_AllEquips = 27;
    static constexpr ::std::uintptr_t kRva_get_AllConsumables = 0xE4C91D0u;
    static constexpr int kSlot_get_AllConsumables = 28;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE4C9260u;
    static constexpr ::std::uintptr_t kRva_m_InitRoleSwitchRole = 0xE4C9E40u;
    static constexpr ::std::uintptr_t kRva_m_SyncTraits = 0xE4C93C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncTeam = 0xE4C94B0u;
    static constexpr ::std::uintptr_t kRva_m_RebuildAllMembers = 0xE4C9EA0u;
    static constexpr ::std::uintptr_t kRva_GetRolesByTrait = 0xE4CA090u;
    static constexpr int kSlot_GetRolesByTrait = 23;
    static constexpr ::std::uintptr_t kRva_IsRoleMain = 0xE4CAB10u;
    static constexpr ::std::uintptr_t kRva_IsSpotLightRole = 0xE4CABA0u;
    static constexpr ::std::uintptr_t kRva_GetFinalRoleExpiredStatus = 0xE4CAC30u;
    static constexpr ::std::uintptr_t kRva_GetGameRefTraitByID = 0xE4CAD90u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedExpertIDs = 0xE4CAE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefTeam_TypeDefinitionIndex = 67529u;
#pragma pack(push, 1)
class GridFightGameRefTeam : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightGameRefTeam__u_u_c;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass41_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass43_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass43_0;
    using u_u_c_u_DisplayClass44_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass44_0;
    using u_u_c_u_DisplayClass45_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass45_0;
    using u_u_c_u_DisplayClass59_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass59_0;
    using u_u_c_u_DisplayClass59_1 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass59_1;
    using u_u_c_u_DisplayClass59_2 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass59_2;
    using u_u_c_u_DisplayClass61_0 = ::RPG::Client::GridFightGameRefTeam__u_u_c_u_DisplayClass61_0;
    ::Il2CppList<::RPG::Client::GridFightTrait*>* m_Traits_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* m_MainRoles_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::GridFightGridMember*>* m_AllMembers; // 0x20
    ::Il2CppList<::HBEFMKBPJMB*>* m_Rules; // 0x28
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_Equips_k_u_BackingField; // 0x30
    ::RPG::Client::GridFightGameRefData* m_Data; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4C92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xE4C7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppList<::RPG::Client::GridFightTrait*>* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Traits = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTrait*>*, const ::MethodInfo*);
    struct Hook_set_Traits { static constexpr ::std::uintptr_t rva = 0xE4C7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traits"; using Fn = Fn_set_Traits; };
    ::System::Void set_Traits(::Il2CppList<::RPG::Client::GridFightTrait*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_TRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTrait*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_TRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Equips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equips { static constexpr ::std::uintptr_t rva = 0xE4C7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equips"; using Fn = Fn_get_Equips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_Equips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_EQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_EQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equips = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*);
    struct Hook_set_Equips { static constexpr ::std::uintptr_t rva = 0xE4C7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equips"; using Fn = Fn_set_Equips; };
    ::System::Void set_Equips(::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_EQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_EQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivatedTraits = ::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedTraits { static constexpr ::std::uintptr_t rva = 0xE4C7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedTraits"; using Fn = Fn_get_ActivatedTraits; };
    ::Il2CppList<::RPG::Client::GridFightTrait*>* get_ActivatedTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ACTIVATEDTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ACTIVATEDTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainRoles { static constexpr ::std::uintptr_t rva = 0xE4C7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainRoles"; using Fn = Fn_get_MainRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_MainRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_MAINROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_MAINROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainRoles = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightSeasonRole*>*, const ::MethodInfo*);
    struct Hook_set_MainRoles { static constexpr ::std::uintptr_t rva = 0xE4C7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainRoles"; using Fn = Fn_set_MainRoles; };
    ::System::Void set_MainRoles(::Il2CppList<::RPG::Client::GridFightSeasonRole*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_MAINROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightSeasonRole*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SET_MAINROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamRepository = ::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamRepository { static constexpr ::std::uintptr_t rva = 0xE4C7FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TeamRepository"; using Fn = Fn_get_TeamRepository; };
    ::HEJJDLPNKMH* get_TeamRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TEAMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TEAMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEJJDLPNKMH* CallVirtual_get_TeamRepository() {
        return ::unitysdk::invoke_virtual<::HEJJDLPNKMH*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ItemRepository = ::HAGHIKLEKGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRepository { static constexpr ::std::uintptr_t rva = 0xE4C8010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ItemRepository"; using Fn = Fn_get_ItemRepository; };
    ::HAGHIKLEKGO* get_ItemRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ITEMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAGHIKLEKGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ITEMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HAGHIKLEKGO* CallVirtual_get_ItemRepository() {
        return ::unitysdk::invoke_virtual<::HAGHIKLEKGO*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TraitRepository = ::OBDNIEDPENN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRepository { static constexpr ::std::uintptr_t rva = 0xE4C8050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TraitRepository"; using Fn = Fn_get_TraitRepository; };
    ::OBDNIEDPENN* get_TraitRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TRAITREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBDNIEDPENN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_TRAITREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OBDNIEDPENN* CallVirtual_get_TraitRepository() {
        return ::unitysdk::invoke_virtual<::OBDNIEDPENN*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetTraitByID = ::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitByID { static constexpr ::std::uintptr_t rva = 0xE4C8090u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetTraitByID"; using Fn = Fn_GetTraitByID; };
    ::RPG::Client::GridFightTrait* GetTraitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETTRAITBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETTRAITBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTrait* CallVirtual_GetTraitByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrait*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_get_AllTraits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTraits { static constexpr ::std::uintptr_t rva = 0xE4C81F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_AllTraits"; using Fn = Fn_get_AllTraits; };
    ::Il2CppObject* get_AllTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllTraits() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_GetRoleByUID = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleByUID { static constexpr ::std::uintptr_t rva = 0xE4C8230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRoleByUID"; using Fn = Fn_GetRoleByUID; };
    ::RPG::Client::GridFightRole* GetRoleByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRole* CallVirtual_GetRoleByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRole*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetRolesByID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolesByID { static constexpr ::std::uintptr_t rva = 0xE4C8550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRolesByID"; using Fn = Fn_GetRolesByID; };
    ::Il2CppObject* GetRolesByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLESBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLESBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRolesByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetRole = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRole { static constexpr ::std::uintptr_t rva = 0xE4C8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRole"; using Fn = Fn_GetRole; };
    ::RPG::Client::GridFightRole* GetRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSeasonRole = ::RPG::Client::GridFightSeasonRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSeasonRole { static constexpr ::std::uintptr_t rva = 0xE4C8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonRole"; using Fn = Fn_GetSeasonRole; };
    ::RPG::Client::GridFightSeasonRole* GetSeasonRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETSEASONROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeasonRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETSEASONROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetForgeByUID = ::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetForgeByUID { static constexpr ::std::uintptr_t rva = 0xE4C8830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetForgeByUID"; using Fn = Fn_GetForgeByUID; };
    ::RPG::Client::GridFightForgeItemData* GetForgeByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETFORGEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETFORGEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightForgeItemData* CallVirtual_GetForgeByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightForgeItemData*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetNPCByUID = ::RPG::Client::GridFightNPC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNPCByUID { static constexpr ::std::uintptr_t rva = 0xE4C8880u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetNPCByUID"; using Fn = Fn_GetNPCByUID; };
    ::RPG::Client::GridFightNPC* GetNPCByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETNPCBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightNPC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETNPCBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightNPC* CallVirtual_GetNPCByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightNPC*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetProjByUID = ::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProjByUID { static constexpr ::std::uintptr_t rva = 0xE4C88D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetProjByUID"; using Fn = Fn_GetProjByUID; };
    ::RPG::Client::GridFightProjection* GetProjByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETPROJBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETPROJBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightProjection* CallVirtual_GetProjByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightProjection*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetProjByID = ::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProjByID { static constexpr ::std::uintptr_t rva = 0xE4C8920u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetProjByID"; using Fn = Fn_GetProjByID; };
    ::RPG::Client::GridFightProjection* GetProjByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETPROJBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETPROJBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightProjection* CallVirtual_GetProjByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightProjection*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_AllRoles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRoles { static constexpr ::std::uintptr_t rva = 0xE4C83F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_AllRoles"; using Fn = Fn_get_AllRoles; };
    ::Il2CppObject* get_AllRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllRoles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_AllForges = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllForges { static constexpr ::std::uintptr_t rva = 0xE4C8970u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_AllForges"; using Fn = Fn_get_AllForges; };
    ::Il2CppObject* get_AllForges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLFORGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLFORGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllForges() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_AllNPCs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllNPCs { static constexpr ::std::uintptr_t rva = 0xE4C8A00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_AllNPCs"; using Fn = Fn_get_AllNPCs; };
    ::Il2CppObject* get_AllNPCs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLNPCS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLNPCS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllNPCs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_AllProjections = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllProjections { static constexpr ::std::uintptr_t rva = 0xE4C8A90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AllProjections"; using Fn = Fn_get_AllProjections; };
    ::Il2CppObject* get_AllProjections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLPROJECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLPROJECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllProjections() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_AllMembers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMembers { static constexpr ::std::uintptr_t rva = 0xE4C8B20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_AllMembers"; using Fn = Fn_get_AllMembers; };
    ::Il2CppObject* get_AllMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllMembers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_IsRoleUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleUnlock { static constexpr ::std::uintptr_t rva = 0xE4C8B60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsRoleUnlock"; using Fn = Fn_IsRoleUnlock; };
    ::System::Boolean IsRoleUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISROLEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISROLEUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRoleUnlock(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetMembersByTraitID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMembersByTraitID { static constexpr ::std::uintptr_t rva = 0xE4C8C40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetMembersByTraitID"; using Fn = Fn_GetMembersByTraitID; };
    ::Il2CppObject* GetMembersByTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETMEMBERSBYTRAITID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETMEMBERSBYTRAITID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMembersByTraitID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GetMemberByPos = ::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberByPos { static constexpr ::std::uintptr_t rva = 0xE4C8D60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetMemberByPos"; using Fn = Fn_GetMemberByPos; };
    ::RPG::Client::GridFightGridMember* GetMemberByPos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETMEMBERBYPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETMEMBERBYPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightGridMember* CallVirtual_GetMemberByPos(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridMember*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetEquipsByID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipsByID { static constexpr ::std::uintptr_t rva = 0xE4C8EC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetEquipsByID"; using Fn = Fn_GetEquipsByID; };
    ::Il2CppObject* GetEquipsByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETEQUIPSBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETEQUIPSBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEquipsByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetEquipByUID = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipByUID { static constexpr ::std::uintptr_t rva = 0xE4C8FA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetEquipByUID"; using Fn = Fn_GetEquipByUID; };
    ::RPG::Client::GridFightEquipItemData* GetEquipByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETEQUIPBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETEQUIPBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_GetEquipByUID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GetConsumableByID = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConsumableByID { static constexpr ::std::uintptr_t rva = 0xE4C9100u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetConsumableByID"; using Fn = Fn_GetConsumableByID; };
    ::RPG::Client::GridFightConsumableItemData* GetConsumableByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETCONSUMABLEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETCONSUMABLEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightConsumableItemData* CallVirtual_GetConsumableByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightConsumableItemData*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_RefData = ::RPG::Client::GridFightGameRefData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefData { static constexpr ::std::uintptr_t rva = 0xE4C9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefData"; using Fn = Fn_get_RefData; };
    ::RPG::Client::GridFightGameRefData* get_RefData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_REFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_REFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllEquips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllEquips { static constexpr ::std::uintptr_t rva = 0xE4C9190u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_AllEquips"; using Fn = Fn_get_AllEquips; };
    ::Il2CppObject* get_AllEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllEquips() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_AllConsumables = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllConsumables { static constexpr ::std::uintptr_t rva = 0xE4C91D0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_AllConsumables"; using Fn = Fn_get_AllConsumables; };
    ::Il2CppObject* get_AllConsumables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLCONSUMABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_ALLCONSUMABLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllConsumables() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE4C9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRoleSwitchRole = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRoleSwitchRole { static constexpr ::std::uintptr_t rva = 0xE4C9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRoleSwitchRole"; using Fn = Fn_m_InitRoleSwitchRole; };
    ::System::Void m_InitRoleSwitchRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_INITROLESWITCHROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_INITROLESWITCHROLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncTraits = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncTraits { static constexpr ::std::uintptr_t rva = 0xE4C93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTraits"; using Fn = Fn_m_SyncTraits; };
    ::System::Void m_SyncTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SYNCTRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SYNCTRAITS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncTeam = ::System::Void (*)(void*, ::KKJMAOMDCAE__OFGFBEDCFHF*, const ::MethodInfo*);
    struct Hook_m_SyncTeam { static constexpr ::std::uintptr_t rva = 0xE4C94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTeam"; using Fn = Fn_m_SyncTeam; };
    ::System::Void m_SyncTeam(::KKJMAOMDCAE__OFGFBEDCFHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SYNCTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKJMAOMDCAE__OFGFBEDCFHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_SYNCTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RebuildAllMembers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildAllMembers { static constexpr ::std::uintptr_t rva = 0xE4C9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildAllMembers"; using Fn = Fn_m_RebuildAllMembers; };
    ::System::Void m_RebuildAllMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_REBUILDALLMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_REBUILDALLMEMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRolesByTrait = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolesByTrait { static constexpr ::std::uintptr_t rva = 0xE4CA090u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetRolesByTrait"; using Fn = Fn_GetRolesByTrait; };
    ::Il2CppObject* GetRolesByTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLESBYTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETROLESBYTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRolesByTrait(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_IsRoleMain = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleMain { static constexpr ::std::uintptr_t rva = 0xE4CAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleMain"; using Fn = Fn_IsRoleMain; };
    ::System::Boolean IsRoleMain(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISROLEMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISROLEMAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpotLightRole = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSpotLightRole { static constexpr ::std::uintptr_t rva = 0xE4CABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpotLightRole"; using Fn = Fn_IsSpotLightRole; };
    ::System::Boolean IsSpotLightRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISSPOTLIGHTROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_ISSPOTLIGHTROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinalRoleExpiredStatus = ::RPG::Client::GridFightGameRefData__RoleExpiredStatus (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_GetFinalRoleExpiredStatus { static constexpr ::std::uintptr_t rva = 0xE4CAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalRoleExpiredStatus"; using Fn = Fn_GetFinalRoleExpiredStatus; };
    ::RPG::Client::GridFightGameRefData__RoleExpiredStatus GetFinalRoleExpiredStatus(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETFINALROLEEXPIREDSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefData__RoleExpiredStatus (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETFINALROLEEXPIREDSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGameRefTraitByID = ::RPG::Client::GridFightGameRefTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGameRefTraitByID { static constexpr ::std::uintptr_t rva = 0xE4CAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameRefTraitByID"; using Fn = Fn_GetGameRefTraitByID; };
    ::RPG::Client::GridFightGameRefTrait* GetGameRefTraitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETGAMEREFTRAITBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GETGAMEREFTRAITBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedExpertIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedExpertIDs { static constexpr ::std::uintptr_t rva = 0xE4CAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedExpertIDs"; using Fn = Fn_get_UnlockedExpertIDs; };
    ::Il2CppObject* get_UnlockedExpertIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_UNLOCKEDEXPERTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM_GET_UNLOCKEDEXPERTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefTeam) == 0x40, "GridFightGameRefTeam size mismatch");
static_assert(offsetof(GridFightGameRefTeam, m_Traits_k_u_BackingField) == 0x10, "GridFightGameRefTeam.m_Traits_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefTeam, m_MainRoles_k_u_BackingField) == 0x18, "GridFightGameRefTeam.m_MainRoles_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefTeam, m_AllMembers) == 0x20, "GridFightGameRefTeam.m_AllMembers offset mismatch");
static_assert(offsetof(GridFightGameRefTeam, m_Rules) == 0x28, "GridFightGameRefTeam.m_Rules offset mismatch");
static_assert(offsetof(GridFightGameRefTeam, m_Equips_k_u_BackingField) == 0x30, "GridFightGameRefTeam.m_Equips_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefTeam, m_Data) == 0x38, "GridFightGameRefTeam.m_Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
