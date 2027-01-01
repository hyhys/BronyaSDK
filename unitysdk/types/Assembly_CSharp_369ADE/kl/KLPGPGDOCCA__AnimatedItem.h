#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KLPGPGDOCCA_ANIMATEDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC489060)
#define KLPGPGDOCCA_ANIMATEDITEM_GET_MESH_OFFSET UNITYSDK_OFFSET(0xC487F80)
#define KLPGPGDOCCA_ANIMATEDITEM_SET_MESH_OFFSET UNITYSDK_OFFSET(0xC489440)
#define KLPGPGDOCCA_ANIMATEDITEM_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xC487EA0)
#define KLPGPGDOCCA_ANIMATEDITEM_SET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xC489450)
#define KLPGPGDOCCA_ANIMATEDITEM_GET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0xC488060)
#define KLPGPGDOCCA_ANIMATEDITEM_GET_ANIMATEDINSTANCEMATRIXLISTS_OFFSET UNITYSDK_OFFSET(0xC489460)
#define KLPGPGDOCCA_ANIMATEDITEM_GET_PARTICLESASSET_OFFSET UNITYSDK_OFFSET(0xC489470)
#define KLPGPGDOCCA_ANIMATEDITEM_SET_PARTICLESASSET_OFFSET UNITYSDK_OFFSET(0xC4894F0)
#define KLPGPGDOCCA_ANIMATEDITEM_GET_GPUPARTICLEINSTANCEDATALISTS_OFFSET UNITYSDK_OFFSET(0xC4895A0)
#define KLPGPGDOCCA_ANIMATEDITEM_OFMPPGBNONB_OFFSET UNITYSDK_OFFSET(0xC4880C0)

namespace offsets {
struct KLPGPGDOCCA__AnimatedItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73499u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameObject = 0x10u;
    static constexpr ::std::size_t kField_LossyScale = 0x18u;
    static constexpr ::std::size_t kField_EnableInstancing = 0x24u;
    static constexpr ::std::size_t kField_m_Mesh = 0x28u;
    static constexpr ::std::size_t kField_m_Materials = 0x30u;
    static constexpr ::std::size_t kField_AnimatedInstances = 0x38u;
    static constexpr ::std::size_t kField_m_AnimatedInstanceMatrixLists = 0x40u;
    static constexpr ::std::size_t kField_EnableGPUParticles = 0x48u;
    static constexpr ::std::size_t kField_m_GPUParticlesRenderer = 0x50u;
    static constexpr ::std::size_t kField_m_GPUParticlesAsset = 0x58u;
    static constexpr ::std::size_t kField_m_ParticlesAssetInstance = 0x60u;
    static constexpr ::std::size_t kField_m_GPUParticleInstanceDataLists = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC489060u;
    static constexpr ::std::uintptr_t kRva_get_Mesh = 0xC487F80u;
    static constexpr ::std::uintptr_t kRva_set_Mesh = 0xC489440u;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0xC487EA0u;
    static constexpr ::std::uintptr_t kRva_set_Materials = 0xC489450u;
    static constexpr ::std::uintptr_t kRva_get_SubMeshCount = 0xC488060u;
    static constexpr ::std::uintptr_t kRva_get_AnimatedInstanceMatrixLists = 0xC489460u;
    static constexpr ::std::uintptr_t kRva_get_u_ParticlesAsset = 0xC489470u;
    static constexpr ::std::uintptr_t kRva_set_u_ParticlesAsset = 0xC4894F0u;
    static constexpr ::std::uintptr_t kRva_get_GPUParticleInstanceDataLists = 0xC4895A0u;
    static constexpr ::std::uintptr_t kRva_OFMPPGBNONB = 0xC4880C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLPGPGDOCCA__AnimatedItem_TypeDefinitionIndex = 73499u;
#pragma pack(push, 1)
class KLPGPGDOCCA__AnimatedItem : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* GameObject; // 0x10
    ::UnityEngine::Vector3 LossyScale; // 0x18
    ::System::Boolean EnableInstancing; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Mesh* m_Mesh; // 0x28
    ::Il2CppArray<::UnityEngine::Material*>* m_Materials; // 0x30
    ::Il2CppList<::KLPGPGDOCCA__AnimatedInstance*>* AnimatedInstances; // 0x38
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* m_AnimatedInstanceMatrixLists; // 0x40
    ::System::Boolean EnableGPUParticles; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::GPUParticlesRenderer* m_GPUParticlesRenderer; // 0x50
    ::UnityEngine::GPUParticlesAsset* m_GPUParticlesAsset; // 0x58
    ::UnityEngine::GPUParticlesAsset* m_ParticlesAssetInstance; // 0x60
    ::Il2CppList<::Il2CppList<::KLPGPGDOCCA__EMCCGHKPPDD>*>* m_GPUParticleInstanceDataLists; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC489060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mesh { static constexpr ::std::uintptr_t rva = 0xC487F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mesh"; using Fn = Fn_get_Mesh; };
    ::UnityEngine::Mesh* get_Mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_Mesh { static constexpr ::std::uintptr_t rva = 0xC489440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mesh"; using Fn = Fn_set_Mesh; };
    ::System::Void set_Mesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_SET_MESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_SET_MESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Materials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0xC487EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Materials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_Materials { static constexpr ::std::uintptr_t rva = 0xC489450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Materials"; using Fn = Fn_set_Materials; };
    ::System::Void set_Materials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_SET_MATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_SET_MATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubMeshCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMeshCount { static constexpr ::std::uintptr_t rva = 0xC488060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMeshCount"; using Fn = Fn_get_SubMeshCount; };
    ::System::Int32 get_SubMeshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_GET_SUBMESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_GET_SUBMESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimatedInstanceMatrixLists = ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatedInstanceMatrixLists { static constexpr ::std::uintptr_t rva = 0xC489460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatedInstanceMatrixLists"; using Fn = Fn_get_AnimatedInstanceMatrixLists; };
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* get_AnimatedInstanceMatrixLists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_GET_ANIMATEDINSTANCEMATRIXLISTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_GET_ANIMATEDINSTANCEMATRIXLISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ParticlesAsset = ::UnityEngine::GPUParticlesAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ParticlesAsset { static constexpr ::std::uintptr_t rva = 0xC489470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ParticlesAsset"; using Fn = Fn_get_u_ParticlesAsset; };
    ::UnityEngine::GPUParticlesAsset* get_u_ParticlesAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_GET_PARTICLESASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GPUParticlesAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_GET_PARTICLESASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_ParticlesAsset = ::System::Void (*)(void*, ::UnityEngine::GPUParticlesAsset*, const ::MethodInfo*);
    struct Hook_set_u_ParticlesAsset { static constexpr ::std::uintptr_t rva = 0xC4894F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__ParticlesAsset"; using Fn = Fn_set_u_ParticlesAsset; };
    ::System::Void set_u_ParticlesAsset(::UnityEngine::GPUParticlesAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_SET_PARTICLESASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GPUParticlesAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_SET_PARTICLESASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GPUParticleInstanceDataLists = ::Il2CppList<::Il2CppList<::KLPGPGDOCCA__EMCCGHKPPDD>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GPUParticleInstanceDataLists { static constexpr ::std::uintptr_t rva = 0xC4895A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GPUParticleInstanceDataLists"; using Fn = Fn_get_GPUParticleInstanceDataLists; };
    ::Il2CppList<::Il2CppList<::KLPGPGDOCCA__EMCCGHKPPDD>*>* get_GPUParticleInstanceDataLists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_GET_GPUPARTICLEINSTANCEDATALISTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::KLPGPGDOCCA__EMCCGHKPPDD>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_GET_GPUPARTICLEINSTANCEDATALISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFMPPGBNONB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFMPPGBNONB { static constexpr ::std::uintptr_t rva = 0xC4880C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFMPPGBNONB"; using Fn = Fn_OFMPPGBNONB; };
    ::System::Void OFMPPGBNONB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_ANIMATEDITEM_OFMPPGBNONB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_ANIMATEDITEM_OFMPPGBNONB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLPGPGDOCCA__AnimatedItem) == 0x70, "KLPGPGDOCCA__AnimatedItem size mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, GameObject) == 0x10, "KLPGPGDOCCA__AnimatedItem.GameObject offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, LossyScale) == 0x18, "KLPGPGDOCCA__AnimatedItem.LossyScale offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, EnableInstancing) == 0x24, "KLPGPGDOCCA__AnimatedItem.EnableInstancing offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, m_Mesh) == 0x28, "KLPGPGDOCCA__AnimatedItem.m_Mesh offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, m_Materials) == 0x30, "KLPGPGDOCCA__AnimatedItem.m_Materials offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, AnimatedInstances) == 0x38, "KLPGPGDOCCA__AnimatedItem.AnimatedInstances offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, m_AnimatedInstanceMatrixLists) == 0x40, "KLPGPGDOCCA__AnimatedItem.m_AnimatedInstanceMatrixLists offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, EnableGPUParticles) == 0x48, "KLPGPGDOCCA__AnimatedItem.EnableGPUParticles offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, m_GPUParticlesRenderer) == 0x50, "KLPGPGDOCCA__AnimatedItem.m_GPUParticlesRenderer offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, m_GPUParticlesAsset) == 0x58, "KLPGPGDOCCA__AnimatedItem.m_GPUParticlesAsset offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, m_ParticlesAssetInstance) == 0x60, "KLPGPGDOCCA__AnimatedItem.m_ParticlesAssetInstance offset mismatch");
static_assert(offsetof(KLPGPGDOCCA__AnimatedItem, m_GPUParticleInstanceDataLists) == 0x68, "KLPGPGDOCCA__AnimatedItem.m_GPUParticleInstanceDataLists offset mismatch");
UNITYSDK_DIAG_POP
