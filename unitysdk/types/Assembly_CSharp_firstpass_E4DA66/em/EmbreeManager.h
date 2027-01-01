#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_EMBREE_EMBREEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA1F250)
#define RPG_EMBREE_EMBREEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xBA1CA70)
#define RPG_EMBREE_EMBREEMANAGER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xBA1CB40)
#define RPG_EMBREE_EMBREEMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xBA1CB50)
#define RPG_EMBREE_EMBREEMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA1CBA0)
#define RPG_EMBREE_EMBREEMANAGER_ADDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xBA1D3F0)
#define RPG_EMBREE_EMBREEMANAGER_ADDMESH_OFFSET UNITYSDK_OFFSET(0xBA1D640)
#define RPG_EMBREE_EMBREEMANAGER_ADDSTATICGEOMETRY_OFFSET UNITYSDK_OFFSET(0xBA1DFF0)
#define RPG_EMBREE_EMBREEMANAGER_COMMITSCENE_OFFSET UNITYSDK_OFFSET(0xBA1E2B0)
#define RPG_EMBREE_EMBREEMANAGER_RAYCAST_OFFSET UNITYSDK_OFFSET(0xBA1E520)
#define RPG_EMBREE_EMBREEMANAGER_RAYCAST_OFFSET_2 UNITYSDK_OFFSET(0xBA1E9A0)
#define RPG_EMBREE_EMBREEMANAGER_ISOCCLUDED_OFFSET UNITYSDK_OFFSET(0xBA1EAC0)
#define RPG_EMBREE_EMBREEMANAGER_CLEANUP_OFFSET UNITYSDK_OFFSET(0xBA1EDA0)
#define RPG_EMBREE_EMBREEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBA1F150)
#define RPG_EMBREE_EMBREEMANAGER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xBA1F1D0)

namespace RPG::Embree {
namespace offsets {
struct EmbreeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48889u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_embreeWrapper = 0x18u;
    static constexpr ::std::size_t kField_meshToGeometryID = 0x20u;
    static constexpr ::std::size_t kField_isInitialized = 0x28u;
    static constexpr ::std::uint32_t kStatic_instance = 0xF580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA1F250u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xBA1CA70u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xBA1CB40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xBA1CB50u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBA1CBA0u;
    static constexpr ::std::uintptr_t kRva_AddGameObject = 0xBA1D3F0u;
    static constexpr ::std::uintptr_t kRva_AddMesh = 0xBA1D640u;
    static constexpr ::std::uintptr_t kRva_AddStaticGeometry = 0xBA1DFF0u;
    static constexpr ::std::uintptr_t kRva_CommitScene = 0xBA1E2B0u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xBA1E520u;
    static constexpr ::std::uintptr_t kRva_Raycast_2 = 0xBA1E9A0u;
    static constexpr ::std::uintptr_t kRva_IsOccluded = 0xBA1EAC0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0xBA1EDA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xBA1F150u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0xBA1F1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeManager_TypeDefinitionIndex = 48889u;
#pragma pack(push, 1)
class EmbreeManager : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Embree::EmbreeWrapper* embreeWrapper; // 0x18
    ::Il2CppDictionary<::System::Int32, ::System::UInt32>* meshToGeometryID; // 0x20
    ::System::Boolean isInitialized; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Embree::EmbreeManager** StaticGet_instance() noexcept {
        return reinterpret_cast<::RPG::Embree::EmbreeManager**>(::Il2CppClass::GetStaticFieldFromIndex(EmbreeManager_TypeDefinitionIndex, 0xF580u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA1F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Embree::EmbreeManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xBA1CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Embree::EmbreeManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Embree::EmbreeManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xBA1CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xBA1CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBA1CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Boolean Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_INITIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddGameObject { static constexpr ::std::uintptr_t rva = 0xBA1D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGameObject"; using Fn = Fn_AddGameObject; };
    ::System::Void AddGameObject(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_ADDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_ADDGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddMesh = ::System::UInt32 (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_AddMesh { static constexpr ::std::uintptr_t rva = 0xBA1D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMesh"; using Fn = Fn_AddMesh; };
    ::System::UInt32 AddMesh(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_ADDMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_ADDMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddStaticGeometry = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddStaticGeometry { static constexpr ::std::uintptr_t rva = 0xBA1DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStaticGeometry"; using Fn = Fn_AddStaticGeometry; };
    ::System::Void AddStaticGeometry(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_ADDSTATICGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_ADDSTATICGEOMETRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommitScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitScene { static constexpr ::std::uintptr_t rva = 0xBA1E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitScene"; using Fn = Fn_CommitScene; };
    ::System::Void CommitScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_COMMITSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_COMMITSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Raycast = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xBA1E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Boolean Raycast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Raycast_2 = ::System::Boolean (*)(void*, ::UnityEngine::Ray, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast_2 { static constexpr ::std::uintptr_t rva = 0xBA1E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_2; };
    ::System::Boolean Raycast_2(::UnityEngine::Ray a1, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_RAYCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Ray, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_RAYCAST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsOccluded = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IsOccluded { static constexpr ::std::uintptr_t rva = 0xBA1EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOccluded"; using Fn = Fn_IsOccluded; };
    ::System::Boolean IsOccluded(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_ISOCCLUDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_ISOCCLUDED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0xBA1EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xBA1F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0xBA1F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEMANAGER_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEMANAGER_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeManager) == 0x30, "EmbreeManager size mismatch");
static_assert(offsetof(EmbreeManager, embreeWrapper) == 0x18, "EmbreeManager.embreeWrapper offset mismatch");
static_assert(offsetof(EmbreeManager, meshToGeometryID) == 0x20, "EmbreeManager.meshToGeometryID offset mismatch");
static_assert(offsetof(EmbreeManager, isInitialized) == 0x28, "EmbreeManager.isInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
