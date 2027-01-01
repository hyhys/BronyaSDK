#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_CLIENT_NAVMAP_AREADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED38610)
#define RPG_CLIENT_NAVMAP_AREADATA_CREATE_OFFSET UNITYSDK_OFFSET(0xED38520)
#define RPG_CLIENT_NAVMAP_AREADATA_INITSECTIONS_OFFSET UNITYSDK_OFFSET(0xED38660)
#define RPG_CLIENT_NAVMAP_AREADATA_GETLIGHTENMAPFOGSECTIONLIST_OFFSET UNITYSDK_OFFSET(0xED388E0)
#define RPG_CLIENT_NAVMAP_AREADATA_ISMAPSECTIONLIGHTEN_OFFSET UNITYSDK_OFFSET(0xED38B40)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_ISSHOWSUBMAPLINKICON_OFFSET UNITYSDK_OFFSET(0xED38CA0)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xED38CF0)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0xED38D40)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_MINIMAPVOLUME_OFFSET UNITYSDK_OFFSET(0xED38890)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_SORTINGID_OFFSET UNITYSDK_OFFSET(0xED38D90)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_REGIONIDLIST_OFFSET UNITYSDK_OFFSET(0xED38DE0)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_CARTOGRAPHY_OFFSET UNITYSDK_OFFSET(0xED38E30)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_MAPLAYERLIST_OFFSET UNITYSDK_OFFSET(0xED38E70)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_POSITIONINCANVAS_OFFSET UNITYSDK_OFFSET(0xED38EC0)
#define RPG_CLIENT_NAVMAP_AREADATA_SET_POSITIONINCANVAS_OFFSET UNITYSDK_OFFSET(0xED7A750)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_SCALEINCANVAS_OFFSET UNITYSDK_OFFSET(0xED7A760)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUIDEFAULTCENTER_OFFSET UNITYSDK_OFFSET(0xED7A7B0)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUISCALELOWERRATIO_OFFSET UNITYSDK_OFFSET(0xED7A800)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUISCALEUPPERRATIO_OFFSET UNITYSDK_OFFSET(0xED7A850)
#define RPG_CLIENT_NAVMAP_AREADATA_GET_SUBNAVMAPDATA_OFFSET UNITYSDK_OFFSET(0xED7A8A0)
#define RPG_CLIENT_NAVMAP_AREADATA_SET_SUBNAVMAPDATA_OFFSET UNITYSDK_OFFSET(0xED7A8B0)

namespace RPG::Client::NavMap {
namespace offsets {
struct AreaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77894u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubNavMapData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AreaConfig = 0x18u;
    static constexpr ::std::size_t kField_m_Cartography = 0x20u;
    static constexpr ::std::size_t kField_m_SectionDatas = 0x28u;
    static constexpr ::std::size_t kField_m_PositionInCanvas_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED38610u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED38520u;
    static constexpr ::std::uintptr_t kRva_m_InitSections = 0xED38660u;
    static constexpr ::std::uintptr_t kRva_GetLightenMapFogSectionList = 0xED388E0u;
    static constexpr ::std::uintptr_t kRva_m_IsMapSectionLighten = 0xED38B40u;
    static constexpr ::std::uintptr_t kRva_get_IsShowSubMapLinkIcon = 0xED38CA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED38CF0u;
    static constexpr ::std::uintptr_t kRva_get_AreaType = 0xED38D40u;
    static constexpr ::std::uintptr_t kRva_get_MinimapVolume = 0xED38890u;
    static constexpr ::std::uintptr_t kRva_get_SortingID = 0xED38D90u;
    static constexpr ::std::uintptr_t kRva_get_RegionIDList = 0xED38DE0u;
    static constexpr ::std::uintptr_t kRva_get_Cartography = 0xED38E30u;
    static constexpr ::std::uintptr_t kRva_get_MapLayerList = 0xED38E70u;
    static constexpr ::std::uintptr_t kRva_get_PositionInCanvas = 0xED38EC0u;
    static constexpr ::std::uintptr_t kRva_set_PositionInCanvas = 0xED7A750u;
    static constexpr ::std::uintptr_t kRva_get_ScaleInCanvas = 0xED7A760u;
    static constexpr ::std::uintptr_t kRva_get_SubmapUIDefaultCenter = 0xED7A7B0u;
    static constexpr ::std::uintptr_t kRva_get_SubmapUIScaleLowerRatio = 0xED7A800u;
    static constexpr ::std::uintptr_t kRva_get_SubmapUIScaleUpperRatio = 0xED7A850u;
    static constexpr ::std::uintptr_t kRva_get_SubNavMapData = 0xED7A8A0u;
    static constexpr ::std::uintptr_t kRva_set_SubNavMapData = 0xED7A8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AreaData_TypeDefinitionIndex = 77894u;
#pragma pack(push, 1)
class AreaData : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::SubNavMapData* m_SubNavMapData_k_u_BackingField; // 0x10
    ::RPG::GameCore::LevelNavmapArea* m_AreaConfig; // 0x18
    ::RPG::Client::NavMap::ICartography* m_Cartography; // 0x20
    ::Il2CppList<::RPG::Client::NavMap::SectionData*>* m_SectionDatas; // 0x28
    ::RPG::MVector2 m_PositionInCanvas_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED38610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::AreaData* (*)(::RPG::Client::NavMap::ICartography*, ::RPG::GameCore::LevelNavmapArea*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED38520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::AreaData* Create(::RPG::Client::NavMap::ICartography* a1, ::RPG::GameCore::LevelNavmapArea* a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::AreaData* (*)(::RPG::Client::NavMap::ICartography*, ::RPG::GameCore::LevelNavmapArea*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitSections = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSections { static constexpr ::std::uintptr_t rva = 0xED38660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSections"; using Fn = Fn_m_InitSections; };
    ::System::Void m_InitSections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_INITSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_INITSECTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLightenMapFogSectionList = ::Il2CppList<::RPG::Client::NavMap::SectionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightenMapFogSectionList { static constexpr ::std::uintptr_t rva = 0xED388E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightenMapFogSectionList"; using Fn = Fn_GetLightenMapFogSectionList; };
    ::Il2CppList<::RPG::Client::NavMap::SectionData*>* GetLightenMapFogSectionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GETLIGHTENMAPFOGSECTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::SectionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GETLIGHTENMAPFOGSECTIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsMapSectionLighten = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMapSectionLighten { static constexpr ::std::uintptr_t rva = 0xED38B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMapSectionLighten"; using Fn = Fn_m_IsMapSectionLighten; };
    ::System::Boolean m_IsMapSectionLighten(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_ISMAPSECTIONLIGHTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_ISMAPSECTIONLIGHTEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowSubMapLinkIcon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowSubMapLinkIcon { static constexpr ::std::uintptr_t rva = 0xED38CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowSubMapLinkIcon"; using Fn = Fn_get_IsShowSubMapLinkIcon; };
    ::System::Boolean get_IsShowSubMapLinkIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_ISSHOWSUBMAPLINKICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_ISSHOWSUBMAPLINKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED38CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaType = ::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaType { static constexpr ::std::uintptr_t rva = 0xED38D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaType"; using Fn = Fn_get_AreaType; };
    ::RPG::GameCore::MinimapAreaType get_AreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_AREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_AREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinimapVolume = ::RPG::GameCore::LevelMinimapVolume* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinimapVolume { static constexpr ::std::uintptr_t rva = 0xED38890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinimapVolume"; using Fn = Fn_get_MinimapVolume; };
    ::RPG::GameCore::LevelMinimapVolume* get_MinimapVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_MINIMAPVOLUME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelMinimapVolume* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_MINIMAPVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortingID { static constexpr ::std::uintptr_t rva = 0xED38D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortingID"; using Fn = Fn_get_SortingID; };
    ::System::UInt32 get_SortingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_SORTINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_SORTINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegionIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionIDList { static constexpr ::std::uintptr_t rva = 0xED38DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionIDList"; using Fn = Fn_get_RegionIDList; };
    ::Il2CppArray<::System::UInt32>* get_RegionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_REGIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_REGIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cartography = ::RPG::Client::NavMap::ICartography* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cartography { static constexpr ::std::uintptr_t rva = 0xED38E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cartography"; using Fn = Fn_get_Cartography; };
    ::RPG::Client::NavMap::ICartography* get_Cartography(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_CARTOGRAPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartography* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_CARTOGRAPHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapLayerList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapLayerList { static constexpr ::std::uintptr_t rva = 0xED38E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapLayerList"; using Fn = Fn_get_MapLayerList; };
    ::Il2CppArray<::System::UInt32>* get_MapLayerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_MAPLAYERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_MAPLAYERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositionInCanvas = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionInCanvas { static constexpr ::std::uintptr_t rva = 0xED38EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionInCanvas"; using Fn = Fn_get_PositionInCanvas; };
    ::RPG::MVector2 get_PositionInCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_POSITIONINCANVAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_POSITIONINCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionInCanvas = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_PositionInCanvas { static constexpr ::std::uintptr_t rva = 0xED7A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionInCanvas"; using Fn = Fn_set_PositionInCanvas; };
    ::System::Void set_PositionInCanvas(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_SET_POSITIONINCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_SET_POSITIONINCANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleInCanvas = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleInCanvas { static constexpr ::std::uintptr_t rva = 0xED7A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleInCanvas"; using Fn = Fn_get_ScaleInCanvas; };
    ::System::Single get_ScaleInCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_SCALEINCANVAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_SCALEINCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmapUIDefaultCenter = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmapUIDefaultCenter { static constexpr ::std::uintptr_t rva = 0xED7A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmapUIDefaultCenter"; using Fn = Fn_get_SubmapUIDefaultCenter; };
    ::RPG::MVector2 get_SubmapUIDefaultCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUIDEFAULTCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUIDEFAULTCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmapUIScaleLowerRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmapUIScaleLowerRatio { static constexpr ::std::uintptr_t rva = 0xED7A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmapUIScaleLowerRatio"; using Fn = Fn_get_SubmapUIScaleLowerRatio; };
    ::System::Single get_SubmapUIScaleLowerRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUISCALELOWERRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUISCALELOWERRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmapUIScaleUpperRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmapUIScaleUpperRatio { static constexpr ::std::uintptr_t rva = 0xED7A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmapUIScaleUpperRatio"; using Fn = Fn_get_SubmapUIScaleUpperRatio; };
    ::System::Single get_SubmapUIScaleUpperRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUISCALEUPPERRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_SUBMAPUISCALEUPPERRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubNavMapData = ::RPG::Client::NavMap::SubNavMapData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubNavMapData { static constexpr ::std::uintptr_t rva = 0xED7A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubNavMapData"; using Fn = Fn_get_SubNavMapData; };
    ::RPG::Client::NavMap::SubNavMapData* get_SubNavMapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_GET_SUBNAVMAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubNavMapData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_GET_SUBNAVMAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubNavMapData = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*);
    struct Hook_set_SubNavMapData { static constexpr ::std::uintptr_t rva = 0xED7A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubNavMapData"; using Fn = Fn_set_SubNavMapData; };
    ::System::Void set_SubNavMapData(::RPG::Client::NavMap::SubNavMapData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_AREADATA_SET_SUBNAVMAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_AREADATA_SET_SUBNAVMAPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AreaData) == 0x38, "AreaData size mismatch");
static_assert(offsetof(AreaData, m_SubNavMapData_k_u_BackingField) == 0x10, "AreaData.m_SubNavMapData_k_u_BackingField offset mismatch");
static_assert(offsetof(AreaData, m_AreaConfig) == 0x18, "AreaData.m_AreaConfig offset mismatch");
static_assert(offsetof(AreaData, m_Cartography) == 0x20, "AreaData.m_Cartography offset mismatch");
static_assert(offsetof(AreaData, m_SectionDatas) == 0x28, "AreaData.m_SectionDatas offset mismatch");
static_assert(offsetof(AreaData, m_PositionInCanvas_k_u_BackingField) == 0x30, "AreaData.m_PositionInCanvas_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
