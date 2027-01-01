#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKSURFACEREFLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x217B53C0)
#define AKSURFACEREFLECTOR_GETID_OFFSET UNITYSDK_OFFSET(0x217B0C30)
#define AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_OFFSET UNITYSDK_OFFSET(0x217B0DE0)
#define AKSURFACEREFLECTOR_SETASSOCIATEDROOM_OFFSET UNITYSDK_OFFSET(0x217B41B0)
#define AKSURFACEREFLECTOR_SETGEOMETRY_OFFSET UNITYSDK_OFFSET(0x217B4300)
#define AKSURFACEREFLECTOR_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x217B42B0)
#define AKSURFACEREFLECTOR_REMOVEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x217B46E0)
#define AKSURFACEREFLECTOR_REMOVEGEOMETRYSET_OFFSET UNITYSDK_OFFSET(0x217B4870)
#define AKSURFACEREFLECTOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x217B4A70)
#define AKSURFACEREFLECTOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x217B4B30)
#define AKSURFACEREFLECTOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x217B4BA0)
#define AKSURFACEREFLECTOR_GETAKGEOMETRYSETID_OFFSET UNITYSDK_OFFSET(0x217B49F0)
#define AKSURFACEREFLECTOR_ADDGEOMETRYSET_OFFSET UNITYSDK_OFFSET(0x217B4BF0)
#define AKSURFACEREFLECTOR_GET_ACOUSTICTEXTURE_OFFSET UNITYSDK_OFFSET(0x217B5150)
#define AKSURFACEREFLECTOR_SET_ACOUSTICTEXTURE_OFFSET UNITYSDK_OFFSET(0x217B51B0)

namespace offsets {
struct AkSurfaceReflector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46859u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mesh = 0x18u;
    static constexpr ::std::size_t kField_AcousticTextures = 0x20u;
    static constexpr ::std::size_t kField_OcclusionValues = 0x28u;
    static constexpr ::std::size_t kField_EnableDiffraction = 0x30u;
    static constexpr ::std::size_t kField_EnableDiffractionOnBoundaryEdges = 0x31u;
    static constexpr ::std::size_t kField_AssociatedRoom = 0x38u;
    static constexpr ::std::size_t kField_AcousticTextureInternal = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217B53C0u;
    static constexpr ::std::uintptr_t kRva_GetID = 0x217B0C30u;
    static constexpr ::std::uintptr_t kRva_SetGeometryFromMesh = 0x217B0DE0u;
    static constexpr ::std::uintptr_t kRva_SetAssociatedRoom = 0x217B41B0u;
    static constexpr ::std::uintptr_t kRva_SetGeometry = 0x217B4300u;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x217B42B0u;
    static constexpr ::std::uintptr_t kRva_RemoveGeometry = 0x217B46E0u;
    static constexpr ::std::uintptr_t kRva_RemoveGeometrySet = 0x217B4870u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217B4A70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x217B4B30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x217B4BA0u;
    static constexpr ::std::uintptr_t kRva_GetAkGeometrySetID = 0x217B49F0u;
    static constexpr ::std::uintptr_t kRva_AddGeometrySet = 0x217B4BF0u;
    static constexpr ::std::uintptr_t kRva_get_AcousticTexture = 0x217B5150u;
    static constexpr ::std::uintptr_t kRva_set_AcousticTexture = 0x217B51B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSurfaceReflector_TypeDefinitionIndex = 46859u;
#pragma pack(push, 1)
class AkSurfaceReflector : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Mesh* Mesh; // 0x18
    ::Il2CppArray<::AK::Wwise::AcousticTexture*>* AcousticTextures; // 0x20
    ::Il2CppArray<::System::Single>* OcclusionValues; // 0x28
    ::System::Boolean EnableDiffraction; // 0x30
    ::System::Boolean EnableDiffractionOnBoundaryEdges; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::AkRoom* AssociatedRoom; // 0x38
    ::AK::Wwise::AcousticTexture* AcousticTextureInternal; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217B53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetID { static constexpr ::std::uintptr_t rva = 0x217B0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetID"; using Fn = Fn_GetID; };
    ::System::UInt64 GetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_GETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGeometryFromMesh = ::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppArray<::AK::Wwise::AcousticTexture*>*, ::Il2CppArray<::System::Single>*, ::UnityEngine::Transform*, ::System::UInt64, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGeometryFromMesh { static constexpr ::std::uintptr_t rva = 0x217B0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGeometryFromMesh"; using Fn = Fn_SetGeometryFromMesh; };
    static ::System::Void SetGeometryFromMesh(::UnityEngine::Mesh* a1, ::Il2CppArray<::AK::Wwise::AcousticTexture*>* a2, ::Il2CppArray<::System::Single>* a3, ::UnityEngine::Transform* a4, ::System::UInt64 a5, ::System::UInt64 a6, ::System::Boolean a7, ::System::Boolean a8, ::System::String* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppArray<::AK::Wwise::AcousticTexture*>*, ::Il2CppArray<::System::Single>*, ::UnityEngine::Transform*, ::System::UInt64, ::System::UInt64, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_SETGEOMETRYFROMMESH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SetAssociatedRoom = ::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*);
    struct Hook_SetAssociatedRoom { static constexpr ::std::uintptr_t rva = 0x217B41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssociatedRoom"; using Fn = Fn_SetAssociatedRoom; };
    ::System::Void SetAssociatedRoom(::AkRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_SETASSOCIATEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_SETASSOCIATEDROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetGeometry { static constexpr ::std::uintptr_t rva = 0x217B4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGeometry"; using Fn = Fn_SetGeometry; };
    ::System::Void SetGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_SETGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_SETGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x217B42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveGeometry { static constexpr ::std::uintptr_t rva = 0x217B46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGeometry"; using Fn = Fn_RemoveGeometry; };
    ::System::Void RemoveGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_REMOVEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_REMOVEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveGeometrySet = ::System::Void (*)(::UnityEngine::MeshFilter*, const ::MethodInfo*);
    struct Hook_RemoveGeometrySet { static constexpr ::std::uintptr_t rva = 0x217B4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGeometrySet"; using Fn = Fn_RemoveGeometrySet; };
    static ::System::Void RemoveGeometrySet(::UnityEngine::MeshFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_REMOVEGEOMETRYSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MeshFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_REMOVEGEOMETRYSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217B4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x217B4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x217B4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAkGeometrySetID = ::System::UInt64 (*)(::UnityEngine::MeshFilter*, const ::MethodInfo*);
    struct Hook_GetAkGeometrySetID { static constexpr ::std::uintptr_t rva = 0x217B49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAkGeometrySetID"; using Fn = Fn_GetAkGeometrySetID; };
    static ::System::UInt64 GetAkGeometrySetID(::UnityEngine::MeshFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_GETAKGEOMETRYSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::UnityEngine::MeshFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_GETAKGEOMETRYSETID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddGeometrySet = ::System::Void (*)(::AK::Wwise::AcousticTexture*, ::UnityEngine::MeshFilter*, ::System::UInt64, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddGeometrySet { static constexpr ::std::uintptr_t rva = 0x217B4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGeometrySet"; using Fn = Fn_AddGeometrySet; };
    static ::System::Void AddGeometrySet(::AK::Wwise::AcousticTexture* a1, ::UnityEngine::MeshFilter* a2, ::System::UInt64 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_ADDGEOMETRYSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AK::Wwise::AcousticTexture*, ::UnityEngine::MeshFilter*, ::System::UInt64, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_ADDGEOMETRYSET_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_AcousticTexture = ::AK::Wwise::AcousticTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcousticTexture { static constexpr ::std::uintptr_t rva = 0x217B5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcousticTexture"; using Fn = Fn_get_AcousticTexture; };
    ::AK::Wwise::AcousticTexture* get_AcousticTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_GET_ACOUSTICTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AK::Wwise::AcousticTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_GET_ACOUSTICTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AcousticTexture = ::System::Void (*)(void*, ::AK::Wwise::AcousticTexture*, const ::MethodInfo*);
    struct Hook_set_AcousticTexture { static constexpr ::std::uintptr_t rva = 0x217B51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AcousticTexture"; using Fn = Fn_set_AcousticTexture; };
    ::System::Void set_AcousticTexture(::AK::Wwise::AcousticTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSURFACEREFLECTOR_SET_ACOUSTICTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AK::Wwise::AcousticTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSURFACEREFLECTOR_SET_ACOUSTICTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSurfaceReflector) == 0x48, "AkSurfaceReflector size mismatch");
static_assert(offsetof(AkSurfaceReflector, Mesh) == 0x18, "AkSurfaceReflector.Mesh offset mismatch");
static_assert(offsetof(AkSurfaceReflector, AcousticTextures) == 0x20, "AkSurfaceReflector.AcousticTextures offset mismatch");
static_assert(offsetof(AkSurfaceReflector, OcclusionValues) == 0x28, "AkSurfaceReflector.OcclusionValues offset mismatch");
static_assert(offsetof(AkSurfaceReflector, EnableDiffraction) == 0x30, "AkSurfaceReflector.EnableDiffraction offset mismatch");
static_assert(offsetof(AkSurfaceReflector, EnableDiffractionOnBoundaryEdges) == 0x31, "AkSurfaceReflector.EnableDiffractionOnBoundaryEdges offset mismatch");
static_assert(offsetof(AkSurfaceReflector, AssociatedRoom) == 0x38, "AkSurfaceReflector.AssociatedRoom offset mismatch");
static_assert(offsetof(AkSurfaceReflector, AcousticTextureInternal) == 0x40, "AkSurfaceReflector.AcousticTextureInternal offset mismatch");
UNITYSDK_DIAG_POP
