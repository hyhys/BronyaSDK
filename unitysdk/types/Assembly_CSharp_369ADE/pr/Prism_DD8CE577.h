#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GEOMETRYEDIT_PRISM_CTOR_OFFSET UNITYSDK_OFFSET(0x1761E520)
#define GEOMETRYEDIT_PRISM_GET_ISFORMAINCAMERA_OFFSET UNITYSDK_OFFSET(0x1761C0F0)
#define GEOMETRYEDIT_PRISM_SET_ISFORMAINCAMERA_OFFSET UNITYSDK_OFFSET(0x1761C100)
#define GEOMETRYEDIT_PRISM_REFRESHTRIGGER_OFFSET UNITYSDK_OFFSET(0x1761C650)
#define GEOMETRYEDIT_PRISM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1761C670)
#define GEOMETRYEDIT_PRISM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1761C680)
#define GEOMETRYEDIT_PRISM_ODNFLCCDIIN_OFFSET UNITYSDK_OFFSET(0x1761C120)
#define GEOMETRYEDIT_PRISM_FHDNANMBEII_OFFSET UNITYSDK_OFFSET(0x1761C590)
#define GEOMETRYEDIT_PRISM_EHJHCJCAGFE_OFFSET UNITYSDK_OFFSET(0x1761C690)
#define GEOMETRYEDIT_PRISM_PIBJJJHDHML_OFFSET UNITYSDK_OFFSET(0x1761C6A0)
#define GEOMETRYEDIT_PRISM_ISPOINTINSIDE_OFFSET UNITYSDK_OFFSET(0x1761C6B0)
#define GEOMETRYEDIT_PRISM_ISPOINTINSIDECONVEX_OFFSET UNITYSDK_OFFSET(0x1761C7E0)
#define GEOMETRYEDIT_PRISM_ISPOINTINSIDECONVEX_OFFSET_2 UNITYSDK_OFFSET(0x1761CB30)
#define GEOMETRYEDIT_PRISM_ISPOINTINSIDECONCAVE_OFFSET UNITYSDK_OFFSET(0x1761C760)
#define GEOMETRYEDIT_PRISM_ISPOINTINSIDECONCAVE_OFFSET_2 UNITYSDK_OFFSET(0x1761CCD0)
#define GEOMETRYEDIT_PRISM_TOMESH_OFFSET UNITYSDK_OFFSET(0x1761CE20)
#define GEOMETRYEDIT_PRISM_GET_MESHDIRTY_OFFSET UNITYSDK_OFFSET(0x1761D8C0)
#define GEOMETRYEDIT_PRISM_SET_MESHDIRTY_OFFSET UNITYSDK_OFFSET(0x1761D8D0)
#define GEOMETRYEDIT_PRISM_GETWORLDSPACEBOTTOMFACE_OFFSET UNITYSDK_OFFSET(0x1761D8E0)
#define GEOMETRYEDIT_PRISM_GETLOCALSPACEBOTTOMFACE_OFFSET UNITYSDK_OFFSET(0x1761DB20)
#define GEOMETRYEDIT_PRISM_GETWORLDSPACETOPFACE_OFFSET UNITYSDK_OFFSET(0x1761DC30)
#define GEOMETRYEDIT_PRISM_LOCALTOWORLD_OFFSET UNITYSDK_OFFSET(0x1761DAA0)
#define GEOMETRYEDIT_PRISM_LOCALTOWORLD_OFFSET_2 UNITYSDK_OFFSET(0x1761DE00)
#define GEOMETRYEDIT_PRISM_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0x1761DE70)
#define GEOMETRYEDIT_PRISM_SETWORLDSPACEVERTICES_OFFSET UNITYSDK_OFFSET(0x1761DEF0)
#define GEOMETRYEDIT_PRISM_ADDEDGEWORLDPOS_OFFSET UNITYSDK_OFFSET(0x1761E090)
#define GEOMETRYEDIT_PRISM_DELETEEDGE_OFFSET UNITYSDK_OFFSET(0x1761E140)
#define GEOMETRYEDIT_PRISM_UPDATEEDGEWORLDPOS_OFFSET UNITYSDK_OFFSET(0x1761E1A0)
#define GEOMETRYEDIT_PRISM_RESETPIVOT_OFFSET UNITYSDK_OFFSET(0x1761E260)
#define GEOMETRYEDIT_PRISM_JLKJKNPIBAN_OFFSET UNITYSDK_OFFSET(0x1761E080)
#define GEOMETRYEDIT_PRISM_GET_HASRESET_OFFSET UNITYSDK_OFFSET(0x1761E500)
#define GEOMETRYEDIT_PRISM_SET_HASRESET_OFFSET UNITYSDK_OFFSET(0x1761E510)

namespace GeometryEdit {
namespace offsets {
struct Prism_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51119u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Vertices = 0x18u;
    static constexpr ::std::size_t kField_Height = 0x20u;
    static constexpr ::std::size_t kField_m_IsForMainCamera = 0x24u;
    static constexpr ::std::size_t kField_MPCBOENKPBM = 0x25u;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x28u;
    static constexpr ::std::size_t kField_PMCOAFPCDFM = 0x30u;
    static constexpr ::std::size_t kField_m_MeshDirty_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HasReset_k_u_BackingField = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1761E520u;
    static constexpr ::std::uintptr_t kRva_get_IsForMainCamera = 0x1761C0F0u;
    static constexpr ::std::uintptr_t kRva_set_IsForMainCamera = 0x1761C100u;
    static constexpr ::std::uintptr_t kRva_RefreshTrigger = 0x1761C650u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1761C670u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1761C680u;
    static constexpr ::std::uintptr_t kRva_ODNFLCCDIIN = 0x1761C120u;
    static constexpr ::std::uintptr_t kRva_FHDNANMBEII = 0x1761C590u;
    static constexpr ::std::uintptr_t kRva_EHJHCJCAGFE = 0x1761C690u;
    static constexpr ::std::uintptr_t kRva_PIBJJJHDHML = 0x1761C6A0u;
    static constexpr ::std::uintptr_t kRva_IsPointInside = 0x1761C6B0u;
    static constexpr ::std::uintptr_t kRva_IsPointInsideConvex = 0x1761C7E0u;
    static constexpr ::std::uintptr_t kRva_IsPointInsideConvex_2 = 0x1761CB30u;
    static constexpr ::std::uintptr_t kRva_IsPointInsideConcave = 0x1761C760u;
    static constexpr ::std::uintptr_t kRva_IsPointInsideConcave_2 = 0x1761CCD0u;
    static constexpr ::std::uintptr_t kRva_ToMesh = 0x1761CE20u;
    static constexpr ::std::uintptr_t kRva_get_MeshDirty = 0x1761D8C0u;
    static constexpr ::std::uintptr_t kRva_set_MeshDirty = 0x1761D8D0u;
    static constexpr ::std::uintptr_t kRva_GetWorldSpaceBottomFace = 0x1761D8E0u;
    static constexpr ::std::uintptr_t kRva_GetLocalSpaceBottomFace = 0x1761DB20u;
    static constexpr ::std::uintptr_t kRva_GetWorldSpaceTopFace = 0x1761DC30u;
    static constexpr ::std::uintptr_t kRva_LocalToWorld = 0x1761DAA0u;
    static constexpr ::std::uintptr_t kRva_LocalToWorld_2 = 0x1761DE00u;
    static constexpr ::std::uintptr_t kRva_WorldToLocal = 0x1761DE70u;
    static constexpr ::std::uintptr_t kRva_SetWorldSpaceVertices = 0x1761DEF0u;
    static constexpr ::std::uintptr_t kRva_AddEdgeWorldPos = 0x1761E090u;
    static constexpr ::std::uintptr_t kRva_DeleteEdge = 0x1761E140u;
    static constexpr ::std::uintptr_t kRva_UpdateEdgeWorldPos = 0x1761E1A0u;
    static constexpr ::std::uintptr_t kRva_ResetPivot = 0x1761E260u;
    static constexpr ::std::uintptr_t kRva_JLKJKNPIBAN = 0x1761E080u;
    static constexpr ::std::uintptr_t kRva_get_HasReset = 0x1761E500u;
    static constexpr ::std::uintptr_t kRva_set_HasReset = 0x1761E510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Prism_TypeDefinitionIndex = 51119u;
#pragma pack(push, 1)
class Prism : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass36_0 = ::GeometryEdit::Prism__u_u_c_u_DisplayClass36_0;
    ::Il2CppList<::UnityEngine::Vector2>* Vertices; // 0x18
    ::System::Single Height; // 0x20
    ::System::Boolean m_IsForMainCamera; // 0x24
    ::System::Boolean MPCBOENKPBM; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::FCLMONFLHFP* GALAHGAJODG; // 0x28
    ::RPG::Client::Stage* PMCOAFPCDFM; // 0x30
    ::System::Boolean m_MeshDirty_k_u_BackingField; // 0x38
    ::System::Boolean m_HasReset_k_u_BackingField; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1761E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForMainCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForMainCamera { static constexpr ::std::uintptr_t rva = 0x1761C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForMainCamera"; using Fn = Fn_get_IsForMainCamera; };
    ::System::Boolean get_IsForMainCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_GET_ISFORMAINCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_GET_ISFORMAINCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForMainCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForMainCamera { static constexpr ::std::uintptr_t rva = 0x1761C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForMainCamera"; using Fn = Fn_set_IsForMainCamera; };
    ::System::Void set_IsForMainCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_SET_ISFORMAINCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_SET_ISFORMAINCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTrigger { static constexpr ::std::uintptr_t rva = 0x1761C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTrigger"; using Fn = Fn_RefreshTrigger; };
    ::System::Void RefreshTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_REFRESHTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_REFRESHTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1761C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1761C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODNFLCCDIIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODNFLCCDIIN { static constexpr ::std::uintptr_t rva = 0x1761C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODNFLCCDIIN"; using Fn = Fn_ODNFLCCDIIN; };
    ::System::Void ODNFLCCDIIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ODNFLCCDIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ODNFLCCDIIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHDNANMBEII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHDNANMBEII { static constexpr ::std::uintptr_t rva = 0x1761C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDNANMBEII"; using Fn = Fn_FHDNANMBEII; };
    ::System::Void FHDNANMBEII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_FHDNANMBEII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_FHDNANMBEII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHJHCJCAGFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHJHCJCAGFE { static constexpr ::std::uintptr_t rva = 0x1761C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHJHCJCAGFE"; using Fn = Fn_EHJHCJCAGFE; };
    ::System::Void EHJHCJCAGFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_EHJHCJCAGFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_EHJHCJCAGFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIBJJJHDHML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIBJJJHDHML { static constexpr ::std::uintptr_t rva = 0x1761C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIBJJJHDHML"; using Fn = Fn_PIBJJJHDHML; };
    ::System::Void PIBJJJHDHML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_PIBJJJHDHML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_PIBJJJHDHML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPointInside = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsPointInside { static constexpr ::std::uintptr_t rva = 0x1761C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointInside"; using Fn = Fn_IsPointInside; };
    ::System::Boolean IsPointInside(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ISPOINTINSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ISPOINTINSIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPointInsideConvex = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsPointInsideConvex { static constexpr ::std::uintptr_t rva = 0x1761C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointInsideConvex"; using Fn = Fn_IsPointInsideConvex; };
    ::System::Boolean IsPointInsideConvex(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ISPOINTINSIDECONVEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ISPOINTINSIDECONVEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPointInsideConvex_2 = ::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsPointInsideConvex_2 { static constexpr ::std::uintptr_t rva = 0x1761CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointInsideConvex"; using Fn = Fn_IsPointInsideConvex_2; };
    static ::System::Boolean IsPointInsideConvex_2(::Il2CppList<::UnityEngine::Vector2>* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ISPOINTINSIDECONVEX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ISPOINTINSIDECONVEX_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsPointInsideConcave = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsPointInsideConcave { static constexpr ::std::uintptr_t rva = 0x1761C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointInsideConcave"; using Fn = Fn_IsPointInsideConcave; };
    ::System::Boolean IsPointInsideConcave(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ISPOINTINSIDECONCAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ISPOINTINSIDECONCAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPointInsideConcave_2 = ::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsPointInsideConcave_2 { static constexpr ::std::uintptr_t rva = 0x1761CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointInsideConcave"; using Fn = Fn_IsPointInsideConcave_2; };
    static ::System::Boolean IsPointInsideConcave_2(::Il2CppList<::UnityEngine::Vector2>* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ISPOINTINSIDECONCAVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ISPOINTINSIDECONCAVE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_ToMesh { static constexpr ::std::uintptr_t rva = 0x1761CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToMesh"; using Fn = Fn_ToMesh; };
    ::UnityEngine::Mesh* ToMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_TOMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_TOMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeshDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshDirty { static constexpr ::std::uintptr_t rva = 0x1761D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshDirty"; using Fn = Fn_get_MeshDirty; };
    ::System::Boolean get_MeshDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_GET_MESHDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_GET_MESHDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MeshDirty { static constexpr ::std::uintptr_t rva = 0x1761D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshDirty"; using Fn = Fn_set_MeshDirty; };
    ::System::Void set_MeshDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_SET_MESHDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_SET_MESHDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldSpaceBottomFace = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldSpaceBottomFace { static constexpr ::std::uintptr_t rva = 0x1761D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldSpaceBottomFace"; using Fn = Fn_GetWorldSpaceBottomFace; };
    ::Il2CppList<::UnityEngine::Vector3>* GetWorldSpaceBottomFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_GETWORLDSPACEBOTTOMFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_GETWORLDSPACEBOTTOMFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalSpaceBottomFace = ::Il2CppList<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalSpaceBottomFace { static constexpr ::std::uintptr_t rva = 0x1761DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalSpaceBottomFace"; using Fn = Fn_GetLocalSpaceBottomFace; };
    ::Il2CppList<::UnityEngine::Vector2>* GetLocalSpaceBottomFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_GETLOCALSPACEBOTTOMFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_GETLOCALSPACEBOTTOMFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldSpaceTopFace = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldSpaceTopFace { static constexpr ::std::uintptr_t rva = 0x1761DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldSpaceTopFace"; using Fn = Fn_GetWorldSpaceTopFace; };
    ::Il2CppList<::UnityEngine::Vector3>* GetWorldSpaceTopFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_GETWORLDSPACETOPFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_GETWORLDSPACETOPFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LocalToWorld = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LocalToWorld { static constexpr ::std::uintptr_t rva = 0x1761DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalToWorld"; using Fn = Fn_LocalToWorld; };
    ::UnityEngine::Vector3 LocalToWorld(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_LOCALTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_LOCALTOWORLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocalToWorld_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LocalToWorld_2 { static constexpr ::std::uintptr_t rva = 0x1761DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalToWorld"; using Fn = Fn_LocalToWorld_2; };
    ::UnityEngine::Vector3 LocalToWorld_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_LOCALTOWORLD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_LOCALTOWORLD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldToLocal = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToLocal { static constexpr ::std::uintptr_t rva = 0x1761DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocal"; using Fn = Fn_WorldToLocal; };
    ::UnityEngine::Vector2 WorldToLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_WORLDTOLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_WORLDTOLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWorldSpaceVertices = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetWorldSpaceVertices { static constexpr ::std::uintptr_t rva = 0x1761DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorldSpaceVertices"; using Fn = Fn_SetWorldSpaceVertices; };
    ::System::Void SetWorldSpaceVertices(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_SETWORLDSPACEVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_SETWORLDSPACEVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEdgeWorldPos = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddEdgeWorldPos { static constexpr ::std::uintptr_t rva = 0x1761E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEdgeWorldPos"; using Fn = Fn_AddEdgeWorldPos; };
    ::System::Void AddEdgeWorldPos(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_ADDEDGEWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_ADDEDGEWORLDPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteEdge = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DeleteEdge { static constexpr ::std::uintptr_t rva = 0x1761E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteEdge"; using Fn = Fn_DeleteEdge; };
    ::System::Void DeleteEdge(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_DELETEEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_DELETEEDGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEdgeWorldPos = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateEdgeWorldPos { static constexpr ::std::uintptr_t rva = 0x1761E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEdgeWorldPos"; using Fn = Fn_UpdateEdgeWorldPos; };
    ::System::Void UpdateEdgeWorldPos(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_UPDATEEDGEWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_UPDATEEDGEWORLDPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetPivot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPivot { static constexpr ::std::uintptr_t rva = 0x1761E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPivot"; using Fn = Fn_ResetPivot; };
    ::System::Void ResetPivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_RESETPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_RESETPIVOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLKJKNPIBAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLKJKNPIBAN { static constexpr ::std::uintptr_t rva = 0x1761E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKJKNPIBAN"; using Fn = Fn_JLKJKNPIBAN; };
    ::System::Void JLKJKNPIBAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_JLKJKNPIBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_JLKJKNPIBAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasReset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReset { static constexpr ::std::uintptr_t rva = 0x1761E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReset"; using Fn = Fn_get_HasReset; };
    ::System::Boolean get_HasReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_GET_HASRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_GET_HASRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasReset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasReset { static constexpr ::std::uintptr_t rva = 0x1761E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasReset"; using Fn = Fn_set_HasReset; };
    ::System::Void set_HasReset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_SET_HASRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_SET_HASRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Prism) == 0x40, "Prism size mismatch");
static_assert(offsetof(Prism, Vertices) == 0x18, "Prism.Vertices offset mismatch");
static_assert(offsetof(Prism, Height) == 0x20, "Prism.Height offset mismatch");
static_assert(offsetof(Prism, m_IsForMainCamera) == 0x24, "Prism.m_IsForMainCamera offset mismatch");
static_assert(offsetof(Prism, MPCBOENKPBM) == 0x25, "Prism.MPCBOENKPBM offset mismatch");
static_assert(offsetof(Prism, GALAHGAJODG) == 0x28, "Prism.GALAHGAJODG offset mismatch");
static_assert(offsetof(Prism, PMCOAFPCDFM) == 0x30, "Prism.PMCOAFPCDFM offset mismatch");
static_assert(offsetof(Prism, m_MeshDirty_k_u_BackingField) == 0x38, "Prism.m_MeshDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(Prism, m_HasReset_k_u_BackingField) == 0x39, "Prism.m_HasReset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace GeometryEdit
