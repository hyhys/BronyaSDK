#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jg/JGDJANDMKOB.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MINIMAPZONE_CTOR_OFFSET UNITYSDK_OFFSET(0xEAFA7A0)
#define RPG_CLIENT_MINIMAPZONE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAF82B0)
#define RPG_CLIENT_MINIMAPZONE_SETUPSECTIONINFO_OFFSET UNITYSDK_OFFSET(0xEAFDBE0)
#define RPG_CLIENT_MINIMAPZONE_GETSECTIONBOUNDS_OFFSET UNITYSDK_OFFSET(0xEB05010)
#define RPG_CLIENT_MINIMAPZONE_GETPOSITIONINCANVAS_OFFSET UNITYSDK_OFFSET(0xEB05110)
#define RPG_CLIENT_MINIMAPZONE_GETSCALEINCANVAS_OFFSET UNITYSDK_OFFSET(0xEB05260)
#define RPG_CLIENT_MINIMAPZONE_GETSECTION_OFFSET UNITYSDK_OFFSET(0xEB03D60)
#define RPG_CLIENT_MINIMAPZONE_GETSECTIONVERTICES_OFFSET UNITYSDK_OFFSET(0xEB052F0)
#define RPG_CLIENT_MINIMAPZONE_GETSECTIONIDBYINDEX_OFFSET UNITYSDK_OFFSET(0xEB05370)
#define RPG_CLIENT_MINIMAPZONE_ENABLESECTIONCLIP_OFFSET UNITYSDK_OFFSET(0xEB053D0)
#define RPG_CLIENT_MINIMAPZONE_GET_NAVMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xEB054F0)
#define RPG_CLIENT_MINIMAPZONE_GETBACKGROUNDPATH_OFFSET UNITYSDK_OFFSET(0xEB05500)
#define RPG_CLIENT_MINIMAPZONE_GETCURPLAYERLEVELNAVMAPAREA_OFFSET UNITYSDK_OFFSET(0xEB05590)
#define RPG_CLIENT_MINIMAPZONE_GETLEVELNAVMAPAREABYSECTIONID_OFFSET UNITYSDK_OFFSET(0xEB058D0)
#define RPG_CLIENT_MINIMAPZONE_GETSECTIONNUM_OFFSET UNITYSDK_OFFSET(0xEB03EE0)
#define RPG_CLIENT_MINIMAPZONE_ISINSECTION_OFFSET UNITYSDK_OFFSET(0xEAFEE60)
#define RPG_CLIENT_MINIMAPZONE_GETLOCATESECTIONIDXS_OFFSET UNITYSDK_OFFSET(0xEAFEFF0)
#define RPG_CLIENT_MINIMAPZONE_ENLIGHTENSECTION_OFFSET UNITYSDK_OFFSET(0xEAFF730)
#define RPG_CLIENT_MINIMAPZONE_ISSECTIONDYNAMIC_OFFSET UNITYSDK_OFFSET(0xEB05C10)
#define RPG_CLIENT_MINIMAPZONE_GETDYNAMICSECTIONLINK_OFFSET UNITYSDK_OFFSET(0xEB05C70)
#define RPG_CLIENT_MINIMAPZONE_TICKDYNAMICSECTIONS_OFFSET UNITYSDK_OFFSET(0xEAFE5E0)
#define RPG_CLIENT_MINIMAPZONE_GETVERTICES_OFFSET UNITYSDK_OFFSET(0xEB05D60)
#define RPG_CLIENT_MINIMAPZONE_CONVERTTOIMAGEPOSITION_OFFSET UNITYSDK_OFFSET(0xEB060B0)
#define RPG_CLIENT_MINIMAPZONE_ADDICONTOSECTION_OFFSET UNITYSDK_OFFSET(0xEB03E10)
#define RPG_CLIENT_MINIMAPZONE_IFSECTIONHASICON_OFFSET UNITYSDK_OFFSET(0xEB061B0)
#define RPG_CLIENT_MINIMAPZONE_REMOVEICONINSECTION_OFFSET UNITYSDK_OFFSET(0xEB03F60)
#define RPG_CLIENT_MINIMAPZONE_ISINPOLYGONSECTION_OFFSET UNITYSDK_OFFSET(0xEB05A10)
#define RPG_CLIENT_MINIMAPZONE_ISINPOLYGON_OFFSET UNITYSDK_OFFSET(0xEB062A0)
#define RPG_CLIENT_MINIMAPZONE_ISLEFT_OFFSET UNITYSDK_OFFSET(0xEB06600)
#define RPG_CLIENT_MINIMAPZONE_CALCBOUNDS_OFFSET UNITYSDK_OFFSET(0xEB04DD0)
#define RPG_CLIENT_MINIMAPZONE_ISSECTIONRECT_OFFSET UNITYSDK_OFFSET(0xEB059B0)
#define RPG_CLIENT_MINIMAPZONE_GETLEVELNAVMAPAREA_OFFSET UNITYSDK_OFFSET(0xEB051C0)
#define RPG_CLIENT_MINIMAPZONE_SORTVISIBLESECTIONIDXS_OFFSET UNITYSDK_OFFSET(0xEB04F60)
#define RPG_CLIENT_MINIMAPZONE_COMPARESECTIONIDXS_OFFSET UNITYSDK_OFFSET(0xEB066A0)
#define RPG_CLIENT_MINIMAPZONE_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xEB068D0)
#define RPG_CLIENT_MINIMAPZONE_GET_MAPROTATION_OFFSET UNITYSDK_OFFSET(0xEB06920)
#define RPG_CLIENT_MINIMAPZONE_GET_SECTIONNUM_OFFSET UNITYSDK_OFFSET(0xEB06940)
#define RPG_CLIENT_MINIMAPZONE_GET_HASSECTION_OFFSET UNITYSDK_OFFSET(0xEAFE580)

namespace RPG::Client {
namespace offsets {
struct MiniMapZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63190u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SectionIDDic = 0x10u;
    static constexpr ::std::size_t kField_m_SectionSortingIDDic = 0x18u;
    static constexpr ::std::size_t kField_VisibleSectionIdxs = 0x20u;
    static constexpr ::std::size_t kField_m_WorldSectionVerticesDic = 0x28u;
    static constexpr ::std::size_t kField_SectionBoundsDic = 0x30u;
    static constexpr ::std::size_t kField_Image = 0x38u;
    static constexpr ::std::size_t kField_m_DynamicLinkIdxDic = 0x40u;
    static constexpr ::std::size_t kField_m_Map = 0x48u;
    static constexpr ::std::size_t kField_m_DynamicSectionLinks = 0x50u;
    static constexpr ::std::size_t kField_m_VisibleSectionIDs = 0x58u;
    static constexpr ::std::size_t kField_m_NavMapConfig = 0x60u;
    static constexpr ::std::size_t kField_ImagePath = 0x68u;
    static constexpr ::std::size_t kField_m_IconsInSectionsDic = 0x70u;
    static constexpr ::std::size_t kField_ID = 0x78u;
    static constexpr ::std::size_t kField_Depth = 0x7Cu;
    static constexpr ::std::size_t kField_AdditiveScale = 0x80u;
    static constexpr ::std::size_t kField_ZoneBounds = 0x84u;
    static constexpr ::std::size_t kField_BasicScale = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAFA7A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAF82B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetupSectionInfo = 0xEAFDBE0u;
    static constexpr ::std::uintptr_t kRva_GetSectionBounds = 0xEB05010u;
    static constexpr ::std::uintptr_t kRva_GetPositionInCanvas = 0xEB05110u;
    static constexpr ::std::uintptr_t kRva_GetScaleInCanvas = 0xEB05260u;
    static constexpr ::std::uintptr_t kRva_GetSection = 0xEB03D60u;
    static constexpr ::std::uintptr_t kRva_GetSectionVertices = 0xEB052F0u;
    static constexpr ::std::uintptr_t kRva_GetSectionIDByIndex = 0xEB05370u;
    static constexpr ::std::uintptr_t kRva_EnableSectionClip = 0xEB053D0u;
    static constexpr ::std::uintptr_t kRva_get_NavMapConfig = 0xEB054F0u;
    static constexpr ::std::uintptr_t kRva_GetBackgroundPath = 0xEB05500u;
    static constexpr ::std::uintptr_t kRva_GetCurPlayerLevelNavmapArea = 0xEB05590u;
    static constexpr ::std::uintptr_t kRva_GetLevelNavmapAreaBySectionID = 0xEB058D0u;
    static constexpr ::std::uintptr_t kRva_GetSectionNum = 0xEB03EE0u;
    static constexpr ::std::uintptr_t kRva_IsInSection = 0xEAFEE60u;
    static constexpr ::std::uintptr_t kRva_GetLocateSectionIdxs = 0xEAFEFF0u;
    static constexpr ::std::uintptr_t kRva_EnlightenSection = 0xEAFF730u;
    static constexpr ::std::uintptr_t kRva_IsSectionDynamic = 0xEB05C10u;
    static constexpr ::std::uintptr_t kRva_GetDynamicSectionLink = 0xEB05C70u;
    static constexpr ::std::uintptr_t kRva_TickDynamicSections = 0xEAFE5E0u;
    static constexpr ::std::uintptr_t kRva_GetVertices = 0xEB05D60u;
    static constexpr ::std::uintptr_t kRva_ConvertToImagePosition = 0xEB060B0u;
    static constexpr ::std::uintptr_t kRva_AddIconToSection = 0xEB03E10u;
    static constexpr ::std::uintptr_t kRva_IfSectionHasIcon = 0xEB061B0u;
    static constexpr ::std::uintptr_t kRva_RemoveIconInSection = 0xEB03F60u;
    static constexpr ::std::uintptr_t kRva_m_IsInPolygonSection = 0xEB05A10u;
    static constexpr ::std::uintptr_t kRva_m_IsInPolygon = 0xEB062A0u;
    static constexpr ::std::uintptr_t kRva_m_IsLeft = 0xEB06600u;
    static constexpr ::std::uintptr_t kRva_m_CalcBounds = 0xEB04DD0u;
    static constexpr ::std::uintptr_t kRva_m_IsSectionRect = 0xEB059B0u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelNavMapArea = 0xEB051C0u;
    static constexpr ::std::uintptr_t kRva_m_SortVisibleSectionIdxs = 0xEB04F60u;
    static constexpr ::std::uintptr_t kRva_m_CompareSectionIdxs = 0xEB066A0u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xEB068D0u;
    static constexpr ::std::uintptr_t kRva_get_MapRotation = 0xEB06920u;
    static constexpr ::std::uintptr_t kRva_get_SectionNum = 0xEB06940u;
    static constexpr ::std::uintptr_t kRva_get_HasSection = 0xEAFE580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniMapZone_TypeDefinitionIndex = 63190u;
#pragma pack(push, 1)
class MiniMapZone : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::UInt32>* m_SectionIDDic; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::UInt32>* m_SectionSortingIDDic; // 0x18
    ::Il2CppList<::System::Int32>* VisibleSectionIdxs; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::Il2CppArray<::RPG::MVector2>*>* m_WorldSectionVerticesDic; // 0x28
    ::Il2CppDictionary<::System::Int32, ::JGDJANDMKOB>* SectionBoundsDic; // 0x30
    ::UnityEngine::Sprite* Image; // 0x38
    ::Il2CppDictionary<::System::Int32, ::System::Int16>* m_DynamicLinkIdxDic; // 0x40
    ::RPG::Client::Map* m_Map; // 0x48
    ::Il2CppList<::AENGHANIAFE*>* m_DynamicSectionLinks; // 0x50
    ::Il2CppObject* m_VisibleSectionIDs; // 0x58
    ::RPG::GameCore::LevelNavmapConfig* m_NavMapConfig; // 0x60
    ::System::String* ImagePath; // 0x68
    ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::Int32, ::System::Boolean>*>* m_IconsInSectionsDic; // 0x70
    ::System::Int32 ID; // 0x78
    ::System::Int32 Depth; // 0x7C
    ::System::Single AdditiveScale; // 0x80
    ::UnityEngine::Bounds ZoneBounds; // 0x84
    ::System::Single BasicScale; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAFA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAF82B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetupSectionInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::Il2CppObject*, ::RPG::Client::Map*, const ::MethodInfo*);
    struct Hook_SetupSectionInfo { static constexpr ::std::uintptr_t rva = 0xEAFDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupSectionInfo"; using Fn = Fn_SetupSectionInfo; };
    ::System::Void SetupSectionInfo(::RPG::GameCore::LevelNavmapConfig* a1, ::Il2CppObject* a2, ::RPG::Client::Map* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_SETUPSECTIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::Il2CppObject*, ::RPG::Client::Map*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_SETUPSECTIONINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSectionBounds = ::JGDJANDMKOB (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSectionBounds { static constexpr ::std::uintptr_t rva = 0xEB05010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionBounds"; using Fn = Fn_GetSectionBounds; };
    ::JGDJANDMKOB GetSectionBounds(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETSECTIONBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JGDJANDMKOB (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETSECTIONBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPositionInCanvas = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPositionInCanvas { static constexpr ::std::uintptr_t rva = 0xEB05110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPositionInCanvas"; using Fn = Fn_GetPositionInCanvas; };
    ::UnityEngine::Vector3 GetPositionInCanvas(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETPOSITIONINCANVAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETPOSITIONINCANVAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScaleInCanvas = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetScaleInCanvas { static constexpr ::std::uintptr_t rva = 0xEB05260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaleInCanvas"; using Fn = Fn_GetScaleInCanvas; };
    ::System::Single GetScaleInCanvas(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETSCALEINCANVAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETSCALEINCANVAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSection = ::RPG::GameCore::LevelMinimapSection* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSection { static constexpr ::std::uintptr_t rva = 0xEB03D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSection"; using Fn = Fn_GetSection; };
    ::RPG::GameCore::LevelMinimapSection* GetSection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelMinimapSection* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETSECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSectionVertices = ::Il2CppArray<::RPG::MVector2>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSectionVertices { static constexpr ::std::uintptr_t rva = 0xEB052F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionVertices"; using Fn = Fn_GetSectionVertices; };
    ::Il2CppArray<::RPG::MVector2>* GetSectionVertices(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETSECTIONVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector2>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETSECTIONVERTICES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSectionIDByIndex = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSectionIDByIndex { static constexpr ::std::uintptr_t rva = 0xEB05370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionIDByIndex"; using Fn = Fn_GetSectionIDByIndex; };
    ::System::UInt32 GetSectionIDByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETSECTIONIDBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETSECTIONIDBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableSectionClip = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnableSectionClip { static constexpr ::std::uintptr_t rva = 0xEB053D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableSectionClip"; using Fn = Fn_EnableSectionClip; };
    ::System::Boolean EnableSectionClip(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ENABLESECTIONCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ENABLESECTIONCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NavMapConfig = ::RPG::GameCore::LevelNavmapConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavMapConfig { static constexpr ::std::uintptr_t rva = 0xEB054F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavMapConfig"; using Fn = Fn_get_NavMapConfig; };
    ::RPG::GameCore::LevelNavmapConfig* get_NavMapConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GET_NAVMAPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GET_NAVMAPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackgroundPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackgroundPath { static constexpr ::std::uintptr_t rva = 0xEB05500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackgroundPath"; using Fn = Fn_GetBackgroundPath; };
    ::System::String* GetBackgroundPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETBACKGROUNDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETBACKGROUNDPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurPlayerLevelNavmapArea = ::RPG::GameCore::LevelNavmapArea* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPlayerLevelNavmapArea { static constexpr ::std::uintptr_t rva = 0xEB05590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPlayerLevelNavmapArea"; using Fn = Fn_GetCurPlayerLevelNavmapArea; };
    ::RPG::GameCore::LevelNavmapArea* GetCurPlayerLevelNavmapArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETCURPLAYERLEVELNAVMAPAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapArea* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETCURPLAYERLEVELNAVMAPAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelNavmapAreaBySectionID = ::RPG::GameCore::LevelNavmapArea* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelNavmapAreaBySectionID { static constexpr ::std::uintptr_t rva = 0xEB058D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelNavmapAreaBySectionID"; using Fn = Fn_GetLevelNavmapAreaBySectionID; };
    ::RPG::GameCore::LevelNavmapArea* GetLevelNavmapAreaBySectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETLEVELNAVMAPAREABYSECTIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapArea* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETLEVELNAVMAPAREABYSECTIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSectionNum = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSectionNum { static constexpr ::std::uintptr_t rva = 0xEB03EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionNum"; using Fn = Fn_GetSectionNum; };
    ::System::Int32 GetSectionNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETSECTIONNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETSECTIONNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSection = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsInSection { static constexpr ::std::uintptr_t rva = 0xEAFEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSection"; using Fn = Fn_IsInSection; };
    ::System::Boolean IsInSection(::UnityEngine::Vector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ISINSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ISINSECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLocateSectionIdxs = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::Il2CppList<::System::Int32>*, ::JGDJANDMKOB*, const ::MethodInfo*);
    struct Hook_GetLocateSectionIdxs { static constexpr ::std::uintptr_t rva = 0xEAFEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocateSectionIdxs"; using Fn = Fn_GetLocateSectionIdxs; };
    ::System::Void GetLocateSectionIdxs(::UnityEngine::Vector3 a1, ::Il2CppList<::System::Int32>* a2, ::JGDJANDMKOB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETLOCATESECTIONIDXS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::Il2CppList<::System::Int32>*, ::JGDJANDMKOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETLOCATESECTIONIDXS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EnlightenSection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnlightenSection { static constexpr ::std::uintptr_t rva = 0xEAFF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnlightenSection"; using Fn = Fn_EnlightenSection; };
    ::System::Void EnlightenSection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ENLIGHTENSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ENLIGHTENSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSectionDynamic = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsSectionDynamic { static constexpr ::std::uintptr_t rva = 0xEB05C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSectionDynamic"; using Fn = Fn_IsSectionDynamic; };
    ::System::Boolean IsSectionDynamic(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ISSECTIONDYNAMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ISSECTIONDYNAMIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDynamicSectionLink = ::AENGHANIAFE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDynamicSectionLink { static constexpr ::std::uintptr_t rva = 0xEB05C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDynamicSectionLink"; using Fn = Fn_GetDynamicSectionLink; };
    ::AENGHANIAFE* GetDynamicSectionLink(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETDYNAMICSECTIONLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AENGHANIAFE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETDYNAMICSECTIONLINK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickDynamicSections = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickDynamicSections { static constexpr ::std::uintptr_t rva = 0xEAFE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickDynamicSections"; using Fn = Fn_TickDynamicSections; };
    ::System::Void TickDynamicSections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_TICKDYNAMICSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_TICKDYNAMICSECTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVertices = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::MVector2>*, const ::MethodInfo*);
    struct Hook_GetVertices { static constexpr ::std::uintptr_t rva = 0xEB05D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertices"; using Fn = Fn_GetVertices; };
    ::System::Void GetVertices(::System::Int32 a1, ::Il2CppList<::RPG::MVector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::MVector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETVERTICES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertToImagePosition = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ConvertToImagePosition { static constexpr ::std::uintptr_t rva = 0xEB060B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToImagePosition"; using Fn = Fn_ConvertToImagePosition; };
    ::UnityEngine::Vector2 ConvertToImagePosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_CONVERTTOIMAGEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_CONVERTTOIMAGEPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddIconToSection = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddIconToSection { static constexpr ::std::uintptr_t rva = 0xEB03E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIconToSection"; using Fn = Fn_AddIconToSection; };
    ::System::Void AddIconToSection(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ADDICONTOSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ADDICONTOSECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IfSectionHasIcon = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IfSectionHasIcon { static constexpr ::std::uintptr_t rva = 0xEB061B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfSectionHasIcon"; using Fn = Fn_IfSectionHasIcon; };
    ::System::Boolean IfSectionHasIcon(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_IFSECTIONHASICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_IFSECTIONHASICON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveIconInSection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveIconInSection { static constexpr ::std::uintptr_t rva = 0xEB03F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveIconInSection"; using Fn = Fn_RemoveIconInSection; };
    ::System::Void RemoveIconInSection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_REMOVEICONINSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_REMOVEICONINSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsInPolygonSection = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_m_IsInPolygonSection { static constexpr ::std::uintptr_t rva = 0xEB05A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInPolygonSection"; using Fn = Fn_m_IsInPolygonSection; };
    ::System::Boolean m_IsInPolygonSection(::System::Int32 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ISINPOLYGONSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ISINPOLYGONSECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsInPolygon = ::System::Boolean (*)(::RPG::MVector2, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_IsInPolygon { static constexpr ::std::uintptr_t rva = 0xEB062A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInPolygon"; using Fn = Fn_m_IsInPolygon; };
    static ::System::Boolean m_IsInPolygon(::RPG::MVector2 a1, ::Il2CppArray<::RPG::MVector2>* a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ISINPOLYGON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::MVector2, ::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ISINPOLYGON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsLeft = ::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_m_IsLeft { static constexpr ::std::uintptr_t rva = 0xEB06600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLeft"; using Fn = Fn_m_IsLeft; };
    static ::System::Single m_IsLeft(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ISLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector2, ::RPG::MVector2, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ISLEFT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CalcBounds = ::JGDJANDMKOB (*)(::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CalcBounds { static constexpr ::std::uintptr_t rva = 0xEB04DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcBounds"; using Fn = Fn_m_CalcBounds; };
    static ::JGDJANDMKOB m_CalcBounds(::Il2CppArray<::RPG::MVector2>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_CALCBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JGDJANDMKOB (*)(::Il2CppArray<::RPG::MVector2>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_CALCBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsSectionRect = ::System::Boolean (*)(::RPG::GameCore::LevelMinimapSection*, const ::MethodInfo*);
    struct Hook_m_IsSectionRect { static constexpr ::std::uintptr_t rva = 0xEB059B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSectionRect"; using Fn = Fn_m_IsSectionRect; };
    static ::System::Boolean m_IsSectionRect(::RPG::GameCore::LevelMinimapSection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_ISSECTIONRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelMinimapSection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_ISSECTIONRECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetLevelNavMapArea = ::RPG::GameCore::LevelNavmapArea* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetLevelNavMapArea { static constexpr ::std::uintptr_t rva = 0xEB051C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLevelNavMapArea"; using Fn = Fn_m_GetLevelNavMapArea; };
    ::RPG::GameCore::LevelNavmapArea* m_GetLevelNavMapArea(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GETLEVELNAVMAPAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapArea* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GETLEVELNAVMAPAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortVisibleSectionIdxs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortVisibleSectionIdxs { static constexpr ::std::uintptr_t rva = 0xEB04F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortVisibleSectionIdxs"; using Fn = Fn_m_SortVisibleSectionIdxs; };
    ::System::Void m_SortVisibleSectionIdxs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_SORTVISIBLESECTIONIDXS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_SORTVISIBLESECTIONIDXS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareSectionIdxs = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CompareSectionIdxs { static constexpr ::std::uintptr_t rva = 0xEB066A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareSectionIdxs"; using Fn = Fn_m_CompareSectionIdxs; };
    ::System::Int32 m_CompareSectionIdxs(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_COMPARESECTIONIDXS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_COMPARESECTIONIDXS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xEB068D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotation { static constexpr ::std::uintptr_t rva = 0xEB06920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRotation"; using Fn = Fn_get_MapRotation; };
    ::System::Single get_MapRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GET_MAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GET_MAPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SectionNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionNum { static constexpr ::std::uintptr_t rva = 0xEB06940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionNum"; using Fn = Fn_get_SectionNum; };
    ::System::Int32 get_SectionNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GET_SECTIONNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GET_SECTIONNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSection { static constexpr ::std::uintptr_t rva = 0xEAFE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSection"; using Fn = Fn_get_HasSection; };
    ::System::Boolean get_HasSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPZONE_GET_HASSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPZONE_GET_HASSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniMapZone) == 0xA0, "MiniMapZone size mismatch");
static_assert(offsetof(MiniMapZone, m_SectionIDDic) == 0x10, "MiniMapZone.m_SectionIDDic offset mismatch");
static_assert(offsetof(MiniMapZone, m_SectionSortingIDDic) == 0x18, "MiniMapZone.m_SectionSortingIDDic offset mismatch");
static_assert(offsetof(MiniMapZone, VisibleSectionIdxs) == 0x20, "MiniMapZone.VisibleSectionIdxs offset mismatch");
static_assert(offsetof(MiniMapZone, m_WorldSectionVerticesDic) == 0x28, "MiniMapZone.m_WorldSectionVerticesDic offset mismatch");
static_assert(offsetof(MiniMapZone, SectionBoundsDic) == 0x30, "MiniMapZone.SectionBoundsDic offset mismatch");
static_assert(offsetof(MiniMapZone, Image) == 0x38, "MiniMapZone.Image offset mismatch");
static_assert(offsetof(MiniMapZone, m_DynamicLinkIdxDic) == 0x40, "MiniMapZone.m_DynamicLinkIdxDic offset mismatch");
static_assert(offsetof(MiniMapZone, m_Map) == 0x48, "MiniMapZone.m_Map offset mismatch");
static_assert(offsetof(MiniMapZone, m_DynamicSectionLinks) == 0x50, "MiniMapZone.m_DynamicSectionLinks offset mismatch");
static_assert(offsetof(MiniMapZone, m_VisibleSectionIDs) == 0x58, "MiniMapZone.m_VisibleSectionIDs offset mismatch");
static_assert(offsetof(MiniMapZone, m_NavMapConfig) == 0x60, "MiniMapZone.m_NavMapConfig offset mismatch");
static_assert(offsetof(MiniMapZone, ImagePath) == 0x68, "MiniMapZone.ImagePath offset mismatch");
static_assert(offsetof(MiniMapZone, m_IconsInSectionsDic) == 0x70, "MiniMapZone.m_IconsInSectionsDic offset mismatch");
static_assert(offsetof(MiniMapZone, ID) == 0x78, "MiniMapZone.ID offset mismatch");
static_assert(offsetof(MiniMapZone, Depth) == 0x7C, "MiniMapZone.Depth offset mismatch");
static_assert(offsetof(MiniMapZone, AdditiveScale) == 0x80, "MiniMapZone.AdditiveScale offset mismatch");
static_assert(offsetof(MiniMapZone, ZoneBounds) == 0x84, "MiniMapZone.ZoneBounds offset mismatch");
static_assert(offsetof(MiniMapZone, BasicScale) == 0x9C, "MiniMapZone.BasicScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
