#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_MESHRENDERERBUFFERS_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBAEA0)
#define SPINE_UNITY_MESHRENDERERBUFFERS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EBA810)
#define SPINE_UNITY_MESHRENDERERBUFFERS_GETUPDATEDSHAREDMATERIALSARRAY_OFFSET UNITYSDK_OFFSET(0x20EBAA30)
#define SPINE_UNITY_MESHRENDERERBUFFERS_MATERIALSCHANGEDINLASTUPDATE_OFFSET UNITYSDK_OFFSET(0x20EBAB20)
#define SPINE_UNITY_MESHRENDERERBUFFERS_UPDATESHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x20EBABB0)
#define SPINE_UNITY_MESHRENDERERBUFFERS_GETNEXTMESH_OFFSET UNITYSDK_OFFSET(0x20EBAD20)
#define SPINE_UNITY_MESHRENDERERBUFFERS_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EBAD50)
#define SPINE_UNITY_MESHRENDERERBUFFERS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20EBADB0)

namespace Spine::Unity {
namespace offsets {
struct MeshRendererBuffers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46986u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_submeshMaterials = 0x10u;
    static constexpr ::std::size_t kField_doubleBufferedMesh = 0x18u;
    static constexpr ::std::size_t kField_sharedMaterials = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBAEA0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EBA810u;
    static constexpr ::std::uintptr_t kRva_GetUpdatedSharedMaterialsArray = 0x20EBAA30u;
    static constexpr ::std::uintptr_t kRva_MaterialsChangedInLastUpdate = 0x20EBAB20u;
    static constexpr ::std::uintptr_t kRva_UpdateSharedMaterials = 0x20EBABB0u;
    static constexpr ::std::uintptr_t kRva_GetNextMesh = 0x20EBAD20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EBAD50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20EBADB0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshRendererBuffers_TypeDefinitionIndex = 46986u;
#pragma pack(push, 1)
class MeshRendererBuffers : public ::Il2CppObject {
public:
    using SmartMesh = ::Spine::Unity::MeshRendererBuffers__SmartMesh;
    ::Il2CppObject* submeshMaterials; // 0x10
    ::Il2CppObject* doubleBufferedMesh; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* sharedMaterials; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EBA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUpdatedSharedMaterialsArray = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUpdatedSharedMaterialsArray { static constexpr ::std::uintptr_t rva = 0x20EBAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpdatedSharedMaterialsArray"; using Fn = Fn_GetUpdatedSharedMaterialsArray; };
    ::Il2CppArray<::UnityEngine::Material*>* GetUpdatedSharedMaterialsArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_GETUPDATEDSHAREDMATERIALSARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_GETUPDATEDSHAREDMATERIALSARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MaterialsChangedInLastUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MaterialsChangedInLastUpdate { static constexpr ::std::uintptr_t rva = 0x20EBAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaterialsChangedInLastUpdate"; using Fn = Fn_MaterialsChangedInLastUpdate; };
    ::System::Boolean MaterialsChangedInLastUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_MATERIALSCHANGEDINLASTUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_MATERIALSCHANGEDINLASTUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSharedMaterials = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateSharedMaterials { static constexpr ::std::uintptr_t rva = 0x20EBABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSharedMaterials"; using Fn = Fn_UpdateSharedMaterials; };
    ::System::Void UpdateSharedMaterials(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_UPDATESHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_UPDATESHAREDMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextMesh = ::Spine::Unity::MeshRendererBuffers__SmartMesh* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextMesh { static constexpr ::std::uintptr_t rva = 0x20EBAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextMesh"; using Fn = Fn_GetNextMesh; };
    ::Spine::Unity::MeshRendererBuffers__SmartMesh* GetNextMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_GETNEXTMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::MeshRendererBuffers__SmartMesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_GETNEXTMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EBAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20EBADB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_MESHRENDERERBUFFERS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_MESHRENDERERBUFFERS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshRendererBuffers) == 0x28, "MeshRendererBuffers size mismatch");
static_assert(offsetof(MeshRendererBuffers, submeshMaterials) == 0x10, "MeshRendererBuffers.submeshMaterials offset mismatch");
static_assert(offsetof(MeshRendererBuffers, doubleBufferedMesh) == 0x18, "MeshRendererBuffers.doubleBufferedMesh offset mismatch");
static_assert(offsetof(MeshRendererBuffers, sharedMaterials) == 0x20, "MeshRendererBuffers.sharedMaterials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
