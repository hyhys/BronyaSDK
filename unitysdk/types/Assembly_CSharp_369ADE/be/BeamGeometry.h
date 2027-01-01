#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MeshType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define VLB_BEAMGEOMETRY_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE1500)
#define VLB_BEAMGEOMETRY_GET_MESHRENDERER_OFFSET UNITYSDK_OFFSET(0xFEDD930)
#define VLB_BEAMGEOMETRY_SET_MESHRENDERER_OFFSET UNITYSDK_OFFSET(0xFEDD940)
#define VLB_BEAMGEOMETRY_GET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0xFEDD950)
#define VLB_BEAMGEOMETRY_SET_MESHFILTER_OFFSET UNITYSDK_OFFSET(0xFEDD960)
#define VLB_BEAMGEOMETRY_GET_CONEMESH_OFFSET UNITYSDK_OFFSET(0xFEDD970)
#define VLB_BEAMGEOMETRY_SET_CONEMESH_OFFSET UNITYSDK_OFFSET(0xFEDD980)
#define VLB_BEAMGEOMETRY_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xFEDD990)
#define VLB_BEAMGEOMETRY_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xFEDD9B0)
#define VLB_BEAMGEOMETRY_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0xFEDD9D0)
#define VLB_BEAMGEOMETRY_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0xFEDD9F0)
#define VLB_BEAMGEOMETRY_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0xFEDDA20)
#define VLB_BEAMGEOMETRY_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0xFEDDA40)
#define VLB_BEAMGEOMETRY_START_OFFSET UNITYSDK_OFFSET(0xFEDDA70)
#define VLB_BEAMGEOMETRY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFEDDB70)
#define VLB_BEAMGEOMETRY_HIHJMMLHOEH_OFFSET UNITYSDK_OFFSET(0xFEDDBA0)
#define VLB_BEAMGEOMETRY_MOPAIOCMEJC_OFFSET UNITYSDK_OFFSET(0xFEDDC40)
#define VLB_BEAMGEOMETRY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFEDDDE0)
#define VLB_BEAMGEOMETRY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFEDDFB0)
#define VLB_BEAMGEOMETRY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xFEDE180)
#define VLB_BEAMGEOMETRY_REGENERATEMESH_OFFSET UNITYSDK_OFFSET(0xFEDE7C0)
#define VLB_BEAMGEOMETRY_JIDPEMCFGDK_OFFSET UNITYSDK_OFFSET(0xFEE0250)
#define VLB_BEAMGEOMETRY_OIPHAACIBNC_OFFSET UNITYSDK_OFFSET(0xFEE0350)
#define VLB_BEAMGEOMETRY_GOOLBIDODEO_OFFSET UNITYSDK_OFFSET(0xFEE03F0)
#define VLB_BEAMGEOMETRY_OJOMDAJNNKG_OFFSET UNITYSDK_OFFSET(0xFEE0420)
#define VLB_BEAMGEOMETRY_CDFLFEIIHOH_OFFSET UNITYSDK_OFFSET(0xFEDE510)
#define VLB_BEAMGEOMETRY_SYNCMATERIAL_OFFSET UNITYSDK_OFFSET(0xFEE0470)
#define VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET UNITYSDK_OFFSET(0xFEE04B0)
#define VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_2 UNITYSDK_OFFSET(0xFEE0550)
#define VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_3 UNITYSDK_OFFSET(0xFEE05F0)
#define VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_4 UNITYSDK_OFFSET(0xFEE0690)
#define VLB_BEAMGEOMETRY_CAEPDOLLDHH_OFFSET UNITYSDK_OFFSET(0xFEE0760)
#define VLB_BEAMGEOMETRY_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xFEE0820)
#define VLB_BEAMGEOMETRY_UPDATEMATERIALANDBOUNDS_OFFSET UNITYSDK_OFFSET(0xFEDEA80)
#define VLB_BEAMGEOMETRY_SETCLIPPINGPLANE_OFFSET UNITYSDK_OFFSET(0xFEE0AD0)
#define VLB_BEAMGEOMETRY_SETCLIPPINGPLANEOFF_OFFSET UNITYSDK_OFFSET(0xFEE0B20)
#define VLB_BEAMGEOMETRY_MCMMNBECLLD_OFFSET UNITYSDK_OFFSET(0xFEE0B60)
#define VLB_BEAMGEOMETRY_ONWILLRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0xFEE11F0)
#define VLB_BEAMGEOMETRY_DEALIHENNLG_OFFSET UNITYSDK_OFFSET(0xFEE0B70)

namespace VLB {
namespace offsets {
struct BeamGeometry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50916u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNCIKKHBPPJ = 0x18u;
    static constexpr ::std::size_t kField_GCLFIELNAEG = 0x20u;
    static constexpr ::std::size_t kField_MHGKGPLNFDK = 0x60u;
    static constexpr ::std::size_t kField_OFEIJIAHFHI = 0x68u;
    static constexpr ::std::size_t kField__meshRenderer_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField__meshFilter_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField__coneMesh_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_PHMBKJPIPCN = 0x88u;
    static constexpr ::std::size_t kField_BBKFDIMGPII = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE1500u;
    static constexpr ::std::uintptr_t kRva_get_meshRenderer = 0xFEDD930u;
    static constexpr ::std::uintptr_t kRva_set_meshRenderer = 0xFEDD940u;
    static constexpr ::std::uintptr_t kRva_get_meshFilter = 0xFEDD950u;
    static constexpr ::std::uintptr_t kRva_set_meshFilter = 0xFEDD960u;
    static constexpr ::std::uintptr_t kRva_get_coneMesh = 0xFEDD970u;
    static constexpr ::std::uintptr_t kRva_set_coneMesh = 0xFEDD980u;
    static constexpr ::std::uintptr_t kRva_get_visible = 0xFEDD990u;
    static constexpr ::std::uintptr_t kRva_set_visible = 0xFEDD9B0u;
    static constexpr ::std::uintptr_t kRva_get_sortingLayerID = 0xFEDD9D0u;
    static constexpr ::std::uintptr_t kRva_set_sortingLayerID = 0xFEDD9F0u;
    static constexpr ::std::uintptr_t kRva_get_sortingOrder = 0xFEDDA20u;
    static constexpr ::std::uintptr_t kRva_set_sortingOrder = 0xFEDDA40u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFEDDA70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFEDDB70u;
    static constexpr ::std::uintptr_t kRva_HIHJMMLHOEH = 0xFEDDBA0u;
    static constexpr ::std::uintptr_t kRva_MOPAIOCMEJC = 0xFEDDC40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFEDDDE0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFEDDFB0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xFEDE180u;
    static constexpr ::std::uintptr_t kRva_RegenerateMesh = 0xFEDE7C0u;
    static constexpr ::std::uintptr_t kRva_JIDPEMCFGDK = 0xFEE0250u;
    static constexpr ::std::uintptr_t kRva_OIPHAACIBNC = 0xFEE0350u;
    static constexpr ::std::uintptr_t kRva_GOOLBIDODEO = 0xFEE03F0u;
    static constexpr ::std::uintptr_t kRva_OJOMDAJNNKG = 0xFEE0420u;
    static constexpr ::std::uintptr_t kRva_CDFLFEIIHOH = 0xFEDE510u;
    static constexpr ::std::uintptr_t kRva_SyncMaterial = 0xFEE0470u;
    static constexpr ::std::uintptr_t kRva_NMLAICHECKA = 0xFEE04B0u;
    static constexpr ::std::uintptr_t kRva_NMLAICHECKA_2 = 0xFEE0550u;
    static constexpr ::std::uintptr_t kRva_NMLAICHECKA_3 = 0xFEE05F0u;
    static constexpr ::std::uintptr_t kRva_NMLAICHECKA_4 = 0xFEE0690u;
    static constexpr ::std::uintptr_t kRva_CAEPDOLLDHH = 0xFEE0760u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xFEE0820u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterialAndBounds = 0xFEDEA80u;
    static constexpr ::std::uintptr_t kRva_SetClippingPlane = 0xFEE0AD0u;
    static constexpr ::std::uintptr_t kRva_SetClippingPlaneOff = 0xFEE0B20u;
    static constexpr ::std::uintptr_t kRva_MCMMNBECLLD = 0xFEE0B60u;
    static constexpr ::std::uintptr_t kRva_OnWillRenderObject = 0xFEE11F0u;
    static constexpr ::std::uintptr_t kRva_DEALIHENNLG = 0xFEE0B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BeamGeometry_TypeDefinitionIndex = 50916u;
#pragma pack(push, 1)
class BeamGeometry : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::VLB::BeamGeometry__u_u_c;
    ::VLB::VolumetricLightBeam* KNCIKKHBPPJ; // 0x18
    ::UnityEngine::Matrix4x4 GCLFIELNAEG; // 0x20
    ::VLB::MeshType MHGKGPLNFDK; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::Material* OFEIJIAHFHI; // 0x68
    ::UnityEngine::MeshRenderer* _meshRenderer_k_u_BackingField; // 0x70
    ::UnityEngine::MeshFilter* _meshFilter_k_u_BackingField; // 0x78
    ::UnityEngine::Mesh* _coneMesh_k_u_BackingField; // 0x80
    ::IMCPKODGAEO__NNHDDGKCKPP* PHMBKJPIPCN; // 0x88
    ::UnityEngine::Plane BBKFDIMGPII; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_meshRenderer = ::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshRenderer { static constexpr ::std::uintptr_t rva = 0xFEDD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshRenderer"; using Fn = Fn_get_meshRenderer; };
    ::UnityEngine::MeshRenderer* get_meshRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_GET_MESHRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_GET_MESHRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_meshRenderer = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook_set_meshRenderer { static constexpr ::std::uintptr_t rva = 0xFEDD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_meshRenderer"; using Fn = Fn_set_meshRenderer; };
    ::System::Void set_meshRenderer(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SET_MESHRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SET_MESHRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_meshFilter = ::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_meshFilter { static constexpr ::std::uintptr_t rva = 0xFEDD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_meshFilter"; using Fn = Fn_get_meshFilter; };
    ::UnityEngine::MeshFilter* get_meshFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_GET_MESHFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_GET_MESHFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_meshFilter = ::System::Void (*)(void*, ::UnityEngine::MeshFilter*, const ::MethodInfo*);
    struct Hook_set_meshFilter { static constexpr ::std::uintptr_t rva = 0xFEDD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_meshFilter"; using Fn = Fn_set_meshFilter; };
    ::System::Void set_meshFilter(::UnityEngine::MeshFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SET_MESHFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SET_MESHFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_coneMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_coneMesh { static constexpr ::std::uintptr_t rva = 0xFEDD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_coneMesh"; using Fn = Fn_get_coneMesh; };
    ::UnityEngine::Mesh* get_coneMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_GET_CONEMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_GET_CONEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_coneMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_coneMesh { static constexpr ::std::uintptr_t rva = 0xFEDD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_coneMesh"; using Fn = Fn_set_coneMesh; };
    ::System::Void set_coneMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SET_CONEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SET_CONEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_visible { static constexpr ::std::uintptr_t rva = 0xFEDD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visible"; using Fn = Fn_get_visible; };
    ::System::Boolean get_visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_visible { static constexpr ::std::uintptr_t rva = 0xFEDD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_visible"; using Fn = Fn_set_visible; };
    ::System::Void set_visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingLayerID { static constexpr ::std::uintptr_t rva = 0xFEDD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingLayerID"; using Fn = Fn_get_sortingLayerID; };
    ::System::Int32 get_sortingLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_GET_SORTINGLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_GET_SORTINGLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingLayerID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingLayerID { static constexpr ::std::uintptr_t rva = 0xFEDD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingLayerID"; using Fn = Fn_set_sortingLayerID; };
    ::System::Void set_sortingLayerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SET_SORTINGLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SET_SORTINGLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sortingOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortingOrder { static constexpr ::std::uintptr_t rva = 0xFEDDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sortingOrder"; using Fn = Fn_get_sortingOrder; };
    ::System::Int32 get_sortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_GET_SORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_GET_SORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sortingOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_sortingOrder { static constexpr ::std::uintptr_t rva = 0xFEDDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortingOrder"; using Fn = Fn_set_sortingOrder; };
    ::System::Void set_sortingOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SET_SORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SET_SORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFEDDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFEDDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIHJMMLHOEH = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HIHJMMLHOEH { static constexpr ::std::uintptr_t rva = 0xFEDDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHJMMLHOEH"; using Fn = Fn_HIHJMMLHOEH; };
    static ::System::Boolean HIHJMMLHOEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_HIHJMMLHOEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_HIHJMMLHOEH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MOPAIOCMEJC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MOPAIOCMEJC { static constexpr ::std::uintptr_t rva = 0xFEDDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPAIOCMEJC"; using Fn = Fn_MOPAIOCMEJC; };
    ::Il2CppObject* MOPAIOCMEJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_MOPAIOCMEJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_MOPAIOCMEJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFEDDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFEDDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::VLB::VolumetricLightBeam*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xFEDE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::VLB::VolumetricLightBeam* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::VLB::VolumetricLightBeam*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegenerateMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegenerateMesh { static constexpr ::std::uintptr_t rva = 0xFEDE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegenerateMesh"; using Fn = Fn_RegenerateMesh; };
    ::System::Void RegenerateMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_REGENERATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_REGENERATEMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIDPEMCFGDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIDPEMCFGDK { static constexpr ::std::uintptr_t rva = 0xFEE0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDPEMCFGDK"; using Fn = Fn_JIDPEMCFGDK; };
    ::System::Void JIDPEMCFGDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_JIDPEMCFGDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_JIDPEMCFGDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIPHAACIBNC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OIPHAACIBNC { static constexpr ::std::uintptr_t rva = 0xFEE0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIPHAACIBNC"; using Fn = Fn_OIPHAACIBNC; };
    ::System::Boolean OIPHAACIBNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_OIPHAACIBNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_OIPHAACIBNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOOLBIDODEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GOOLBIDODEO { static constexpr ::std::uintptr_t rva = 0xFEE03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOOLBIDODEO"; using Fn = Fn_GOOLBIDODEO; };
    ::System::Boolean GOOLBIDODEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_GOOLBIDODEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_GOOLBIDODEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJOMDAJNNKG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OJOMDAJNNKG { static constexpr ::std::uintptr_t rva = 0xFEE0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJOMDAJNNKG"; using Fn = Fn_OJOMDAJNNKG; };
    ::System::Boolean OJOMDAJNNKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_OJOMDAJNNKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_OJOMDAJNNKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDFLFEIIHOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDFLFEIIHOH { static constexpr ::std::uintptr_t rva = 0xFEDE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFLFEIIHOH"; using Fn = Fn_CDFLFEIIHOH; };
    ::System::Boolean CDFLFEIIHOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_CDFLFEIIHOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_CDFLFEIIHOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncMaterial = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_SyncMaterial { static constexpr ::std::uintptr_t rva = 0xFEE0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMaterial"; using Fn = Fn_SyncMaterial; };
    ::System::Void SyncMaterial(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SYNCMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SYNCMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMLAICHECKA = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NMLAICHECKA { static constexpr ::std::uintptr_t rva = 0xFEE04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLAICHECKA"; using Fn = Fn_NMLAICHECKA; };
    ::System::Void NMLAICHECKA(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMLAICHECKA_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_NMLAICHECKA_2 { static constexpr ::std::uintptr_t rva = 0xFEE0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLAICHECKA"; using Fn = Fn_NMLAICHECKA_2; };
    ::System::Void NMLAICHECKA_2(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMLAICHECKA_3 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_NMLAICHECKA_3 { static constexpr ::std::uintptr_t rva = 0xFEE05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLAICHECKA"; using Fn = Fn_NMLAICHECKA_3; };
    ::System::Void NMLAICHECKA_3(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMLAICHECKA_4 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_NMLAICHECKA_4 { static constexpr ::std::uintptr_t rva = 0xFEE0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLAICHECKA"; using Fn = Fn_NMLAICHECKA_4; };
    ::System::Void NMLAICHECKA_4(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_NMLAICHECKA_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CAEPDOLLDHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAEPDOLLDHH { static constexpr ::std::uintptr_t rva = 0xFEE0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEPDOLLDHH"; using Fn = Fn_CAEPDOLLDHH; };
    ::System::Void CAEPDOLLDHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_CAEPDOLLDHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_CAEPDOLLDHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xFEE0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaterialAndBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterialAndBounds { static constexpr ::std::uintptr_t rva = 0xFEDEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterialAndBounds"; using Fn = Fn_UpdateMaterialAndBounds; };
    ::System::Void UpdateMaterialAndBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_UPDATEMATERIALANDBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_UPDATEMATERIALANDBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetClippingPlane = ::System::Void (*)(void*, ::UnityEngine::Plane, const ::MethodInfo*);
    struct Hook_SetClippingPlane { static constexpr ::std::uintptr_t rva = 0xFEE0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClippingPlane"; using Fn = Fn_SetClippingPlane; };
    ::System::Void SetClippingPlane(::UnityEngine::Plane a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SETCLIPPINGPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Plane, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SETCLIPPINGPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetClippingPlaneOff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetClippingPlaneOff { static constexpr ::std::uintptr_t rva = 0xFEE0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClippingPlaneOff"; using Fn = Fn_SetClippingPlaneOff; };
    ::System::Void SetClippingPlaneOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_SETCLIPPINGPLANEOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_SETCLIPPINGPLANEOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCMMNBECLLD = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_MCMMNBECLLD { static constexpr ::std::uintptr_t rva = 0xFEE0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMMNBECLLD"; using Fn = Fn_MCMMNBECLLD; };
    ::System::Void MCMMNBECLLD(::UnityEngine::Rendering::ScriptableRenderContext a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_MCMMNBECLLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_MCMMNBECLLD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnWillRenderObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillRenderObject { static constexpr ::std::uintptr_t rva = 0xFEE11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWillRenderObject"; using Fn = Fn_OnWillRenderObject; };
    ::System::Void OnWillRenderObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_ONWILLRENDEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_ONWILLRENDEROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEALIHENNLG = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_DEALIHENNLG { static constexpr ::std::uintptr_t rva = 0xFEE0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEALIHENNLG"; using Fn = Fn_DEALIHENNLG; };
    ::System::Void DEALIHENNLG(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VLB_BEAMGEOMETRY_DEALIHENNLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VLB_BEAMGEOMETRY_DEALIHENNLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BeamGeometry) == 0xA0, "BeamGeometry size mismatch");
static_assert(offsetof(BeamGeometry, KNCIKKHBPPJ) == 0x18, "BeamGeometry.KNCIKKHBPPJ offset mismatch");
static_assert(offsetof(BeamGeometry, GCLFIELNAEG) == 0x20, "BeamGeometry.GCLFIELNAEG offset mismatch");
static_assert(offsetof(BeamGeometry, MHGKGPLNFDK) == 0x60, "BeamGeometry.MHGKGPLNFDK offset mismatch");
static_assert(offsetof(BeamGeometry, OFEIJIAHFHI) == 0x68, "BeamGeometry.OFEIJIAHFHI offset mismatch");
static_assert(offsetof(BeamGeometry, _meshRenderer_k_u_BackingField) == 0x70, "BeamGeometry._meshRenderer_k_u_BackingField offset mismatch");
static_assert(offsetof(BeamGeometry, _meshFilter_k_u_BackingField) == 0x78, "BeamGeometry._meshFilter_k_u_BackingField offset mismatch");
static_assert(offsetof(BeamGeometry, _coneMesh_k_u_BackingField) == 0x80, "BeamGeometry._coneMesh_k_u_BackingField offset mismatch");
static_assert(offsetof(BeamGeometry, PHMBKJPIPCN) == 0x88, "BeamGeometry.PHMBKJPIPCN offset mismatch");
static_assert(offsetof(BeamGeometry, BBKFDIMGPII) == 0x90, "BeamGeometry.BBKFDIMGPII offset mismatch");
UNITYSDK_DIAG_POP
} // namespace VLB
