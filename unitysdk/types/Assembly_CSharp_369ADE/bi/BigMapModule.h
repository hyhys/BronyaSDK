#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_BIGMAPMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA7B4F0)
#define RPG_CLIENT_BIGMAPMODULE_ADDTEMPSHOWICON_OFFSET UNITYSDK_OFFSET(0xDA77FA0)
#define RPG_CLIENT_BIGMAPMODULE_REMOVETEMPSHOWICON_OFFSET UNITYSDK_OFFSET(0xDA780B0)
#define RPG_CLIENT_BIGMAPMODULE_ISTRACKINGICON_OFFSET UNITYSDK_OFFSET(0xDA78200)
#define RPG_CLIENT_BIGMAPMODULE_SETTRACKINGICON_OFFSET UNITYSDK_OFFSET(0xDA78460)
#define RPG_CLIENT_BIGMAPMODULE_GET_TRACKINGICONSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDA786F0)
#define RPG_CLIENT_BIGMAPMODULE_SET_TRACKINGICONSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDA78700)
#define RPG_CLIENT_BIGMAPMODULE_GET_TEMPSHOWMAPICONS_OFFSET UNITYSDK_OFFSET(0xDA78710)
#define RPG_CLIENT_BIGMAPMODULE_GET_ISLOCKMAPSWITCH_OFFSET UNITYSDK_OFFSET(0xDA78720)
#define RPG_CLIENT_BIGMAPMODULE_GET_LOCKMAPTOASTSTRING_OFFSET UNITYSDK_OFFSET(0xDA78BA0)
#define RPG_CLIENT_BIGMAPMODULE_GET_TRACKINGMAPMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDA78F90)
#define RPG_CLIENT_BIGMAPMODULE_SET_TRACKINGMAPMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDA78FD0)
#define RPG_CLIENT_BIGMAPMODULE_GET_TEMPSHOWMAPMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDA79040)
#define RPG_CLIENT_BIGMAPMODULE_SET_TEMPSHOWMAPMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDA79080)
#define RPG_CLIENT_BIGMAPMODULE_GETMONSTERTRACKMAPDATAKEYS_OFFSET UNITYSDK_OFFSET(0xDA79180)
#define RPG_CLIENT_BIGMAPMODULE_TRANSFERANDTRACEMAPPINGINFO_OFFSET UNITYSDK_OFFSET(0xDA79370)
#define RPG_CLIENT_BIGMAPMODULE_TRANSFERANDTRACEMONSTER_OFFSET UNITYSDK_OFFSET(0xDA79450)
#define RPG_CLIENT_BIGMAPMODULE_GOTOMONSTERTRACKID_OFFSET UNITYSDK_OFFSET(0xDA795F0)
#define RPG_CLIENT_BIGMAPMODULE_CLEARMAPCACHEDATA_OFFSET UNITYSDK_OFFSET(0xDA79E40)
#define RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_OFFSET UNITYSDK_OFFSET(0xDA79FC0)
#define RPG_CLIENT_BIGMAPMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA7A1E0)
#define RPG_CLIENT_BIGMAPMODULE_ONUILOCKSWITCHMAP_OFFSET UNITYSDK_OFFSET(0xDA7A3C0)
#define RPG_CLIENT_BIGMAPMODULE_ONUISHOWMAPPINGINFOTRACE_OFFSET UNITYSDK_OFFSET(0xDA7A730)
#define RPG_CLIENT_BIGMAPMODULE_ONUIHIDEMAPPINGINFOTRACE_OFFSET UNITYSDK_OFFSET(0xDA7A7E0)
#define RPG_CLIENT_BIGMAPMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xDA7A8A0)
#define RPG_CLIENT_BIGMAPMODULE_CLEARNOTCURRENTFLOORTRACKICON_OFFSET UNITYSDK_OFFSET(0xDA7A900)
#define RPG_CLIENT_BIGMAPMODULE_ONFINDCHESTINFOREFRESH_OFFSET UNITYSDK_OFFSET(0xDA7AAC0)
#define RPG_CLIENT_BIGMAPMODULE_MARKALLMAPDATADIRTY_OFFSET UNITYSDK_OFFSET(0xDA7ABE0)
#define RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_OFFSET_2 UNITYSDK_OFFSET(0xDA7A010)
#define RPG_CLIENT_BIGMAPMODULE_GETFIRSTVALIDMONSTER_OFFSET UNITYSDK_OFFSET(0xDA7ACA0)
#define RPG_CLIENT_BIGMAPMODULE_CLEARTRACKINGMAPMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDA790E0)
#define RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACKDATALIST_OFFSET UNITYSDK_OFFSET(0xDA799E0)
#define RPG_CLIENT_BIGMAPMODULE_ISMONSTERINCURRENTWORLD_OFFSET UNITYSDK_OFFSET(0xDA7B3F0)
#define RPG_CLIENT_BIGMAPMODULE_GOTOMONSTERTRACKID_B_24_0_OFFSET UNITYSDK_OFFSET(0xDA7B5A0)
#define RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_B_35_0_OFFSET UNITYSDK_OFFSET(0xDA7B720)
#define RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACKDATALIST_B_38_0_OFFSET UNITYSDK_OFFSET(0xDA7BBC0)

namespace RPG::Client {
namespace offsets {
struct BigMapModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65519u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackingIconSnapshot_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TempShowMapMonsterData = 0x18u;
    static constexpr ::std::size_t kField_m_TrackingMapMonsterData = 0x20u;
    static constexpr ::std::size_t kField_m_MonsterTrackDatas = 0x28u;
    static constexpr ::std::size_t kField_m_TempShowMapIcons_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LockMapSwitchDict = 0x38u;
    static constexpr ::std::size_t kField_m_LockMapSwitchToast = 0x40u;
    static constexpr ::std::size_t kField_m_MonsterTrackOverrideMapInfoID = 0x48u;
    static constexpr ::std::size_t kField_m_MonsterTrackID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA7B4F0u;
    static constexpr ::std::uintptr_t kRva_AddTempShowIcon = 0xDA77FA0u;
    static constexpr ::std::uintptr_t kRva_RemoveTempShowIcon = 0xDA780B0u;
    static constexpr ::std::uintptr_t kRva_IsTrackingIcon = 0xDA78200u;
    static constexpr ::std::uintptr_t kRva_SetTrackingIcon = 0xDA78460u;
    static constexpr ::std::uintptr_t kRva_get_TrackingIconSnapshot = 0xDA786F0u;
    static constexpr ::std::uintptr_t kRva_set_TrackingIconSnapshot = 0xDA78700u;
    static constexpr ::std::uintptr_t kRva_get_TempShowMapIcons = 0xDA78710u;
    static constexpr ::std::uintptr_t kRva_get_IsLockMapSwitch = 0xDA78720u;
    static constexpr ::std::uintptr_t kRva_get_LockMapToastString = 0xDA78BA0u;
    static constexpr ::std::uintptr_t kRva_get_TrackingMapMonsterData = 0xDA78F90u;
    static constexpr ::std::uintptr_t kRva_set_TrackingMapMonsterData = 0xDA78FD0u;
    static constexpr ::std::uintptr_t kRva_get_TempShowMapMonsterData = 0xDA79040u;
    static constexpr ::std::uintptr_t kRva_set_TempShowMapMonsterData = 0xDA79080u;
    static constexpr ::std::uintptr_t kRva_GetMonsterTrackMapDataKeys = 0xDA79180u;
    static constexpr ::std::uintptr_t kRva_TransferAndTraceMappingInfo = 0xDA79370u;
    static constexpr ::std::uintptr_t kRva_TransferAndTraceMonster = 0xDA79450u;
    static constexpr ::std::uintptr_t kRva_GotoMonsterTrackID = 0xDA795F0u;
    static constexpr ::std::uintptr_t kRva_ClearMapCacheData = 0xDA79E40u;
    static constexpr ::std::uintptr_t kRva_UpdateMonsterTrack = 0xDA79FC0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDA7A1E0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnUILockSwitchMap = 0xDA7A3C0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIShowMappingInfoTrace = 0xDA7A730u;
    static constexpr ::std::uintptr_t kRva_m_OnUIHideMappingInfoTrace = 0xDA7A7E0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xDA7A8A0u;
    static constexpr ::std::uintptr_t kRva_m_ClearNotCurrentFloorTrackIcon = 0xDA7A900u;
    static constexpr ::std::uintptr_t kRva_m_OnFindChestInfoRefresh = 0xDA7AAC0u;
    static constexpr ::std::uintptr_t kRva_m_MarkAllMapDataDirty = 0xDA7ABE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMonsterTrack = 0xDA7A010u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstValidMonster = 0xDA7ACA0u;
    static constexpr ::std::uintptr_t kRva_m_ClearTrackingMapMonsterData = 0xDA790E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMonsterTrackDataList = 0xDA799E0u;
    static constexpr ::std::uintptr_t kRva_m_IsMonsterInCurrentWorld = 0xDA7B3F0u;
    static constexpr ::std::uintptr_t kRva_m_GotoMonsterTrackID_b_u_24_0 = 0xDA7B5A0u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateMonsterTrack_b_u_35_0 = 0xDA7B720u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateMonsterTrackDataList_b_u_38_0 = 0xDA7BBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigMapModule_TypeDefinitionIndex = 65519u;
#pragma pack(push, 1)
class BigMapModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::IMapIconTrackSnapshot* m_TrackingIconSnapshot_k_u_BackingField; // 0x10
    ::RPG::Client::MapTrackMonsterData* m_TempShowMapMonsterData; // 0x18
    ::RPG::Client::MapTrackMonsterData* m_TrackingMapMonsterData; // 0x20
    ::Il2CppList<::KCKCFKKKHED*>* m_MonsterTrackDatas; // 0x28
    ::Il2CppList<::RPG::Client::IMapIcon*>* m_TempShowMapIcons_k_u_BackingField; // 0x30
    ::Il2CppObject* m_LockMapSwitchDict; // 0x38
    ::Il2CppObject* m_LockMapSwitchToast; // 0x40
    ::System::UInt32 m_MonsterTrackOverrideMapInfoID; // 0x48
    ::System::UInt32 m_MonsterTrackID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA7B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTempShowIcon = ::System::Void (*)(void*, ::RPG::Client::IMapIcon*, const ::MethodInfo*);
    struct Hook_AddTempShowIcon { static constexpr ::std::uintptr_t rva = 0xDA77FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTempShowIcon"; using Fn = Fn_AddTempShowIcon; };
    ::System::Void AddTempShowIcon(::RPG::Client::IMapIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ADDTEMPSHOWICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMapIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ADDTEMPSHOWICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTempShowIcon = ::System::Void (*)(void*, ::RPG::Client::IMapIcon*, const ::MethodInfo*);
    struct Hook_RemoveTempShowIcon { static constexpr ::std::uintptr_t rva = 0xDA780B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTempShowIcon"; using Fn = Fn_RemoveTempShowIcon; };
    ::System::Void RemoveTempShowIcon(::RPG::Client::IMapIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_REMOVETEMPSHOWICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMapIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_REMOVETEMPSHOWICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTrackingIcon = ::System::Boolean (*)(void*, ::RPG::Client::IMapIcon*, const ::MethodInfo*);
    struct Hook_IsTrackingIcon { static constexpr ::std::uintptr_t rva = 0xDA78200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTrackingIcon"; using Fn = Fn_IsTrackingIcon; };
    ::System::Boolean IsTrackingIcon(::RPG::Client::IMapIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ISTRACKINGICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IMapIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ISTRACKINGICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrackingIcon = ::System::Void (*)(void*, ::RPG::Client::IMapIcon*, const ::MethodInfo*);
    struct Hook_SetTrackingIcon { static constexpr ::std::uintptr_t rva = 0xDA78460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackingIcon"; using Fn = Fn_SetTrackingIcon; };
    ::System::Void SetTrackingIcon(::RPG::Client::IMapIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_SETTRACKINGICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMapIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_SETTRACKINGICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackingIconSnapshot = ::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackingIconSnapshot { static constexpr ::std::uintptr_t rva = 0xDA786F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackingIconSnapshot"; using Fn = Fn_get_TrackingIconSnapshot; };
    ::RPG::Client::IMapIconTrackSnapshot* get_TrackingIconSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GET_TRACKINGICONSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GET_TRACKINGICONSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackingIconSnapshot = ::System::Void (*)(void*, ::RPG::Client::IMapIconTrackSnapshot*, const ::MethodInfo*);
    struct Hook_set_TrackingIconSnapshot { static constexpr ::std::uintptr_t rva = 0xDA78700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackingIconSnapshot"; using Fn = Fn_set_TrackingIconSnapshot; };
    ::System::Void set_TrackingIconSnapshot(::RPG::Client::IMapIconTrackSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_SET_TRACKINGICONSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMapIconTrackSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_SET_TRACKINGICONSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TempShowMapIcons = ::Il2CppList<::RPG::Client::IMapIcon*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TempShowMapIcons { static constexpr ::std::uintptr_t rva = 0xDA78710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TempShowMapIcons"; using Fn = Fn_get_TempShowMapIcons; };
    ::Il2CppList<::RPG::Client::IMapIcon*>* get_TempShowMapIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GET_TEMPSHOWMAPICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMapIcon*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GET_TEMPSHOWMAPICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLockMapSwitch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLockMapSwitch { static constexpr ::std::uintptr_t rva = 0xDA78720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLockMapSwitch"; using Fn = Fn_get_IsLockMapSwitch; };
    ::System::Boolean get_IsLockMapSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GET_ISLOCKMAPSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GET_ISLOCKMAPSWITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockMapToastString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockMapToastString { static constexpr ::std::uintptr_t rva = 0xDA78BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockMapToastString"; using Fn = Fn_get_LockMapToastString; };
    ::System::String* get_LockMapToastString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GET_LOCKMAPTOASTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GET_LOCKMAPTOASTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackingMapMonsterData = ::RPG::Client::MapTrackMonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackingMapMonsterData { static constexpr ::std::uintptr_t rva = 0xDA78F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackingMapMonsterData"; using Fn = Fn_get_TrackingMapMonsterData; };
    ::RPG::Client::MapTrackMonsterData* get_TrackingMapMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GET_TRACKINGMAPMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapTrackMonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GET_TRACKINGMAPMONSTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackingMapMonsterData = ::System::Void (*)(void*, ::RPG::Client::MapTrackMonsterData*, const ::MethodInfo*);
    struct Hook_set_TrackingMapMonsterData { static constexpr ::std::uintptr_t rva = 0xDA78FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackingMapMonsterData"; using Fn = Fn_set_TrackingMapMonsterData; };
    ::System::Void set_TrackingMapMonsterData(::RPG::Client::MapTrackMonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_SET_TRACKINGMAPMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapTrackMonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_SET_TRACKINGMAPMONSTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TempShowMapMonsterData = ::RPG::Client::MapTrackMonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TempShowMapMonsterData { static constexpr ::std::uintptr_t rva = 0xDA79040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TempShowMapMonsterData"; using Fn = Fn_get_TempShowMapMonsterData; };
    ::RPG::Client::MapTrackMonsterData* get_TempShowMapMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GET_TEMPSHOWMAPMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapTrackMonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GET_TEMPSHOWMAPMONSTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TempShowMapMonsterData = ::System::Void (*)(void*, ::RPG::Client::MapTrackMonsterData*, const ::MethodInfo*);
    struct Hook_set_TempShowMapMonsterData { static constexpr ::std::uintptr_t rva = 0xDA79080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TempShowMapMonsterData"; using Fn = Fn_set_TempShowMapMonsterData; };
    ::System::Void set_TempShowMapMonsterData(::RPG::Client::MapTrackMonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_SET_TEMPSHOWMAPMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapTrackMonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_SET_TEMPSHOWMAPMONSTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterTrackMapDataKeys = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterTrackMapDataKeys { static constexpr ::std::uintptr_t rva = 0xDA79180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterTrackMapDataKeys"; using Fn = Fn_GetMonsterTrackMapDataKeys; };
    ::Il2CppObject* GetMonsterTrackMapDataKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GETMONSTERTRACKMAPDATAKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GETMONSTERTRACKMAPDATAKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TransferAndTraceMappingInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TransferAndTraceMappingInfo { static constexpr ::std::uintptr_t rva = 0xDA79370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferAndTraceMappingInfo"; using Fn = Fn_TransferAndTraceMappingInfo; };
    ::System::Void TransferAndTraceMappingInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_TRANSFERANDTRACEMAPPINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_TRANSFERANDTRACEMAPPINGINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TransferAndTraceMonster = ::System::Void (*)(void*, ::RPG::Client::MapTrackMonsterData*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TransferAndTraceMonster { static constexpr ::std::uintptr_t rva = 0xDA79450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferAndTraceMonster"; using Fn = Fn_TransferAndTraceMonster; };
    ::System::Void TransferAndTraceMonster(::RPG::Client::MapTrackMonsterData* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_TRANSFERANDTRACEMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapTrackMonsterData*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_TRANSFERANDTRACEMONSTER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GotoMonsterTrackID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GotoMonsterTrackID { static constexpr ::std::uintptr_t rva = 0xDA795F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoMonsterTrackID"; using Fn = Fn_GotoMonsterTrackID; };
    ::System::Void GotoMonsterTrackID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GOTOMONSTERTRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GOTOMONSTERTRACKID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearMapCacheData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMapCacheData { static constexpr ::std::uintptr_t rva = 0xDA79E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMapCacheData"; using Fn = Fn_ClearMapCacheData; };
    ::System::Void ClearMapCacheData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_CLEARMAPCACHEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_CLEARMAPCACHEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMonsterTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMonsterTrack { static constexpr ::std::uintptr_t rva = 0xDA79FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMonsterTrack"; using Fn = Fn_UpdateMonsterTrack; };
    ::System::Void UpdateMonsterTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDA7A1E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnUILockSwitchMap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUILockSwitchMap { static constexpr ::std::uintptr_t rva = 0xDA7A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUILockSwitchMap"; using Fn = Fn_m_OnUILockSwitchMap; };
    ::System::Void m_OnUILockSwitchMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ONUILOCKSWITCHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ONUILOCKSWITCHMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIShowMappingInfoTrace = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIShowMappingInfoTrace { static constexpr ::std::uintptr_t rva = 0xDA7A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIShowMappingInfoTrace"; using Fn = Fn_m_OnUIShowMappingInfoTrace; };
    ::System::Void m_OnUIShowMappingInfoTrace(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ONUISHOWMAPPINGINFOTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ONUISHOWMAPPINGINFOTRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIHideMappingInfoTrace = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIHideMappingInfoTrace { static constexpr ::std::uintptr_t rva = 0xDA7A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIHideMappingInfoTrace"; using Fn = Fn_m_OnUIHideMappingInfoTrace; };
    ::System::Void m_OnUIHideMappingInfoTrace(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ONUIHIDEMAPPINGINFOTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ONUIHIDEMAPPINGINFOTRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xDA7A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearNotCurrentFloorTrackIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearNotCurrentFloorTrackIcon { static constexpr ::std::uintptr_t rva = 0xDA7A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearNotCurrentFloorTrackIcon"; using Fn = Fn_m_ClearNotCurrentFloorTrackIcon; };
    ::System::Void m_ClearNotCurrentFloorTrackIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_CLEARNOTCURRENTFLOORTRACKICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_CLEARNOTCURRENTFLOORTRACKICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFindChestInfoRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFindChestInfoRefresh { static constexpr ::std::uintptr_t rva = 0xDA7AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFindChestInfoRefresh"; using Fn = Fn_m_OnFindChestInfoRefresh; };
    ::System::Void m_OnFindChestInfoRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ONFINDCHESTINFOREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ONFINDCHESTINFOREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MarkAllMapDataDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MarkAllMapDataDirty { static constexpr ::std::uintptr_t rva = 0xDA7ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkAllMapDataDirty"; using Fn = Fn_m_MarkAllMapDataDirty; };
    ::System::Void m_MarkAllMapDataDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_MARKALLMAPDATADIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_MARKALLMAPDATADIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateMonsterTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMonsterTrack { static constexpr ::std::uintptr_t rva = 0xDA7A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMonsterTrack"; using Fn = Fn_m_UpdateMonsterTrack; };
    ::System::Void m_UpdateMonsterTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstValidMonster = ::RPG::Client::MapTrackMonsterData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetFirstValidMonster { static constexpr ::std::uintptr_t rva = 0xDA7ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstValidMonster"; using Fn = Fn_m_GetFirstValidMonster; };
    ::RPG::Client::MapTrackMonsterData* m_GetFirstValidMonster(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GETFIRSTVALIDMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapTrackMonsterData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GETFIRSTVALIDMONSTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearTrackingMapMonsterData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearTrackingMapMonsterData { static constexpr ::std::uintptr_t rva = 0xDA790E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearTrackingMapMonsterData"; using Fn = Fn_m_ClearTrackingMapMonsterData; };
    ::System::Void m_ClearTrackingMapMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_CLEARTRACKINGMAPMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_CLEARTRACKINGMAPMONSTERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateMonsterTrackDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMonsterTrackDataList { static constexpr ::std::uintptr_t rva = 0xDA799E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMonsterTrackDataList"; using Fn = Fn_m_UpdateMonsterTrackDataList; };
    ::System::Void m_UpdateMonsterTrackDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACKDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACKDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsMonsterInCurrentWorld = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMonsterInCurrentWorld { static constexpr ::std::uintptr_t rva = 0xDA7B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMonsterInCurrentWorld"; using Fn = Fn_m_IsMonsterInCurrentWorld; };
    ::System::Boolean m_IsMonsterInCurrentWorld(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_ISMONSTERINCURRENTWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_ISMONSTERINCURRENTWORLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GotoMonsterTrackID_b_u_24_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GotoMonsterTrackID_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xDA7B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoMonsterTrackID>b__24_0"; using Fn = Fn_m_GotoMonsterTrackID_b_u_24_0; };
    ::System::Void m_GotoMonsterTrackID_b_u_24_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_GOTOMONSTERTRACKID_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_GOTOMONSTERTRACKID_B_24_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UpdateMonsterTrack_b_u_35_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_UpdateMonsterTrack_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xDA7B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateMonsterTrack>b__35_0"; using Fn = Fn_u_u_UpdateMonsterTrack_b_u_35_0; };
    ::System::Void u_u_UpdateMonsterTrack_b_u_35_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACK_B_35_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UpdateMonsterTrackDataList_b_u_38_0 = ::System::Int32 (*)(void*, ::KCKCFKKKHED*, ::KCKCFKKKHED*, const ::MethodInfo*);
    struct Hook_u_u_UpdateMonsterTrackDataList_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0xDA7BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateMonsterTrackDataList>b__38_0"; using Fn = Fn_u_u_UpdateMonsterTrackDataList_b_u_38_0; };
    ::System::Int32 u_u_UpdateMonsterTrackDataList_b_u_38_0(::KCKCFKKKHED* a1, ::KCKCFKKKHED* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACKDATALIST_B_38_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KCKCFKKKHED*, ::KCKCFKKKHED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPMODULE_UPDATEMONSTERTRACKDATALIST_B_38_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigMapModule) == 0x50, "BigMapModule size mismatch");
static_assert(offsetof(BigMapModule, m_TrackingIconSnapshot_k_u_BackingField) == 0x10, "BigMapModule.m_TrackingIconSnapshot_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapModule, m_TempShowMapMonsterData) == 0x18, "BigMapModule.m_TempShowMapMonsterData offset mismatch");
static_assert(offsetof(BigMapModule, m_TrackingMapMonsterData) == 0x20, "BigMapModule.m_TrackingMapMonsterData offset mismatch");
static_assert(offsetof(BigMapModule, m_MonsterTrackDatas) == 0x28, "BigMapModule.m_MonsterTrackDatas offset mismatch");
static_assert(offsetof(BigMapModule, m_TempShowMapIcons_k_u_BackingField) == 0x30, "BigMapModule.m_TempShowMapIcons_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapModule, m_LockMapSwitchDict) == 0x38, "BigMapModule.m_LockMapSwitchDict offset mismatch");
static_assert(offsetof(BigMapModule, m_LockMapSwitchToast) == 0x40, "BigMapModule.m_LockMapSwitchToast offset mismatch");
static_assert(offsetof(BigMapModule, m_MonsterTrackOverrideMapInfoID) == 0x48, "BigMapModule.m_MonsterTrackOverrideMapInfoID offset mismatch");
static_assert(offsetof(BigMapModule, m_MonsterTrackID) == 0x4C, "BigMapModule.m_MonsterTrackID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
