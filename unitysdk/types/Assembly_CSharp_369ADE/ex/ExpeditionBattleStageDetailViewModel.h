#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1B1F60)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTMAPITEMVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1B1CA0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SET_CURRENTMAPITEMVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1B1CB0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTROUTERECORDS_OFFSET UNITYSDK_OFFSET(0xE1B1CC0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SET_CURRENTROUTERECORDS_OFFSET UNITYSDK_OFFSET(0xE1B1CD0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_ALLMAPITEMS_OFFSET UNITYSDK_OFFSET(0xE1B1CE0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_MAPCOUNT_OFFSET UNITYSDK_OFFSET(0xE1B1D20)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTINDEX_OFFSET UNITYSDK_OFFSET(0xE1B1D70)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE1B1DB0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GETINDEXBYMAPID_OFFSET UNITYSDK_OFFSET(0xE1B1FB0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTBYMAPID_OFFSET UNITYSDK_OFFSET(0xE1B21F0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTPREV_OFFSET UNITYSDK_OFFSET(0xE1B2260)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTNEXT_OFFSET UNITYSDK_OFFSET(0xE1B22D0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_ISSELECTEDFIRSTITEM_OFFSET UNITYSDK_OFFSET(0xE1B2340)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_ISSELECTEDLASTITEM_OFFSET UNITYSDK_OFFSET(0xE1B2390)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_UPDATECURRENTSELECTION_OFFSET UNITYSDK_OFFSET(0xE1B20C0)
#define RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_UPDATEROUTERECORDS_OFFSET UNITYSDK_OFFSET(0xE1B23F0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleStageDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66581u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentRouteRecords_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ViewModelFactory = 0x18u;
    static constexpr ::std::size_t kField_m_ItemDict = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentMapItemViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MonsterService = 0x30u;
    static constexpr ::std::size_t kField_m_MapService = 0x38u;
    static constexpr ::std::size_t kField_m_ItemList = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentIndex = 0x48u;
    static constexpr ::std::size_t kField_m_InitIndex = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1B1F60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMapItemViewModel = 0xE1B1CA0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentMapItemViewModel = 0xE1B1CB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRouteRecords = 0xE1B1CC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentRouteRecords = 0xE1B1CD0u;
    static constexpr ::std::uintptr_t kRva_get_AllMapItems = 0xE1B1CE0u;
    static constexpr ::std::uintptr_t kRva_get_MapCount = 0xE1B1D20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentIndex = 0xE1B1D70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1B1DB0u;
    static constexpr ::std::uintptr_t kRva_m_GetIndexByMapID = 0xE1B1FB0u;
    static constexpr ::std::uintptr_t kRva_SelectByMapID = 0xE1B21F0u;
    static constexpr ::std::uintptr_t kRva_SelectPrev = 0xE1B2260u;
    static constexpr ::std::uintptr_t kRva_SelectNext = 0xE1B22D0u;
    static constexpr ::std::uintptr_t kRva_IsSelectedFirstItem = 0xE1B2340u;
    static constexpr ::std::uintptr_t kRva_IsSelectedLastItem = 0xE1B2390u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurrentSelection = 0xE1B20C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRouteRecords = 0xE1B23F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleStageDetailViewModel_TypeDefinitionIndex = 66581u;
#pragma pack(push, 1)
class ExpeditionBattleStageDetailViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* m_CurrentRouteRecords_k_u_BackingField; // 0x10
    ::FONPCMBPHFN* m_ViewModelFactory; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>* m_ItemDict; // 0x20
    ::RPG::Client::ExpeditionBattleMapItemViewModel* m_CurrentMapItemViewModel_k_u_BackingField; // 0x28
    ::NEAAKMBHGFC* m_MonsterService; // 0x30
    ::DJFEFCNBJNO* m_MapService; // 0x38
    ::Il2CppList<::RPG::Client::ExpeditionBattleMapItemViewModel*>* m_ItemList; // 0x40
    ::System::Int32 m_CurrentIndex; // 0x48
    ::System::Int32 m_InitIndex; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>*, ::Il2CppList<::RPG::Client::ExpeditionBattleMapItemViewModel*>*, ::System::UInt32, ::DJFEFCNBJNO*, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1B1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>* a1, ::Il2CppList<::RPG::Client::ExpeditionBattleMapItemViewModel*>* a2, ::System::UInt32 a3, ::DJFEFCNBJNO* a4, ::NEAAKMBHGFC* a5, ::FONPCMBPHFN* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>*, ::Il2CppList<::RPG::Client::ExpeditionBattleMapItemViewModel*>*, ::System::UInt32, ::DJFEFCNBJNO*, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_CurrentMapItemViewModel = ::RPG::Client::ExpeditionBattleMapItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMapItemViewModel { static constexpr ::std::uintptr_t rva = 0xE1B1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMapItemViewModel"; using Fn = Fn_get_CurrentMapItemViewModel; };
    ::RPG::Client::ExpeditionBattleMapItemViewModel* get_CurrentMapItemViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTMAPITEMVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTMAPITEMVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentMapItemViewModel = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMapItemViewModel*, const ::MethodInfo*);
    struct Hook_set_CurrentMapItemViewModel { static constexpr ::std::uintptr_t rva = 0xE1B1CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMapItemViewModel"; using Fn = Fn_set_CurrentMapItemViewModel; };
    ::System::Void set_CurrentMapItemViewModel(::RPG::Client::ExpeditionBattleMapItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SET_CURRENTMAPITEMVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMapItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SET_CURRENTMAPITEMVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentRouteRecords = ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRouteRecords { static constexpr ::std::uintptr_t rva = 0xE1B1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRouteRecords"; using Fn = Fn_get_CurrentRouteRecords; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* get_CurrentRouteRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTROUTERECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTROUTERECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentRouteRecords = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>*, const ::MethodInfo*);
    struct Hook_set_CurrentRouteRecords { static constexpr ::std::uintptr_t rva = 0xE1B1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRouteRecords"; using Fn = Fn_set_CurrentRouteRecords; };
    ::System::Void set_CurrentRouteRecords(::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SET_CURRENTROUTERECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleRouteRecordViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SET_CURRENTROUTERECORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllMapItems = ::Il2CppList<::RPG::Client::ExpeditionBattleMapItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMapItems { static constexpr ::std::uintptr_t rva = 0xE1B1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMapItems"; using Fn = Fn_get_AllMapItems; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleMapItemViewModel*>* get_AllMapItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_ALLMAPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleMapItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_ALLMAPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapCount { static constexpr ::std::uintptr_t rva = 0xE1B1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapCount"; using Fn = Fn_get_MapCount; };
    ::System::Int32 get_MapCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_MAPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_MAPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentIndex { static constexpr ::std::uintptr_t rva = 0xE1B1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentIndex"; using Fn = Fn_get_CurrentIndex; };
    ::System::Int32 get_CurrentIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GET_CURRENTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExpeditionBattleStageDetailViewModel* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>*, ::System::UInt32, ::DJFEFCNBJNO*, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1B1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExpeditionBattleStageDetailViewModel* Create(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>* a1, ::System::UInt32 a2, ::DJFEFCNBJNO* a3, ::NEAAKMBHGFC* a4, ::FONPCMBPHFN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleStageDetailViewModel* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>*, ::System::UInt32, ::DJFEFCNBJNO*, ::NEAAKMBHGFC*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetIndexByMapID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetIndexByMapID { static constexpr ::std::uintptr_t rva = 0xE1B1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIndexByMapID"; using Fn = Fn_m_GetIndexByMapID; };
    ::System::Int32 m_GetIndexByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GETINDEXBYMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_GETINDEXBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectByMapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectByMapID { static constexpr ::std::uintptr_t rva = 0xE1B21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectByMapID"; using Fn = Fn_SelectByMapID; };
    ::System::Void SelectByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTBYMAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTBYMAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectPrev = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectPrev { static constexpr ::std::uintptr_t rva = 0xE1B2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPrev"; using Fn = Fn_SelectPrev; };
    ::System::Void SelectPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTPREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTPREV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectNext { static constexpr ::std::uintptr_t rva = 0xE1B22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectNext"; using Fn = Fn_SelectNext; };
    ::System::Void SelectNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_SELECTNEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSelectedFirstItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectedFirstItem { static constexpr ::std::uintptr_t rva = 0xE1B2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelectedFirstItem"; using Fn = Fn_IsSelectedFirstItem; };
    ::System::Boolean IsSelectedFirstItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_ISSELECTEDFIRSTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_ISSELECTEDFIRSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSelectedLastItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSelectedLastItem { static constexpr ::std::uintptr_t rva = 0xE1B2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelectedLastItem"; using Fn = Fn_IsSelectedLastItem; };
    ::System::Boolean IsSelectedLastItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_ISSELECTEDLASTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_ISSELECTEDLASTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCurrentSelection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UpdateCurrentSelection { static constexpr ::std::uintptr_t rva = 0xE1B20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCurrentSelection"; using Fn = Fn_m_UpdateCurrentSelection; };
    ::System::Void m_UpdateCurrentSelection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_UPDATECURRENTSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_UPDATECURRENTSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRouteRecords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRouteRecords { static constexpr ::std::uintptr_t rva = 0xE1B23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRouteRecords"; using Fn = Fn_m_UpdateRouteRecords; };
    ::System::Void m_UpdateRouteRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_UPDATEROUTERECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLESTAGEDETAILVIEWMODEL_UPDATEROUTERECORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleStageDetailViewModel) == 0x50, "ExpeditionBattleStageDetailViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_CurrentRouteRecords_k_u_BackingField) == 0x10, "ExpeditionBattleStageDetailViewModel.m_CurrentRouteRecords_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_ViewModelFactory) == 0x18, "ExpeditionBattleStageDetailViewModel.m_ViewModelFactory offset mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_ItemDict) == 0x20, "ExpeditionBattleStageDetailViewModel.m_ItemDict offset mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_CurrentMapItemViewModel_k_u_BackingField) == 0x28, "ExpeditionBattleStageDetailViewModel.m_CurrentMapItemViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_MonsterService) == 0x30, "ExpeditionBattleStageDetailViewModel.m_MonsterService offset mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_MapService) == 0x38, "ExpeditionBattleStageDetailViewModel.m_MapService offset mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_ItemList) == 0x40, "ExpeditionBattleStageDetailViewModel.m_ItemList offset mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_CurrentIndex) == 0x48, "ExpeditionBattleStageDetailViewModel.m_CurrentIndex offset mismatch");
static_assert(offsetof(ExpeditionBattleStageDetailViewModel, m_InitIndex) == 0x4C, "ExpeditionBattleStageDetailViewModel.m_InitIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
