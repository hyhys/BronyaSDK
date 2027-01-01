#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_InputInterface.h"

#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8D0B60)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D8D0B70)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATEINPUTNODEWITHDATAUPLOAD_OFFSET UNITYSDK_OFFSET(0x1D8D0B80)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_ISTHISINPUTOBJECTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1D8D6390)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETUVSFROMMESH_OFFSET UNITYSDK_OFFSET(0x1D8D64A0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADDATA_OFFSET UNITYSDK_OFFSET(0x1D8D15E0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADCOLLIDERDATA_OFFSET UNITYSDK_OFFSET(0x1D8D5860)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADBOXCOLLIDERDATA_OFFSET UNITYSDK_OFFSET(0x1D8D73E0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADSPHERECOLLIDERDATA_OFFSET UNITYSDK_OFFSET(0x1D8D7BE0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADCAPSULECOLLIDERDATA_OFFSET UNITYSDK_OFFSET(0x1D8D83D0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADMESHCOLLIDERDATA_OFFSET UNITYSDK_OFFSET(0x1D8D99C0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETCOLLIDERGROUPBASENAME_OFFSET UNITYSDK_OFFSET(0x1D8DA250)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATEINPUTNODEFORCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D8DA320)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GENERATEMESHDATASFROMGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8D1150)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATESINGLEMESHDATA_OFFSET UNITYSDK_OFFSET(0x1D8DA990)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETMESHFROMOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8DAE90)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterfaceMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42278u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8D0B60u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1D8D0B70u;
    static constexpr ::std::uintptr_t kRva_CreateInputNodeWithDataUpload = 0x1D8D0B80u;
    static constexpr int kSlot_CreateInputNodeWithDataUpload = 5;
    static constexpr ::std::uintptr_t kRva_IsThisInputObjectSupported = 0x1D8D6390u;
    static constexpr int kSlot_IsThisInputObjectSupported = 4;
    static constexpr ::std::uintptr_t kRva_GetUVsFromMesh = 0x1D8D64A0u;
    static constexpr ::std::uintptr_t kRva_UploadData = 0x1D8D15E0u;
    static constexpr ::std::uintptr_t kRva_UploadColliderData = 0x1D8D5860u;
    static constexpr ::std::uintptr_t kRva_UploadBoxColliderData = 0x1D8D73E0u;
    static constexpr ::std::uintptr_t kRva_UploadSphereColliderData = 0x1D8D7BE0u;
    static constexpr ::std::uintptr_t kRva_UploadCapsuleColliderData = 0x1D8D83D0u;
    static constexpr ::std::uintptr_t kRva_UploadMeshColliderData = 0x1D8D99C0u;
    static constexpr ::std::uintptr_t kRva_GetColliderGroupBaseName = 0x1D8DA250u;
    static constexpr ::std::uintptr_t kRva_CreateInputNodeForCollider = 0x1D8DA320u;
    static constexpr ::std::uintptr_t kRva_GenerateMeshDatasFromGameObject = 0x1D8D1150u;
    static constexpr ::std::uintptr_t kRva_CreateSingleMeshData = 0x1D8DA990u;
    static constexpr ::std::uintptr_t kRva_GetMeshFromObject = 0x1D8DAE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputInterfaceMesh_TypeDefinitionIndex = 42278u;
#pragma pack(push, 1)
class HEU_InputInterfaceMesh : public ::HoudiniEngineUnity::HEU_InputInterface {
public:
    using HEU_InputDataMeshes = ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMeshes;
    using HEU_InputColliderType = ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputColliderType;
    using HEU_InputDataCollider = ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataCollider;
    using HEU_InputDataMesh = ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMesh;
    ::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings* settings; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8D0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1D8D0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputInterfaceMeshSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInputNodeWithDataUpload = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::UnityEngine::GameObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateInputNodeWithDataUpload { static constexpr ::std::uintptr_t rva = 0x1D8D0B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateInputNodeWithDataUpload"; using Fn = Fn_CreateInputNodeWithDataUpload; };
    ::System::Boolean CreateInputNodeWithDataUpload(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::UnityEngine::GameObject* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATEINPUTNODEWITHDATAUPLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::UnityEngine::GameObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATEINPUTNODEWITHDATAUPLOAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateInputNodeWithDataUpload(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::UnityEngine::GameObject* a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_IsThisInputObjectSupported = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsThisInputObjectSupported { static constexpr ::std::uintptr_t rva = 0x1D8D6390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsThisInputObjectSupported"; using Fn = Fn_IsThisInputObjectSupported; };
    ::System::Boolean IsThisInputObjectSupported(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_ISTHISINPUTOBJECTSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_ISTHISINPUTOBJECTSUPPORTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsThisInputObjectSupported(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetUVsFromMesh = ::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUVsFromMesh { static constexpr ::std::uintptr_t rva = 0x1D8D64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUVsFromMesh"; using Fn = Fn_GetUVsFromMesh; };
    static ::System::Void GetUVsFromMesh(::UnityEngine::Mesh* a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, ::Il2CppList<::UnityEngine::Vector3>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETUVSFROMMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETUVSFROMMESH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UploadData = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HEU_InputData*, const ::MethodInfo*);
    struct Hook_UploadData { static constexpr ::std::uintptr_t rva = 0x1D8D15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadData"; using Fn = Fn_UploadData; };
    ::System::Boolean UploadData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_InputData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HEU_InputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UploadColliderData = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMeshes*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UploadColliderData { static constexpr ::std::uintptr_t rva = 0x1D8D5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadColliderData"; using Fn = Fn_UploadColliderData; };
    ::System::Boolean UploadColliderData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMeshes* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADCOLLIDERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMeshes*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADCOLLIDERDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UploadBoxColliderData = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::UnityEngine::BoxCollider*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_UploadBoxColliderData { static constexpr ::std::uintptr_t rva = 0x1D8D73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadBoxColliderData"; using Fn = Fn_UploadBoxColliderData; };
    ::System::Boolean UploadBoxColliderData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::UnityEngine::BoxCollider* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADBOXCOLLIDERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::UnityEngine::BoxCollider*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADBOXCOLLIDERDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UploadSphereColliderData = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::UnityEngine::SphereCollider*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_UploadSphereColliderData { static constexpr ::std::uintptr_t rva = 0x1D8D7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadSphereColliderData"; using Fn = Fn_UploadSphereColliderData; };
    ::System::Boolean UploadSphereColliderData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::UnityEngine::SphereCollider* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADSPHERECOLLIDERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::UnityEngine::SphereCollider*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADSPHERECOLLIDERDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UploadCapsuleColliderData = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::UnityEngine::CapsuleCollider*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_UploadCapsuleColliderData { static constexpr ::std::uintptr_t rva = 0x1D8D83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadCapsuleColliderData"; using Fn = Fn_UploadCapsuleColliderData; };
    ::System::Boolean UploadCapsuleColliderData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::UnityEngine::CapsuleCollider* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADCAPSULECOLLIDERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::UnityEngine::CapsuleCollider*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADCAPSULECOLLIDERDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UploadMeshColliderData = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::UnityEngine::MeshCollider*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_UploadMeshColliderData { static constexpr ::std::uintptr_t rva = 0x1D8D99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadMeshColliderData"; using Fn = Fn_UploadMeshColliderData; };
    ::System::Boolean UploadMeshColliderData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::UnityEngine::MeshCollider* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADMESHCOLLIDERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::UnityEngine::MeshCollider*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_UPLOADMESHCOLLIDERDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetColliderGroupBaseName = ::System::String* (*)(void*, ::UnityEngine::Collider*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetColliderGroupBaseName { static constexpr ::std::uintptr_t rva = 0x1D8DA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderGroupBaseName"; using Fn = Fn_GetColliderGroupBaseName; };
    ::System::String* GetColliderGroupBaseName(::UnityEngine::Collider* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETCOLLIDERGROUPBASENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Collider*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETCOLLIDERGROUPBASENAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateInputNodeForCollider = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CreateInputNodeForCollider { static constexpr ::std::uintptr_t rva = 0x1D8DA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInputNodeForCollider"; using Fn = Fn_CreateInputNodeForCollider; };
    ::System::Boolean CreateInputNodeForCollider(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::String* a5, ::Il2CppArray<::System::Single>* a6, ::Il2CppArray<::System::Int32>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATEINPUTNODEFORCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATEINPUTNODEFORCOLLIDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GenerateMeshDatasFromGameObject = ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMeshes* (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateMeshDatasFromGameObject { static constexpr ::std::uintptr_t rva = 0x1D8D1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMeshDatasFromGameObject"; using Fn = Fn_GenerateMeshDatasFromGameObject; };
    ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMeshes* GenerateMeshDatasFromGameObject(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GENERATEMESHDATASFROMGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMeshes* (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GENERATEMESHDATASFROMGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateSingleMeshData = ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMesh* (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSingleMeshData { static constexpr ::std::uintptr_t rva = 0x1D8DA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSingleMeshData"; using Fn = Fn_CreateSingleMeshData; };
    static ::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMesh* CreateSingleMeshData(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATESINGLEMESHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputInterfaceMesh__HEU_InputDataMesh* (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_CREATESINGLEMESHDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMeshFromObject = ::UnityEngine::Mesh* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetMeshFromObject { static constexpr ::std::uintptr_t rva = 0x1D8DAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeshFromObject"; using Fn = Fn_GetMeshFromObject; };
    static ::UnityEngine::Mesh* GetMeshFromObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETMESHFROMOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESH_GETMESHFROMOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputInterfaceMesh) == 0x20, "HEU_InputInterfaceMesh size mismatch");
static_assert(offsetof(HEU_InputInterfaceMesh, settings) == 0x18, "HEU_InputInterfaceMesh.settings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
