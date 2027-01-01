#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B3230)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xE1B3190)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xE1B31A0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_MAP_OFFSET UNITYSDK_OFFSET(0xE1B31B0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_MAP_OFFSET UNITYSDK_OFFSET(0xE1B31C0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_ROUTERECORDVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B31D0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_ROUTERECORDVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B31E0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_ROUTEMONSTERVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B31F0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_ROUTEMONSTERVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B3200)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_STARINFODETAILVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B3210)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_STARINFODETAILVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B3220)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTEMONSTERVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B3340)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTEMONSTERS_OFFSET UNITYSDK_OFFSET(0xE1B3A80)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTERECORDVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B3570)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITCURRENTRANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1B37B0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITSTARINFODETAILVIEWMODELLIST_OFFSET UNITYSDK_OFFSET(0xE1B3860)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE1B3CA0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETTRIALAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE1B3D60)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETALLAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE1B3DC0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B4440)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSAVEDTEAMLIST_OFFSET UNITYSDK_OFFSET(0xE1B4490)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETROUTES_OFFSET UNITYSDK_OFFSET(0xE1B44F0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_ADDROUTELINEUP_OFFSET UNITYSDK_OFFSET(0xE1B4540)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SENDSETLINEUPCSREQ_OFFSET UNITYSDK_OFFSET(0xE1B4660)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSTATE_OFFSET UNITYSDK_OFFSET(0xE1B4740)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSTARS_OFFSET UNITYSDK_OFFSET(0xE1B47E0)
#define RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETRANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1B4830)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleTeamEditViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66583u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StarInfoDetailViewModelList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterService = 0x18u;
    static constexpr ::std::size_t kField_m_PendingLineups = 0x20u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x28u;
    static constexpr ::std::size_t kField_m_ViewModelFactory = 0x30u;
    static constexpr ::std::size_t kField_m_Map_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MapService = 0x40u;
    static constexpr ::std::size_t kField_m_RankViewModel = 0x48u;
    static constexpr ::std::size_t kField_m_RouteRecordViewModelList_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RouteMonsterViewModelList_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B3230u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xE1B3190u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xE1B31A0u;
    static constexpr ::std::uintptr_t kRva_get_Map = 0xE1B31B0u;
    static constexpr ::std::uintptr_t kRva_set_Map = 0xE1B31C0u;
    static constexpr ::std::uintptr_t kRva_get_RouteRecordViewModelList = 0xE1B31D0u;
    static constexpr ::std::uintptr_t kRva_set_RouteRecordViewModelList = 0xE1B31E0u;
    static constexpr ::std::uintptr_t kRva_get_RouteMonsterViewModelList = 0xE1B31F0u;
    static constexpr ::std::uintptr_t kRva_set_RouteMonsterViewModelList = 0xE1B3200u;
    static constexpr ::std::uintptr_t kRva_get_StarInfoDetailViewModelList = 0xE1B3210u;
    static constexpr ::std::uintptr_t kRva_set_StarInfoDetailViewModelList = 0xE1B3220u;
    static constexpr ::std::uintptr_t kRva_m_InitRouteMonsterViewModelList = 0xE1B3340u;
    static constexpr ::std::uintptr_t kRva_m_InitRouteMonsters = 0xE1B3A80u;
    static constexpr ::std::uintptr_t kRva_m_InitRouteRecordViewModelList = 0xE1B3570u;
    static constexpr ::std::uintptr_t kRva_m_InitCurrentRankViewModel = 0xE1B37B0u;
    static constexpr ::std::uintptr_t kRva_m_InitStarInfoDetailViewModelList = 0xE1B3860u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1B3CA0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatarList = 0xE1B3D60u;
    static constexpr ::std::uintptr_t kRva_GetAllAvatarList = 0xE1B3DC0u;
    static constexpr ::std::uintptr_t kRva_GetTeamCount = 0xE1B4440u;
    static constexpr ::std::uintptr_t kRva_GetSavedTeamList = 0xE1B4490u;
    static constexpr ::std::uintptr_t kRva_GetRoutes = 0xE1B44F0u;
    static constexpr ::std::uintptr_t kRva_AddRouteLineup = 0xE1B4540u;
    static constexpr ::std::uintptr_t kRva_SendSetLineupCsReq = 0xE1B4660u;
    static constexpr ::std::uintptr_t kRva_GetState = 0xE1B4740u;
    static constexpr ::std::uintptr_t kRva_GetStars = 0xE1B47E0u;
    static constexpr ::std::uintptr_t kRva_GetRankViewModel = 0xE1B4830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleTeamEditViewModel_TypeDefinitionIndex = 66583u;
#pragma pack(push, 1)
class ExpeditionBattleTeamEditViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ExpeditionBattleStarInfoDetailViewModel*>* m_StarInfoDetailViewModelList_k_u_BackingField; // 0x10
    ::NEAAKMBHGFC* m_MonsterService; // 0x18
    ::Il2CppList<::ILCEHEIGCBG*>* m_PendingLineups; // 0x20
    ::AEGMKCGMPKA* m_NetworkService; // 0x28
    ::FONPCMBPHFN* m_ViewModelFactory; // 0x30
    ::RPG::Client::ExpeditionBattleMap* m_Map_k_u_BackingField; // 0x38
    ::DJFEFCNBJNO* m_MapService; // 0x40
    ::RPG::Client::ExpeditionBattleRankViewModel* m_RankViewModel; // 0x48
    ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* m_RouteRecordViewModelList_k_u_BackingField; // 0x50
    ::Il2CppList<::RPG::Client::ExpeditionBattleRouteMonstersViewModel*>* m_RouteMonsterViewModelList_k_u_BackingField; // 0x58
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::DJFEFCNBJNO*, ::AEGMKCGMPKA*, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::DJFEFCNBJNO* a2, ::AEGMKCGMPKA* a3, ::NEAAKMBHGFC* a4, ::FONPCMBPHFN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::DJFEFCNBJNO*, ::AEGMKCGMPKA*, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xE1B3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xE1B31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Map = ::RPG::Client::ExpeditionBattleMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map { static constexpr ::std::uintptr_t rva = 0xE1B31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Map"; using Fn = Fn_get_Map; };
    ::RPG::Client::ExpeditionBattleMap* get_Map(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_MAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_MAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Map = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, const ::MethodInfo*);
    struct Hook_set_Map { static constexpr ::std::uintptr_t rva = 0xE1B31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Map"; using Fn = Fn_set_Map; };
    ::System::Void set_Map(::RPG::Client::ExpeditionBattleMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_MAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_MAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteRecordViewModelList = ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteRecordViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteRecordViewModelList"; using Fn = Fn_get_RouteRecordViewModelList; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* get_RouteRecordViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_ROUTERECORDVIEWMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_ROUTERECORDVIEWMODELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteRecordViewModelList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>*, const ::MethodInfo*);
    struct Hook_set_RouteRecordViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteRecordViewModelList"; using Fn = Fn_set_RouteRecordViewModelList; };
    ::System::Void set_RouteRecordViewModelList(::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_ROUTERECORDVIEWMODELLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_ROUTERECORDVIEWMODELLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteMonsterViewModelList = ::Il2CppList<::RPG::Client::ExpeditionBattleRouteMonstersViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteMonsterViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteMonsterViewModelList"; using Fn = Fn_get_RouteMonsterViewModelList; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleRouteMonstersViewModel*>* get_RouteMonsterViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_ROUTEMONSTERVIEWMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleRouteMonstersViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_ROUTEMONSTERVIEWMODELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteMonsterViewModelList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleRouteMonstersViewModel*>*, const ::MethodInfo*);
    struct Hook_set_RouteMonsterViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteMonsterViewModelList"; using Fn = Fn_set_RouteMonsterViewModelList; };
    ::System::Void set_RouteMonsterViewModelList(::Il2CppList<::RPG::Client::ExpeditionBattleRouteMonstersViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_ROUTEMONSTERVIEWMODELLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleRouteMonstersViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_ROUTEMONSTERVIEWMODELLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarInfoDetailViewModelList = ::Il2CppList<::RPG::Client::ExpeditionBattleStarInfoDetailViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarInfoDetailViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarInfoDetailViewModelList"; using Fn = Fn_get_StarInfoDetailViewModelList; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleStarInfoDetailViewModel*>* get_StarInfoDetailViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_STARINFODETAILVIEWMODELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleStarInfoDetailViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GET_STARINFODETAILVIEWMODELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarInfoDetailViewModelList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleStarInfoDetailViewModel*>*, const ::MethodInfo*);
    struct Hook_set_StarInfoDetailViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarInfoDetailViewModelList"; using Fn = Fn_set_StarInfoDetailViewModelList; };
    ::System::Void set_StarInfoDetailViewModelList(::Il2CppList<::RPG::Client::ExpeditionBattleStarInfoDetailViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_STARINFODETAILVIEWMODELLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleStarInfoDetailViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SET_STARINFODETAILVIEWMODELLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRouteMonsterViewModelList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRouteMonsterViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRouteMonsterViewModelList"; using Fn = Fn_m_InitRouteMonsterViewModelList; };
    ::System::Void m_InitRouteMonsterViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTEMONSTERVIEWMODELLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTEMONSTERVIEWMODELLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRouteMonsters = ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* (*)(void*, ::Il2CppList<::KNADGNOONMC*>*, const ::MethodInfo*);
    struct Hook_m_InitRouteMonsters { static constexpr ::std::uintptr_t rva = 0xE1B3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRouteMonsters"; using Fn = Fn_m_InitRouteMonsters; };
    ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* m_InitRouteMonsters(::Il2CppList<::KNADGNOONMC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTEMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* (*)(void*, ::Il2CppList<::KNADGNOONMC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTEMONSTERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRouteRecordViewModelList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRouteRecordViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRouteRecordViewModelList"; using Fn = Fn_m_InitRouteRecordViewModelList; };
    ::System::Void m_InitRouteRecordViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTERECORDVIEWMODELLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITROUTERECORDVIEWMODELLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCurrentRankViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCurrentRankViewModel { static constexpr ::std::uintptr_t rva = 0xE1B37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCurrentRankViewModel"; using Fn = Fn_m_InitCurrentRankViewModel; };
    ::System::Void m_InitCurrentRankViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITCURRENTRANKVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITCURRENTRANKVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStarInfoDetailViewModelList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStarInfoDetailViewModelList { static constexpr ::std::uintptr_t rva = 0xE1B3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStarInfoDetailViewModelList"; using Fn = Fn_m_InitStarInfoDetailViewModelList; };
    ::System::Void m_InitStarInfoDetailViewModelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITSTARINFODETAILVIEWMODELLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_INITSTARINFODETAILVIEWMODELLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExpeditionBattleTeamEditViewModel* (*)(::System::UInt32, ::DJFEFCNBJNO*, ::AEGMKCGMPKA*, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1B3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExpeditionBattleTeamEditViewModel* Create(::System::UInt32 a1, ::DJFEFCNBJNO* a2, ::AEGMKCGMPKA* a3, ::NEAAKMBHGFC* a4, ::FONPCMBPHFN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeamEditViewModel* (*)(::System::UInt32, ::DJFEFCNBJNO*, ::AEGMKCGMPKA*, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTrialAvatarList = ::Il2CppList<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatarList { static constexpr ::std::uintptr_t rva = 0xE1B3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatarList"; using Fn = Fn_GetTrialAvatarList; };
    ::Il2CppList<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* GetTrialAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETTRIALAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETTRIALAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllAvatarList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAvatarList { static constexpr ::std::uintptr_t rva = 0xE1B3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvatarList"; using Fn = Fn_GetAllAvatarList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAllAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETALLAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETALLAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamCount { static constexpr ::std::uintptr_t rva = 0xE1B4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamCount"; using Fn = Fn_GetTeamCount; };
    ::System::UInt32 GetTeamCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETTEAMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETTEAMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSavedTeamList = ::Il2CppList<::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSavedTeamList { static constexpr ::std::uintptr_t rva = 0xE1B4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSavedTeamList"; using Fn = Fn_GetSavedTeamList; };
    ::Il2CppList<::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*>* GetSavedTeamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSAVEDTEAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSAVEDTEAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoutes = ::Il2CppList<::RPG::Client::ExpeditionBattleRoute*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoutes { static constexpr ::std::uintptr_t rva = 0xE1B44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoutes"; using Fn = Fn_GetRoutes; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleRoute*>* GetRoutes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETROUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleRoute*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETROUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRouteLineup = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_AddRouteLineup { static constexpr ::std::uintptr_t rva = 0xE1B4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRouteLineup"; using Fn = Fn_AddRouteLineup; };
    ::System::Void AddRouteLineup(::System::UInt32 a1, ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_ADDROUTELINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_ADDROUTELINEUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendSetLineupCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendSetLineupCsReq { static constexpr ::std::uintptr_t rva = 0xE1B4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSetLineupCsReq"; using Fn = Fn_SendSetLineupCsReq; };
    ::System::Void SendSetLineupCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SENDSETLINEUPCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_SENDSETLINEUPCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetState = ::RPG::Client::ExpeditionBattleMapState (*)(void*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0xE1B4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::RPG::Client::ExpeditionBattleMapState GetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStars = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStars { static constexpr ::std::uintptr_t rva = 0xE1B47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStars"; using Fn = Fn_GetStars; };
    ::System::UInt32 GetStars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSTARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETSTARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankViewModel = ::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankViewModel { static constexpr ::std::uintptr_t rva = 0xE1B4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankViewModel"; using Fn = Fn_GetRankViewModel; };
    ::RPG::Client::ExpeditionBattleRankViewModel* GetRankViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETRANKVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLETEAMEDITVIEWMODEL_GETRANKVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleTeamEditViewModel) == 0x68, "ExpeditionBattleTeamEditViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_StarInfoDetailViewModelList_k_u_BackingField) == 0x10, "ExpeditionBattleTeamEditViewModel.m_StarInfoDetailViewModelList_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_MonsterService) == 0x18, "ExpeditionBattleTeamEditViewModel.m_MonsterService offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_PendingLineups) == 0x20, "ExpeditionBattleTeamEditViewModel.m_PendingLineups offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_NetworkService) == 0x28, "ExpeditionBattleTeamEditViewModel.m_NetworkService offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_ViewModelFactory) == 0x30, "ExpeditionBattleTeamEditViewModel.m_ViewModelFactory offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_Map_k_u_BackingField) == 0x38, "ExpeditionBattleTeamEditViewModel.m_Map_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_MapService) == 0x40, "ExpeditionBattleTeamEditViewModel.m_MapService offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_RankViewModel) == 0x48, "ExpeditionBattleTeamEditViewModel.m_RankViewModel offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_RouteRecordViewModelList_k_u_BackingField) == 0x50, "ExpeditionBattleTeamEditViewModel.m_RouteRecordViewModelList_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_RouteMonsterViewModelList_k_u_BackingField) == 0x58, "ExpeditionBattleTeamEditViewModel.m_RouteMonsterViewModelList_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleTeamEditViewModel, m_MapID_k_u_BackingField) == 0x60, "ExpeditionBattleTeamEditViewModel.m_MapID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
