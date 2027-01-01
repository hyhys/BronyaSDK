#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/IconCollectorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xED7E340)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_INIT_OFFSET UNITYSDK_OFFSET(0xED7E3A0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_UPDATEPLAYER3DICON_OFFSET UNITYSDK_OFFSET(0xED7E600)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_BUILDMISSIONGUIDEICON_OFFSET UNITYSDK_OFFSET(0xED96790)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMAPPINGINFO3DICON_OFFSET UNITYSDK_OFFSET(0xED98360)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMAPPINGINFO3DICONS_OFFSET UNITYSDK_OFFSET(0xED983E0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTSUBNAVMAPLINK3DICONS_OFFSET UNITYSDK_OFFSET(0xED98740)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CANCOLLECTMAPPINGINFO3DICON_OFFSET UNITYSDK_OFFSET(0xED98D00)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDMAPPINGINFO3DICON_OFFSET UNITYSDK_OFFSET(0xED98EB0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CREATEPOSEIDS_OFFSET UNITYSDK_OFFSET(0xED99520)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMISSION3DICON_OFFSET UNITYSDK_OFFSET(0xED96BB0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_UPDATEOUTCONTROLTEAMLEADER3DICON_OFFSET UNITYSDK_OFFSET(0xED7ED00)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTRACKMONSTER3DICON_OFFSET UNITYSDK_OFFSET(0xED97350)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDMONSTER3DICON_OFFSET UNITYSDK_OFFSET(0xED99C10)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTEMPSHOW3DICON_OFFSET UNITYSDK_OFFSET(0xED97470)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDTEMPSHOW3DICON_OFFSET UNITYSDK_OFFSET(0xED99F20)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTELEPORT3DICON_OFFSET UNITYSDK_OFFSET(0xED9A780)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_ADDICON_OFFSET UNITYSDK_OFFSET(0xED993B0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_ADDICON_OFFSET_2 UNITYSDK_OFFSET(0xED99960)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DICONLIST_OFFSET UNITYSDK_OFFSET(0xED9B2E0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DPLAYERICON_OFFSET UNITYSDK_OFFSET(0xED7F5A0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_OUTCONTROLTEAMLEADER3DICON_OFFSET UNITYSDK_OFFSET(0xED7F720)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_CARTOGRAPHY3D_OFFSET UNITYSDK_OFFSET(0xED97590)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DICONS_OFFSET UNITYSDK_OFFSET(0xED9B320)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_SET_MAP3DICONS_OFFSET UNITYSDK_OFFSET(0xED9B330)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xED99330)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_NAVMAPAREADATA_OFFSET UNITYSDK_OFFSET(0xED9B340)

namespace RPG::Client::NavMap {
namespace offsets {
struct IconCollector3DBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77916u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Map3DPlayerIcon = 0x50u;
    static constexpr ::std::size_t kField_u_u_Map3DIcons_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OutControlTeamLeader3DIcon = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED7E340u;
    static constexpr ::std::uintptr_t kRva_Init = 0xED7E3A0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_UpdatePlayer3DIcon = 0xED7E600u;
    static constexpr ::std::uintptr_t kRva_m_BuildMissionGuideIcon = 0xED96790u;
    static constexpr ::std::uintptr_t kRva_m_CollectMappingInfo3DIcon = 0xED98360u;
    static constexpr int kSlot_m_CollectMappingInfo3DIcon = 6;
    static constexpr ::std::uintptr_t kRva_m_CollectMappingInfo3DIcons = 0xED983E0u;
    static constexpr ::std::uintptr_t kRva_m_CollectSubNavMapLink3DIcons = 0xED98740u;
    static constexpr ::std::uintptr_t kRva_m_CanCollectMappingInfo3DIcon = 0xED98D00u;
    static constexpr ::std::uintptr_t kRva_m_TryAddMappingInfo3DIcon = 0xED98EB0u;
    static constexpr ::std::uintptr_t kRva_m_CreatePoseIDs = 0xED99520u;
    static constexpr int kSlot_m_CreatePoseIDs = 7;
    static constexpr ::std::uintptr_t kRva_m_CollectMission3DIcon = 0xED96BB0u;
    static constexpr ::std::uintptr_t kRva_UpdateOutControlTeamLeader3DIcon = 0xED7ED00u;
    static constexpr ::std::uintptr_t kRva_m_CollectTrackMonster3DIcon = 0xED97350u;
    static constexpr ::std::uintptr_t kRva_m_TryAddMonster3DIcon = 0xED99C10u;
    static constexpr ::std::uintptr_t kRva_m_CollectTempShow3DIcon = 0xED97470u;
    static constexpr ::std::uintptr_t kRva_m_TryAddTempShow3DIcon = 0xED99F20u;
    static constexpr ::std::uintptr_t kRva_m_CollectTeleport3DIcon = 0xED9A780u;
    static constexpr int kSlot_m_CollectTeleport3DIcon = 8;
    static constexpr ::std::uintptr_t kRva_m_AddIcon = 0xED993B0u;
    static constexpr ::std::uintptr_t kRva_m_AddIcon_2 = 0xED99960u;
    static constexpr ::std::uintptr_t kRva_get_Map3DIconList = 0xED9B2E0u;
    static constexpr int kSlot_get_Map3DIconList = 5;
    static constexpr ::std::uintptr_t kRva_get_Map3DPlayerIcon = 0xED7F5A0u;
    static constexpr ::std::uintptr_t kRva_get_OutControlTeamLeader3DIcon = 0xED7F720u;
    static constexpr ::std::uintptr_t kRva_get_u_Cartography3D = 0xED97590u;
    static constexpr ::std::uintptr_t kRva_get_u_Map3DIcons = 0xED9B320u;
    static constexpr ::std::uintptr_t kRva_set_u_Map3DIcons = 0xED9B330u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xED99330u;
    static constexpr ::std::uintptr_t kRva_get_NavMapAreaData = 0xED9B340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IconCollector3DBase_TypeDefinitionIndex = 77916u;
#pragma pack(push, 1)
class IconCollector3DBase : public ::RPG::Client::NavMap::IconCollectorBase {
public:
    ::RPG::Client::NavMap::NavMap3DIconData* m_Map3DPlayerIcon; // 0x50
    ::Il2CppList<::RPG::Client::NavMap::NavMap3DIconData*>* u_u_Map3DIcons_k_u_BackingField; // 0x58
    ::RPG::Client::NavMap::NavMap3DIconData* m_OutControlTeamLeader3DIcon; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED7E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::ICartography3D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xED7E3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdatePlayer3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePlayer3DIcon { static constexpr ::std::uintptr_t rva = 0xED7E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlayer3DIcon"; using Fn = Fn_UpdatePlayer3DIcon; };
    ::System::Void UpdatePlayer3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_UPDATEPLAYER3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_UPDATEPLAYER3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildMissionGuideIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildMissionGuideIcon { static constexpr ::std::uintptr_t rva = 0xED96790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildMissionGuideIcon"; using Fn = Fn_m_BuildMissionGuideIcon; };
    ::System::Void m_BuildMissionGuideIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_BUILDMISSIONGUIDEICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_BUILDMISSIONGUIDEICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectMappingInfo3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectMappingInfo3DIcon { static constexpr ::std::uintptr_t rva = 0xED98360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_CollectMappingInfo3DIcon"; using Fn = Fn_m_CollectMappingInfo3DIcon; };
    ::System::Void m_CollectMappingInfo3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMAPPINGINFO3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMAPPINGINFO3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectMappingInfo3DIcon() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_CollectMappingInfo3DIcons = ::System::Void (*)(void*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*);
    struct Hook_m_CollectMappingInfo3DIcons { static constexpr ::std::uintptr_t rva = 0xED983E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectMappingInfo3DIcons"; using Fn = Fn_m_CollectMappingInfo3DIcons; };
    ::System::Void m_CollectMappingInfo3DIcons(::RPG::Client::MapRotationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMAPPINGINFO3DICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMAPPINGINFO3DICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectSubNavMapLink3DIcons = ::System::Void (*)(void*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*);
    struct Hook_m_CollectSubNavMapLink3DIcons { static constexpr ::std::uintptr_t rva = 0xED98740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectSubNavMapLink3DIcons"; using Fn = Fn_m_CollectSubNavMapLink3DIcons; };
    ::System::Void m_CollectSubNavMapLink3DIcons(::RPG::Client::MapRotationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTSUBNAVMAPLINK3DICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTSUBNAVMAPLINK3DICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanCollectMappingInfo3DIcon = ::System::Boolean (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_m_CanCollectMappingInfo3DIcon { static constexpr ::std::uintptr_t rva = 0xED98D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanCollectMappingInfo3DIcon"; using Fn = Fn_m_CanCollectMappingInfo3DIcon; };
    ::System::Boolean m_CanCollectMappingInfo3DIcon(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CANCOLLECTMAPPINGINFO3DICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CANCOLLECTMAPPINGINFO3DICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddMappingInfo3DIcon = ::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, ::RPG::Client::MapRotationInfo*, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*);
    struct Hook_m_TryAddMappingInfo3DIcon { static constexpr ::std::uintptr_t rva = 0xED98EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddMappingInfo3DIcon"; using Fn = Fn_m_TryAddMappingInfo3DIcon; };
    ::System::Void m_TryAddMappingInfo3DIcon(::RPG::Client::MapMappingInfoData* a1, ::RPG::Client::MapRotationInfo* a2, ::RPG::Client::NavMap::ISubNavMap* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDMAPPINGINFO3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, ::RPG::Client::MapRotationInfo*, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDMAPPINGINFO3DICON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreatePoseIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::RPG::Client::MapPropDef*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*);
    struct Hook_m_CreatePoseIDs { static constexpr ::std::uintptr_t rva = 0xED99520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_CreatePoseIDs"; using Fn = Fn_m_CreatePoseIDs; };
    ::Il2CppList<::System::UInt32>* m_CreatePoseIDs(::System::UInt32 a1, ::RPG::Client::MapPropDef* a2, ::RPG::Client::MapRotationInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CREATEPOSEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::RPG::Client::MapPropDef*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_CREATEPOSEIDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_m_CreatePoseIDs(::System::UInt32 a1, ::RPG::Client::MapPropDef* a2, ::RPG::Client::MapRotationInfo* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_m_CollectMission3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectMission3DIcon { static constexpr ::std::uintptr_t rva = 0xED96BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectMission3DIcon"; using Fn = Fn_m_CollectMission3DIcon; };
    ::System::Void m_CollectMission3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMISSION3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTMISSION3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateOutControlTeamLeader3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateOutControlTeamLeader3DIcon { static constexpr ::std::uintptr_t rva = 0xED7ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOutControlTeamLeader3DIcon"; using Fn = Fn_UpdateOutControlTeamLeader3DIcon; };
    ::System::Void UpdateOutControlTeamLeader3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_UPDATEOUTCONTROLTEAMLEADER3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_UPDATEOUTCONTROLTEAMLEADER3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectTrackMonster3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectTrackMonster3DIcon { static constexpr ::std::uintptr_t rva = 0xED97350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectTrackMonster3DIcon"; using Fn = Fn_m_CollectTrackMonster3DIcon; };
    ::System::Void m_CollectTrackMonster3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTRACKMONSTER3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTRACKMONSTER3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddMonster3DIcon = ::System::Void (*)(void*, ::RPG::Client::MapTrackMonsterData*, const ::MethodInfo*);
    struct Hook_m_TryAddMonster3DIcon { static constexpr ::std::uintptr_t rva = 0xED99C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddMonster3DIcon"; using Fn = Fn_m_TryAddMonster3DIcon; };
    ::System::Void m_TryAddMonster3DIcon(::RPG::Client::MapTrackMonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDMONSTER3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapTrackMonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDMONSTER3DICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectTempShow3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectTempShow3DIcon { static constexpr ::std::uintptr_t rva = 0xED97470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectTempShow3DIcon"; using Fn = Fn_m_CollectTempShow3DIcon; };
    ::System::Void m_CollectTempShow3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTEMPSHOW3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTEMPSHOW3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddTempShow3DIcon = ::System::Void (*)(void*, ::RPG::Client::IBigMapIcon*, const ::MethodInfo*);
    struct Hook_m_TryAddTempShow3DIcon { static constexpr ::std::uintptr_t rva = 0xED99F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddTempShow3DIcon"; using Fn = Fn_m_TryAddTempShow3DIcon; };
    ::System::Void m_TryAddTempShow3DIcon(::RPG::Client::IBigMapIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDTEMPSHOW3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBigMapIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_TRYADDTEMPSHOW3DICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectTeleport3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectTeleport3DIcon { static constexpr ::std::uintptr_t rva = 0xED9A780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CollectTeleport3DIcon"; using Fn = Fn_m_CollectTeleport3DIcon; };
    ::System::Void m_CollectTeleport3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTELEPORT3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_COLLECTTELEPORT3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CollectTeleport3DIcon() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddIcon = ::System::Void (*)(void*, ::RPG::Client::IBigMapIcon*, ::Il2CppList<::System::UInt32>*, ::UnityEngine::Quaternion, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*);
    struct Hook_m_AddIcon { static constexpr ::std::uintptr_t rva = 0xED993B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddIcon"; using Fn = Fn_m_AddIcon; };
    ::System::Void m_AddIcon(::RPG::Client::IBigMapIcon* a1, ::Il2CppList<::System::UInt32>* a2, ::UnityEngine::Quaternion a3, ::RPG::Client::NavMap::ISubNavMap* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_ADDICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBigMapIcon*, ::Il2CppList<::System::UInt32>*, ::UnityEngine::Quaternion, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_ADDICON_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_AddIcon_2 = ::System::Void (*)(void*, ::RPG::Client::MapMissionData*, ::Il2CppList<::System::UInt32>*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_AddIcon_2 { static constexpr ::std::uintptr_t rva = 0xED99960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddIcon"; using Fn = Fn_m_AddIcon_2; };
    ::System::Void m_AddIcon_2(::RPG::Client::MapMissionData* a1, ::Il2CppList<::System::UInt32>* a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_ADDICON_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapMissionData*, ::Il2CppList<::System::UInt32>*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_ADDICON_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Map3DIconList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map3DIconList { static constexpr ::std::uintptr_t rva = 0xED9B2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Map3DIconList"; using Fn = Fn_get_Map3DIconList; };
    ::Il2CppObject* get_Map3DIconList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DICONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DICONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Map3DIconList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Map3DPlayerIcon = ::RPG::Client::NavMap::NavMap3DIconData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map3DPlayerIcon { static constexpr ::std::uintptr_t rva = 0xED7F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Map3DPlayerIcon"; using Fn = Fn_get_Map3DPlayerIcon; };
    ::RPG::Client::NavMap::NavMap3DIconData* get_Map3DPlayerIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DPLAYERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::NavMap3DIconData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DPLAYERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutControlTeamLeader3DIcon = ::RPG::Client::NavMap::NavMap3DIconData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutControlTeamLeader3DIcon { static constexpr ::std::uintptr_t rva = 0xED7F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutControlTeamLeader3DIcon"; using Fn = Fn_get_OutControlTeamLeader3DIcon; };
    ::RPG::Client::NavMap::NavMap3DIconData* get_OutControlTeamLeader3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_OUTCONTROLTEAMLEADER3DICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::NavMap3DIconData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_OUTCONTROLTEAMLEADER3DICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Cartography3D = ::RPG::Client::NavMap::ICartography3D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Cartography3D { static constexpr ::std::uintptr_t rva = 0xED97590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Cartography3D"; using Fn = Fn_get_u_Cartography3D; };
    ::RPG::Client::NavMap::ICartography3D* get_u_Cartography3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_CARTOGRAPHY3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartography3D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_CARTOGRAPHY3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Map3DIcons = ::Il2CppList<::RPG::Client::NavMap::NavMap3DIconData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Map3DIcons { static constexpr ::std::uintptr_t rva = 0xED9B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Map3DIcons"; using Fn = Fn_get_u_Map3DIcons; };
    ::Il2CppList<::RPG::Client::NavMap::NavMap3DIconData*>* get_u_Map3DIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::NavMap3DIconData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_MAP3DICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Map3DIcons = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::NavMap::NavMap3DIconData*>*, const ::MethodInfo*);
    struct Hook_set_u_Map3DIcons { static constexpr ::std::uintptr_t rva = 0xED9B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Map3DIcons"; using Fn = Fn_set_u_Map3DIcons; };
    ::System::Void set_u_Map3DIcons(::Il2CppList<::RPG::Client::NavMap::NavMap3DIconData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_SET_MAP3DICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::NavMap::NavMap3DIconData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_SET_MAP3DICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xED99330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavMapAreaData = ::RPG::Client::NavMap::AreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavMapAreaData { static constexpr ::std::uintptr_t rva = 0xED9B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavMapAreaData"; using Fn = Fn_get_NavMapAreaData; };
    ::RPG::Client::NavMap::AreaData* get_NavMapAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_NAVMAPAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::AreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DBASE_GET_NAVMAPAREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IconCollector3DBase) == 0x68, "IconCollector3DBase size mismatch");
static_assert(offsetof(IconCollector3DBase, m_Map3DPlayerIcon) == 0x50, "IconCollector3DBase.m_Map3DPlayerIcon offset mismatch");
static_assert(offsetof(IconCollector3DBase, u_u_Map3DIcons_k_u_BackingField) == 0x58, "IconCollector3DBase.u_u_Map3DIcons_k_u_BackingField offset mismatch");
static_assert(offsetof(IconCollector3DBase, m_OutControlTeamLeader3DIcon) == 0x60, "IconCollector3DBase.m_OutControlTeamLeader3DIcon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
