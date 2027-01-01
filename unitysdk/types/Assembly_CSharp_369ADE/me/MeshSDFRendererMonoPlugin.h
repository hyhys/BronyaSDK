#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEADCE40)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SDFATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0xEADC890)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_SDFATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0xEADC8A0)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SDFBOUNDSDATA_OFFSET UNITYSDK_OFFSET(0xEADC970)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_SDFBOUNDSDATA_OFFSET UNITYSDK_OFFSET(0xEADC980)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0xEAD9440)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xEADCA80)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xEADCA90)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_ALBEDO_OFFSET UNITYSDK_OFFSET(0xEADCB60)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_METALLIC_OFFSET UNITYSDK_OFFSET(0xEADCB70)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SMOOTHNESS_OFFSET UNITYSDK_OFFSET(0xEADCB80)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXSTEPS_OFFSET UNITYSDK_OFFSET(0xEADCB90)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MINSTEP_OFFSET UNITYSDK_OFFSET(0xEADCBA0)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xEADCBB0)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xEADCBC0)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_USESURFACECARD_OFFSET UNITYSDK_OFFSET(0xEADCBD0)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDINFO_OFFSET UNITYSDK_OFFSET(0xEADCBE0)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDATLAS_OFFSET UNITYSDK_OFFSET(0xEADCBF0)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDINFOTEXWIDTH_OFFSET UNITYSDK_OFFSET(0xEADCC00)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDINFOTEXHEIGHT_OFFSET UNITYSDK_OFFSET(0xEADCC10)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXCARDSPERDIRECTION_OFFSET UNITYSDK_OFFSET(0xEADCC20)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDNORMALWEIGHTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xEADCC30)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDBLEND_OFFSET UNITYSDK_OFFSET(0xEADCC40)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDBOUNDSEXPAND_OFFSET UNITYSDK_OFFSET(0xEADCC50)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGSINGLECARD_OFFSET UNITYSDK_OFFSET(0xEADCC60)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGDIRECTIONINDEX_OFFSET UNITYSDK_OFFSET(0xEADCC70)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGCARDINDEX_OFFSET UNITYSDK_OFFSET(0xEADCC80)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0xEAD8F20)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_DEBUGPRINTSDFDATA_OFFSET UNITYSDK_OFFSET(0xEADCC90)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_REGENERATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xEADCD20)
#define RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SHOWSURFACECARDINFO_OFFSET UNITYSDK_OFFSET(0xEADCDB0)

namespace RPG::Client {
namespace offsets {
struct MeshSDFRendererMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73486u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_sdfAtlasTexture = 0x30u;
    static constexpr ::std::size_t kField_m_sdfBoundsData = 0x38u;
    static constexpr ::std::size_t kField_m_material = 0x40u;
    static constexpr ::std::size_t kField_m_albedo = 0x48u;
    static constexpr ::std::size_t kField_m_metallic = 0x58u;
    static constexpr ::std::size_t kField_m_smoothness = 0x5Cu;
    static constexpr ::std::size_t kField_m_maxSteps = 0x60u;
    static constexpr ::std::size_t kField_m_minStep = 0x64u;
    static constexpr ::std::size_t kField_m_maxDistance = 0x68u;
    static constexpr ::std::size_t kField_m_surfaceThreshold = 0x6Cu;
    static constexpr ::std::size_t kField_m_useSurfaceCard = 0x70u;
    static constexpr ::std::size_t kField_m_surfaceCardInfo = 0x78u;
    static constexpr ::std::size_t kField_m_surfaceCardAtlas = 0x80u;
    static constexpr ::std::size_t kField_m_cardInfoTexWidth = 0x88u;
    static constexpr ::std::size_t kField_m_cardInfoTexHeight = 0x8Cu;
    static constexpr ::std::size_t kField_m_maxCardsPerDirection = 0x90u;
    static constexpr ::std::size_t kField_m_cardNormalWeightThreshold = 0x94u;
    static constexpr ::std::size_t kField_m_surfaceCardBlend = 0x98u;
    static constexpr ::std::size_t kField_m_cardBoundsExpand = 0x9Cu;
    static constexpr ::std::size_t kField_m_debugSingleCard = 0xA0u;
    static constexpr ::std::size_t kField_m_debugDirectionIndex = 0xA4u;
    static constexpr ::std::size_t kField_m_debugCardIndex = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEADCE40u;
    static constexpr ::std::uintptr_t kRva_get_SDFAtlasTexture = 0xEADC890u;
    static constexpr ::std::uintptr_t kRva_set_SDFAtlasTexture = 0xEADC8A0u;
    static constexpr ::std::uintptr_t kRva_get_SDFBoundsData = 0xEADC970u;
    static constexpr ::std::uintptr_t kRva_set_SDFBoundsData = 0xEADC980u;
    static constexpr ::std::uintptr_t kRva_get_Bounds = 0xEAD9440u;
    static constexpr ::std::uintptr_t kRva_get_Material = 0xEADCA80u;
    static constexpr ::std::uintptr_t kRva_set_Material = 0xEADCA90u;
    static constexpr ::std::uintptr_t kRva_get_Albedo = 0xEADCB60u;
    static constexpr ::std::uintptr_t kRva_get_Metallic = 0xEADCB70u;
    static constexpr ::std::uintptr_t kRva_get_Smoothness = 0xEADCB80u;
    static constexpr ::std::uintptr_t kRva_get_MaxSteps = 0xEADCB90u;
    static constexpr ::std::uintptr_t kRva_get_MinStep = 0xEADCBA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxDistance = 0xEADCBB0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceThreshold = 0xEADCBC0u;
    static constexpr ::std::uintptr_t kRva_get_UseSurfaceCard = 0xEADCBD0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceCardInfo = 0xEADCBE0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceCardAtlas = 0xEADCBF0u;
    static constexpr ::std::uintptr_t kRva_get_CardInfoTexWidth = 0xEADCC00u;
    static constexpr ::std::uintptr_t kRva_get_CardInfoTexHeight = 0xEADCC10u;
    static constexpr ::std::uintptr_t kRva_get_MaxCardsPerDirection = 0xEADCC20u;
    static constexpr ::std::uintptr_t kRva_get_CardNormalWeightThreshold = 0xEADCC30u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceCardBlend = 0xEADCC40u;
    static constexpr ::std::uintptr_t kRva_get_CardBoundsExpand = 0xEADCC50u;
    static constexpr ::std::uintptr_t kRva_get_DebugSingleCard = 0xEADCC60u;
    static constexpr ::std::uintptr_t kRva_get_DebugDirectionIndex = 0xEADCC70u;
    static constexpr ::std::uintptr_t kRva_get_DebugCardIndex = 0xEADCC80u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0xEAD8F20u;
    static constexpr ::std::uintptr_t kRva_DebugPrintSDFData = 0xEADCC90u;
    static constexpr ::std::uintptr_t kRva_RegenerateMaterial = 0xEADCD20u;
    static constexpr ::std::uintptr_t kRva_ShowSurfaceCardInfo = 0xEADCDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshSDFRendererMonoPlugin_TypeDefinitionIndex = 73486u;
#pragma pack(push, 1)
class MeshSDFRendererMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Texture2D* m_sdfAtlasTexture; // 0x30
    ::RPG::Rendering::SDFBoundsData* m_sdfBoundsData; // 0x38
    ::UnityEngine::Material* m_material; // 0x40
    ::UnityEngine::Color m_albedo; // 0x48
    ::System::Single m_metallic; // 0x58
    ::System::Single m_smoothness; // 0x5C
    ::System::Int32 m_maxSteps; // 0x60
    ::System::Single m_minStep; // 0x64
    ::System::Single m_maxDistance; // 0x68
    ::System::Single m_surfaceThreshold; // 0x6C
    ::System::Boolean m_useSurfaceCard; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::Texture2D* m_surfaceCardInfo; // 0x78
    ::UnityEngine::Texture2D* m_surfaceCardAtlas; // 0x80
    ::System::Int32 m_cardInfoTexWidth; // 0x88
    ::System::Int32 m_cardInfoTexHeight; // 0x8C
    ::System::Int32 m_maxCardsPerDirection; // 0x90
    ::System::Single m_cardNormalWeightThreshold; // 0x94
    ::System::Single m_surfaceCardBlend; // 0x98
    ::System::Single m_cardBoundsExpand; // 0x9C
    ::System::Boolean m_debugSingleCard; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Int32 m_debugDirectionIndex; // 0xA4
    ::System::Int32 m_debugCardIndex; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEADCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SDFAtlasTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SDFAtlasTexture { static constexpr ::std::uintptr_t rva = 0xEADC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SDFAtlasTexture"; using Fn = Fn_get_SDFAtlasTexture; };
    ::UnityEngine::Texture2D* get_SDFAtlasTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SDFATLASTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SDFATLASTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SDFAtlasTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_set_SDFAtlasTexture { static constexpr ::std::uintptr_t rva = 0xEADC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SDFAtlasTexture"; using Fn = Fn_set_SDFAtlasTexture; };
    ::System::Void set_SDFAtlasTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_SDFATLASTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_SDFATLASTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SDFBoundsData = ::RPG::Rendering::SDFBoundsData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SDFBoundsData { static constexpr ::std::uintptr_t rva = 0xEADC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SDFBoundsData"; using Fn = Fn_get_SDFBoundsData; };
    ::RPG::Rendering::SDFBoundsData* get_SDFBoundsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SDFBOUNDSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Rendering::SDFBoundsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SDFBOUNDSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SDFBoundsData = ::System::Void (*)(void*, ::RPG::Rendering::SDFBoundsData*, const ::MethodInfo*);
    struct Hook_set_SDFBoundsData { static constexpr ::std::uintptr_t rva = 0xEADC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SDFBoundsData"; using Fn = Fn_set_SDFBoundsData; };
    ::System::Void set_SDFBoundsData(::RPG::Rendering::SDFBoundsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_SDFBOUNDSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Rendering::SDFBoundsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_SDFBOUNDSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bounds { static constexpr ::std::uintptr_t rva = 0xEAD9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bounds"; using Fn = Fn_get_Bounds; };
    ::UnityEngine::Bounds get_Bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Material { static constexpr ::std::uintptr_t rva = 0xEADCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Material"; using Fn = Fn_get_Material; };
    ::UnityEngine::Material* get_Material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_Material { static constexpr ::std::uintptr_t rva = 0xEADCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Material"; using Fn = Fn_set_Material; };
    ::System::Void set_Material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Albedo = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_Albedo { static constexpr ::std::uintptr_t rva = 0xEADCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Albedo"; using Fn = Fn_get_Albedo; };
    ::UnityEngine::Color get_Albedo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_ALBEDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_ALBEDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Metallic = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Metallic { static constexpr ::std::uintptr_t rva = 0xEADCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Metallic"; using Fn = Fn_get_Metallic; };
    ::System::Single get_Metallic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_METALLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_METALLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Smoothness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Smoothness { static constexpr ::std::uintptr_t rva = 0xEADCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Smoothness"; using Fn = Fn_get_Smoothness; };
    ::System::Single get_Smoothness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SMOOTHNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SMOOTHNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxSteps = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSteps { static constexpr ::std::uintptr_t rva = 0xEADCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSteps"; using Fn = Fn_get_MaxSteps; };
    ::System::Int32 get_MaxSteps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXSTEPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXSTEPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinStep = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinStep { static constexpr ::std::uintptr_t rva = 0xEADCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinStep"; using Fn = Fn_get_MinStep; };
    ::System::Single get_MinStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MINSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MINSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDistance { static constexpr ::std::uintptr_t rva = 0xEADCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDistance"; using Fn = Fn_get_MaxDistance; };
    ::System::Single get_MaxDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceThreshold { static constexpr ::std::uintptr_t rva = 0xEADCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceThreshold"; using Fn = Fn_get_SurfaceThreshold; };
    ::System::Single get_SurfaceThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseSurfaceCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseSurfaceCard { static constexpr ::std::uintptr_t rva = 0xEADCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseSurfaceCard"; using Fn = Fn_get_UseSurfaceCard; };
    ::System::Boolean get_UseSurfaceCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_USESURFACECARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_USESURFACECARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceCardInfo = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceCardInfo { static constexpr ::std::uintptr_t rva = 0xEADCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceCardInfo"; using Fn = Fn_get_SurfaceCardInfo; };
    ::UnityEngine::Texture2D* get_SurfaceCardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceCardAtlas = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceCardAtlas { static constexpr ::std::uintptr_t rva = 0xEADCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceCardAtlas"; using Fn = Fn_get_SurfaceCardAtlas; };
    ::UnityEngine::Texture2D* get_SurfaceCardAtlas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDATLAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDATLAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardInfoTexWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardInfoTexWidth { static constexpr ::std::uintptr_t rva = 0xEADCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardInfoTexWidth"; using Fn = Fn_get_CardInfoTexWidth; };
    ::System::Int32 get_CardInfoTexWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDINFOTEXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDINFOTEXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardInfoTexHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardInfoTexHeight { static constexpr ::std::uintptr_t rva = 0xEADCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardInfoTexHeight"; using Fn = Fn_get_CardInfoTexHeight; };
    ::System::Int32 get_CardInfoTexHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDINFOTEXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDINFOTEXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxCardsPerDirection = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCardsPerDirection { static constexpr ::std::uintptr_t rva = 0xEADCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCardsPerDirection"; using Fn = Fn_get_MaxCardsPerDirection; };
    ::System::Int32 get_MaxCardsPerDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXCARDSPERDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_MAXCARDSPERDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardNormalWeightThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardNormalWeightThreshold { static constexpr ::std::uintptr_t rva = 0xEADCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardNormalWeightThreshold"; using Fn = Fn_get_CardNormalWeightThreshold; };
    ::System::Single get_CardNormalWeightThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDNORMALWEIGHTTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDNORMALWEIGHTTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceCardBlend = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceCardBlend { static constexpr ::std::uintptr_t rva = 0xEADCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceCardBlend"; using Fn = Fn_get_SurfaceCardBlend; };
    ::System::Single get_SurfaceCardBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_SURFACECARDBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardBoundsExpand = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardBoundsExpand { static constexpr ::std::uintptr_t rva = 0xEADCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardBoundsExpand"; using Fn = Fn_get_CardBoundsExpand; };
    ::System::Single get_CardBoundsExpand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDBOUNDSEXPAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_CARDBOUNDSEXPAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DebugSingleCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugSingleCard { static constexpr ::std::uintptr_t rva = 0xEADCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugSingleCard"; using Fn = Fn_get_DebugSingleCard; };
    ::System::Boolean get_DebugSingleCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGSINGLECARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGSINGLECARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DebugDirectionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugDirectionIndex { static constexpr ::std::uintptr_t rva = 0xEADCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugDirectionIndex"; using Fn = Fn_get_DebugDirectionIndex; };
    ::System::Int32 get_DebugDirectionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGDIRECTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGDIRECTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DebugCardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugCardIndex { static constexpr ::std::uintptr_t rva = 0xEADCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugCardIndex"; using Fn = Fn_get_DebugCardIndex; };
    ::System::Int32 get_DebugCardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGCARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_GET_DEBUGCARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0xEAD8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Void SetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DebugPrintSDFData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugPrintSDFData { static constexpr ::std::uintptr_t rva = 0xEADCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugPrintSDFData"; using Fn = Fn_DebugPrintSDFData; };
    ::System::Void DebugPrintSDFData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_DEBUGPRINTSDFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_DEBUGPRINTSDFDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegenerateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegenerateMaterial { static constexpr ::std::uintptr_t rva = 0xEADCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegenerateMaterial"; using Fn = Fn_RegenerateMaterial; };
    ::System::Void RegenerateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_REGENERATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_REGENERATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowSurfaceCardInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowSurfaceCardInfo { static constexpr ::std::uintptr_t rva = 0xEADCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSurfaceCardInfo"; using Fn = Fn_ShowSurfaceCardInfo; };
    ::System::Void ShowSurfaceCardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SHOWSURFACECARDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERMONOPLUGIN_SHOWSURFACECARDINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshSDFRendererMonoPlugin) == 0xB0, "MeshSDFRendererMonoPlugin size mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_sdfAtlasTexture) == 0x30, "MeshSDFRendererMonoPlugin.m_sdfAtlasTexture offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_sdfBoundsData) == 0x38, "MeshSDFRendererMonoPlugin.m_sdfBoundsData offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_material) == 0x40, "MeshSDFRendererMonoPlugin.m_material offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_albedo) == 0x48, "MeshSDFRendererMonoPlugin.m_albedo offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_metallic) == 0x58, "MeshSDFRendererMonoPlugin.m_metallic offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_smoothness) == 0x5C, "MeshSDFRendererMonoPlugin.m_smoothness offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_maxSteps) == 0x60, "MeshSDFRendererMonoPlugin.m_maxSteps offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_minStep) == 0x64, "MeshSDFRendererMonoPlugin.m_minStep offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_maxDistance) == 0x68, "MeshSDFRendererMonoPlugin.m_maxDistance offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_surfaceThreshold) == 0x6C, "MeshSDFRendererMonoPlugin.m_surfaceThreshold offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_useSurfaceCard) == 0x70, "MeshSDFRendererMonoPlugin.m_useSurfaceCard offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_surfaceCardInfo) == 0x78, "MeshSDFRendererMonoPlugin.m_surfaceCardInfo offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_surfaceCardAtlas) == 0x80, "MeshSDFRendererMonoPlugin.m_surfaceCardAtlas offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_cardInfoTexWidth) == 0x88, "MeshSDFRendererMonoPlugin.m_cardInfoTexWidth offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_cardInfoTexHeight) == 0x8C, "MeshSDFRendererMonoPlugin.m_cardInfoTexHeight offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_maxCardsPerDirection) == 0x90, "MeshSDFRendererMonoPlugin.m_maxCardsPerDirection offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_cardNormalWeightThreshold) == 0x94, "MeshSDFRendererMonoPlugin.m_cardNormalWeightThreshold offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_surfaceCardBlend) == 0x98, "MeshSDFRendererMonoPlugin.m_surfaceCardBlend offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_cardBoundsExpand) == 0x9C, "MeshSDFRendererMonoPlugin.m_cardBoundsExpand offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_debugSingleCard) == 0xA0, "MeshSDFRendererMonoPlugin.m_debugSingleCard offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_debugDirectionIndex) == 0xA4, "MeshSDFRendererMonoPlugin.m_debugDirectionIndex offset mismatch");
static_assert(offsetof(MeshSDFRendererMonoPlugin, m_debugCardIndex) == 0xA8, "MeshSDFRendererMonoPlugin.m_debugCardIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
