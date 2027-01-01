#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/em/EmbreeRaycastAPI__RayHitResult.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_EMBREE_EMBREERAYCASTAPI_CTOR_OFFSET UNITYSDK_OFFSET(0xBA20F50)
#define RPG_EMBREE_EMBREERAYCASTAPI_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA1F2F0)
#define RPG_EMBREE_EMBREERAYCASTAPI_ADDMESH_OFFSET UNITYSDK_OFFSET(0xBA1F5E0)
#define RPG_EMBREE_EMBREERAYCASTAPI_ADDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xBA1F6E0)
#define RPG_EMBREE_EMBREERAYCASTAPI_COMMITSCENE_OFFSET UNITYSDK_OFFSET(0xBA1F9A0)
#define RPG_EMBREE_EMBREERAYCASTAPI_RAYCAST_OFFSET UNITYSDK_OFFSET(0xBA1FAF0)
#define RPG_EMBREE_EMBREERAYCASTAPI_RAYCASTBATCH_OFFSET UNITYSDK_OFFSET(0xBA1FC10)
#define RPG_EMBREE_EMBREERAYCASTAPI_RAYCASTBATCHALL_OFFSET UNITYSDK_OFFSET(0xBA206F0)
#define RPG_EMBREE_EMBREERAYCASTAPI_CALCULATEFRONTFACE_OFFSET UNITYSDK_OFFSET(0xBA206C0)
#define RPG_EMBREE_EMBREERAYCASTAPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA20F20)

namespace RPG::Embree {
namespace offsets {
struct EmbreeRaycastAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48886u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_wrapper = 0x10u;
    static constexpr ::std::size_t kField_isInitialized = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA20F50u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBA1F2F0u;
    static constexpr ::std::uintptr_t kRva_AddMesh = 0xBA1F5E0u;
    static constexpr ::std::uintptr_t kRva_AddGameObject = 0xBA1F6E0u;
    static constexpr ::std::uintptr_t kRva_CommitScene = 0xBA1F9A0u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xBA1FAF0u;
    static constexpr ::std::uintptr_t kRva_RaycastBatch = 0xBA1FC10u;
    static constexpr ::std::uintptr_t kRva_RaycastBatchAll = 0xBA206F0u;
    static constexpr ::std::uintptr_t kRva_CalculateFrontFace = 0xBA206C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA20F20u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeRaycastAPI_TypeDefinitionIndex = 48886u;
#pragma pack(push, 1)
class EmbreeRaycastAPI : public ::Il2CppObject {
public:
    using RayHitResult = ::RPG::Embree::EmbreeRaycastAPI__RayHitResult;
    using Ray = ::RPG::Embree::EmbreeRaycastAPI__Ray;
    ::RPG::Embree::EmbreeWrapper* wrapper; // 0x10
    ::System::Boolean isInitialized; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA20F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBA1F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Boolean Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_INITIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMesh = ::System::UInt32 (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_AddMesh { static constexpr ::std::uintptr_t rva = 0xBA1F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMesh"; using Fn = Fn_AddMesh; };
    ::System::UInt32 AddMesh(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_ADDMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_ADDMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddGameObject = ::System::UInt32 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddGameObject { static constexpr ::std::uintptr_t rva = 0xBA1F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGameObject"; using Fn = Fn_AddGameObject; };
    ::System::UInt32 AddGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_ADDGAMEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_ADDGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommitScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitScene { static constexpr ::std::uintptr_t rva = 0xBA1F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitScene"; using Fn = Fn_CommitScene; };
    ::System::Void CommitScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_COMMITSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_COMMITSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Raycast = ::RPG::Embree::EmbreeRaycastAPI__RayHitResult (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xBA1FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::RPG::Embree::EmbreeRaycastAPI__RayHitResult Raycast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Embree::EmbreeRaycastAPI__RayHitResult (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RaycastBatch = ::Il2CppList<::RPG::Embree::EmbreeRaycastAPI__RayHitResult>* (*)(void*, ::Il2CppArray<::RPG::Embree::EmbreeRaycastAPI__Ray>*, const ::MethodInfo*);
    struct Hook_RaycastBatch { static constexpr ::std::uintptr_t rva = 0xBA1FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastBatch"; using Fn = Fn_RaycastBatch; };
    ::Il2CppList<::RPG::Embree::EmbreeRaycastAPI__RayHitResult>* RaycastBatch(::Il2CppArray<::RPG::Embree::EmbreeRaycastAPI__Ray>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_RAYCASTBATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Embree::EmbreeRaycastAPI__RayHitResult>* (*)(void*, ::Il2CppArray<::RPG::Embree::EmbreeRaycastAPI__Ray>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_RAYCASTBATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RaycastBatchAll = ::Il2CppList<::Il2CppList<::RPG::Embree::EmbreeRaycastAPI__RayHitResult>*>* (*)(void*, ::Il2CppArray<::RPG::Embree::EmbreeRaycastAPI__Ray>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RaycastBatchAll { static constexpr ::std::uintptr_t rva = 0xBA206F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastBatchAll"; using Fn = Fn_RaycastBatchAll; };
    ::Il2CppList<::Il2CppList<::RPG::Embree::EmbreeRaycastAPI__RayHitResult>*>* RaycastBatchAll(::Il2CppArray<::RPG::Embree::EmbreeRaycastAPI__Ray>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_RAYCASTBATCHALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Embree::EmbreeRaycastAPI__RayHitResult>*>* (*)(void*, ::Il2CppArray<::RPG::Embree::EmbreeRaycastAPI__Ray>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_RAYCASTBATCHALL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalculateFrontFace = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CalculateFrontFace { static constexpr ::std::uintptr_t rva = 0xBA206C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFrontFace"; using Fn = Fn_CalculateFrontFace; };
    ::System::Boolean CalculateFrontFace(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_CALCULATEFRONTFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_CALCULATEFRONTFACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA20F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREERAYCASTAPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREERAYCASTAPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeRaycastAPI) == 0x20, "EmbreeRaycastAPI size mismatch");
static_assert(offsetof(EmbreeRaycastAPI, wrapper) == 0x10, "EmbreeRaycastAPI.wrapper offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI, isInitialized) == 0x18, "EmbreeRaycastAPI.isInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
