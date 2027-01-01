#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CartographyBaseData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_CTOR_OFFSET UNITYSDK_OFFSET(0xED7C210)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xED7C440)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_INITAREA_OFFSET UNITYSDK_OFFSET(0xED7C470)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_INITAREA_OFFSET_2 UNITYSDK_OFFSET(0xED7C240)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xED7CC70)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xED7CD60)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPSCALE_OFFSET UNITYSDK_OFFSET(0xED7D4C0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_INPUTSCALEMAX_OFFSET UNITYSDK_OFFSET(0xED7D550)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_INPUTSCALEMIN_OFFSET UNITYSDK_OFFSET(0xED7D5E0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_DEFAULTCENTERPOSINMAP_OFFSET UNITYSDK_OFFSET(0xED7D670)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_BACKGROUNDSIZE_OFFSET UNITYSDK_OFFSET(0xED7D1C0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_BACKGROUNDMAPSPRITEPATH_OFFSET UNITYSDK_OFFSET(0xED7D780)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_LAYERLIST_OFFSET UNITYSDK_OFFSET(0xED7CCD0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GETDEFAULTLAYER_OFFSET UNITYSDK_OFFSET(0xED7D810)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPTELEPORTDATALIST_OFFSET UNITYSDK_OFFSET(0xED7D9D0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPMISSIONDATALIST_OFFSET UNITYSDK_OFFSET(0xED7DA50)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPMAPPINGINFODATALIST_OFFSET UNITYSDK_OFFSET(0xED7DAD0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_TEMPSHOWICONLIST_OFFSET UNITYSDK_OFFSET(0xED7DB50)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPTRACKMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xED7DBD0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_SUBNAVMAPLINKDATALIST_OFFSET UNITYSDK_OFFSET(0xED7DC50)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_OUTCONTROLTEAMLEADERICON_OFFSET UNITYSDK_OFFSET(0xED7DCD0)

namespace RPG::Client::NavMap {
namespace offsets {
struct Cartography2DFloor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77896u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED7C210u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xED7C440u;
    static constexpr ::std::uintptr_t kRva_m_InitArea = 0xED7C470u;
    static constexpr ::std::uintptr_t kRva_m_InitArea_2 = 0xED7C240u;
    static constexpr ::std::uintptr_t kRva_get_LayerCount = 0xED7CC70u;
    static constexpr int kSlot_get_LayerCount = 31;
    static constexpr ::std::uintptr_t kRva_GetLocalPosition = 0xED7CD60u;
    static constexpr int kSlot_GetLocalPosition = 35;
    static constexpr ::std::uintptr_t kRva_get_MapScale = 0xED7D4C0u;
    static constexpr int kSlot_get_MapScale = 27;
    static constexpr ::std::uintptr_t kRva_get_InputScaleMax = 0xED7D550u;
    static constexpr int kSlot_get_InputScaleMax = 28;
    static constexpr ::std::uintptr_t kRva_get_InputScaleMin = 0xED7D5E0u;
    static constexpr int kSlot_get_InputScaleMin = 29;
    static constexpr ::std::uintptr_t kRva_get_DefaultCenterPosInMap = 0xED7D670u;
    static constexpr int kSlot_get_DefaultCenterPosInMap = 30;
    static constexpr ::std::uintptr_t kRva_get_BackgroundSize = 0xED7D1C0u;
    static constexpr int kSlot_get_BackgroundSize = 26;
    static constexpr ::std::uintptr_t kRva_get_BackgroundMapSpritePath = 0xED7D780u;
    static constexpr int kSlot_get_BackgroundMapSpritePath = 25;
    static constexpr ::std::uintptr_t kRva_get_LayerList = 0xED7CCD0u;
    static constexpr int kSlot_get_LayerList = 32;
    static constexpr ::std::uintptr_t kRva_GetDefaultLayer = 0xED7D810u;
    static constexpr int kSlot_GetDefaultLayer = 33;
    static constexpr ::std::uintptr_t kRva_get_MapTeleportDataList = 0xED7D9D0u;
    static constexpr int kSlot_get_MapTeleportDataList = 36;
    static constexpr ::std::uintptr_t kRva_get_MapMissionDataList = 0xED7DA50u;
    static constexpr int kSlot_get_MapMissionDataList = 37;
    static constexpr ::std::uintptr_t kRva_get_MapMappingInfoDataList = 0xED7DAD0u;
    static constexpr int kSlot_get_MapMappingInfoDataList = 38;
    static constexpr ::std::uintptr_t kRva_get_TempShowIconList = 0xED7DB50u;
    static constexpr int kSlot_get_TempShowIconList = 39;
    static constexpr ::std::uintptr_t kRva_get_MapTrackMonsterDataList = 0xED7DBD0u;
    static constexpr int kSlot_get_MapTrackMonsterDataList = 40;
    static constexpr ::std::uintptr_t kRva_get_SubNavMapLinkDataList = 0xED7DC50u;
    static constexpr int kSlot_get_SubNavMapLinkDataList = 41;
    static constexpr ::std::uintptr_t kRva_get_OutControlTeamLeaderIcon = 0xED7DCD0u;
    static constexpr int kSlot_get_OutControlTeamLeaderIcon = 42;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cartography2DFloor_TypeDefinitionIndex = 77896u;
#pragma pack(push, 1)
class Cartography2DFloor : public ::RPG::Client::NavMap::CartographyBaseData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED7C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::SubNavMapData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xED7C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitArea = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook_m_InitArea { static constexpr ::std::uintptr_t rva = 0xED7C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitArea"; using Fn = Fn_m_InitArea; };
    ::System::Void m_InitArea(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_INITAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_INITAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitArea_2 = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*);
    struct Hook_m_InitArea_2 { static constexpr ::std::uintptr_t rva = 0xED7C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitArea"; using Fn = Fn_m_InitArea_2; };
    ::System::Void m_InitArea_2(::RPG::Client::NavMap::SubNavMapData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_INITAREA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_INITAREA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerCount { static constexpr ::std::uintptr_t rva = 0xED7CC70u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_LayerCount"; using Fn = Fn_get_LayerCount; };
    ::System::Int32 get_LayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_LAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_LAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LayerCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_GetLocalPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLocalPosition { static constexpr ::std::uintptr_t rva = 0xED7CD60u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetLocalPosition"; using Fn = Fn_GetLocalPosition; };
    ::UnityEngine::Vector3 GetLocalPosition(::UnityEngine::Vector2 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GETLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GETLOCALPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetLocalPosition(::UnityEngine::Vector2 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2);
    }
    using Fn_get_MapScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapScale { static constexpr ::std::uintptr_t rva = 0xED7D4C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_MapScale"; using Fn = Fn_get_MapScale; };
    ::System::Single get_MapScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MapScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_InputScaleMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputScaleMax { static constexpr ::std::uintptr_t rva = 0xED7D550u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_InputScaleMax"; using Fn = Fn_get_InputScaleMax; };
    ::System::Single get_InputScaleMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_INPUTSCALEMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_INPUTSCALEMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_InputScaleMax() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_InputScaleMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputScaleMin { static constexpr ::std::uintptr_t rva = 0xED7D5E0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_InputScaleMin"; using Fn = Fn_get_InputScaleMin; };
    ::System::Single get_InputScaleMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_INPUTSCALEMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_INPUTSCALEMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_InputScaleMin() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_DefaultCenterPosInMap = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultCenterPosInMap { static constexpr ::std::uintptr_t rva = 0xED7D670u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_DefaultCenterPosInMap"; using Fn = Fn_get_DefaultCenterPosInMap; };
    ::UnityEngine::Vector3 get_DefaultCenterPosInMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_DEFAULTCENTERPOSINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_DEFAULTCENTERPOSINMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_DefaultCenterPosInMap() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_BackgroundSize = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundSize { static constexpr ::std::uintptr_t rva = 0xED7D1C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_BackgroundSize"; using Fn = Fn_get_BackgroundSize; };
    ::RPG::MVector3 get_BackgroundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_BACKGROUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_BACKGROUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_get_BackgroundSize() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_BackgroundMapSpritePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundMapSpritePath { static constexpr ::std::uintptr_t rva = 0xED7D780u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_BackgroundMapSpritePath"; using Fn = Fn_get_BackgroundMapSpritePath; };
    ::System::String* get_BackgroundMapSpritePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_BACKGROUNDMAPSPRITEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_BACKGROUNDMAPSPRITEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BackgroundMapSpritePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_LayerList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerList { static constexpr ::std::uintptr_t rva = 0xED7CCD0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_LayerList"; using Fn = Fn_get_LayerList; };
    ::Il2CppArray<::System::UInt32>* get_LayerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_LAYERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_LAYERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_LayerList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetDefaultLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultLayer { static constexpr ::std::uintptr_t rva = 0xED7D810u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetDefaultLayer"; using Fn = Fn_GetDefaultLayer; };
    ::System::Int32 GetDefaultLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GETDEFAULTLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GETDEFAULTLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDefaultLayer() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_MapTeleportDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapTeleportDataList { static constexpr ::std::uintptr_t rva = 0xED7D9D0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_MapTeleportDataList"; using Fn = Fn_get_MapTeleportDataList; };
    ::Il2CppObject* get_MapTeleportDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPTELEPORTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPTELEPORTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MapTeleportDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_MapMissionDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapMissionDataList { static constexpr ::std::uintptr_t rva = 0xED7DA50u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_MapMissionDataList"; using Fn = Fn_get_MapMissionDataList; };
    ::Il2CppObject* get_MapMissionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPMISSIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPMISSIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MapMissionDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_MapMappingInfoDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapMappingInfoDataList { static constexpr ::std::uintptr_t rva = 0xED7DAD0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_MapMappingInfoDataList"; using Fn = Fn_get_MapMappingInfoDataList; };
    ::Il2CppObject* get_MapMappingInfoDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPMAPPINGINFODATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPMAPPINGINFODATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MapMappingInfoDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_TempShowIconList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TempShowIconList { static constexpr ::std::uintptr_t rva = 0xED7DB50u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_TempShowIconList"; using Fn = Fn_get_TempShowIconList; };
    ::Il2CppObject* get_TempShowIconList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_TEMPSHOWICONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_TEMPSHOWICONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TempShowIconList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_MapTrackMonsterDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapTrackMonsterDataList { static constexpr ::std::uintptr_t rva = 0xED7DBD0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_MapTrackMonsterDataList"; using Fn = Fn_get_MapTrackMonsterDataList; };
    ::Il2CppObject* get_MapTrackMonsterDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPTRACKMONSTERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_MAPTRACKMONSTERDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MapTrackMonsterDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_SubNavMapLinkDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubNavMapLinkDataList { static constexpr ::std::uintptr_t rva = 0xED7DC50u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_SubNavMapLinkDataList"; using Fn = Fn_get_SubNavMapLinkDataList; };
    ::Il2CppObject* get_SubNavMapLinkDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_SUBNAVMAPLINKDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_SUBNAVMAPLINKDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SubNavMapLinkDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_get_OutControlTeamLeaderIcon = ::RPG::Client::MapOutControlTeamLeaderData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutControlTeamLeaderIcon { static constexpr ::std::uintptr_t rva = 0xED7DCD0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_OutControlTeamLeaderIcon"; using Fn = Fn_get_OutControlTeamLeaderIcon; };
    ::RPG::Client::MapOutControlTeamLeaderData* get_OutControlTeamLeaderIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_OUTCONTROLTEAMLEADERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapOutControlTeamLeaderData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY2DFLOOR_GET_OUTCONTROLTEAMLEADERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapOutControlTeamLeaderData* CallVirtual_get_OutControlTeamLeaderIcon() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapOutControlTeamLeaderData*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cartography2DFloor) == 0x50, "Cartography2DFloor size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
