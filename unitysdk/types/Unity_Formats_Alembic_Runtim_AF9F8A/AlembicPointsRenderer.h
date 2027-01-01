#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x21319C90)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_INSTANCEDMESH_OFFSET UNITYSDK_OFFSET(0x21317650)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_INSTANCEDMESH_OFFSET UNITYSDK_OFFSET(0x21317660)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0x21317670)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_MATERIALS_OFFSET UNITYSDK_OFFSET(0x21317730)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_MOTIONVECTORMATERIAL_OFFSET UNITYSDK_OFFSET(0x21317760)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_MOTIONVECTORMATERIAL_OFFSET UNITYSDK_OFFSET(0x21317770)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_FLUSH_OFFSET UNITYSDK_OFFSET(0x21317780)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_FLUSHMOTIONVECTOR_OFFSET UNITYSDK_OFFSET(0x21318750)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_RELEASE_OFFSET UNITYSDK_OFFSET(0x21319350)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21319650)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x21319660)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x213197F0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_START_OFFSET UNITYSDK_OFFSET(0x21319800)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21319960)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicPointsRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47741u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_mesh = 0x18u;
    static constexpr ::std::size_t kField_m_materials = 0x20u;
    static constexpr ::std::size_t kField_m_motionVectorMaterial = 0x28u;
    static constexpr ::std::size_t kField_m_castShadows = 0x30u;
    static constexpr ::std::size_t kField_m_applyTransform = 0x34u;
    static constexpr ::std::size_t kField_m_receiveShadows = 0x35u;
    static constexpr ::std::size_t kField_m_generateMotionVector = 0x36u;
    static constexpr ::std::size_t kField_m_pointSize = 0x38u;
    static constexpr ::std::size_t kField_m_prevMesh = 0x40u;
    static constexpr ::std::size_t kField_m_cbPoints = 0x48u;
    static constexpr ::std::size_t kField_m_cbVelocities = 0x50u;
    static constexpr ::std::size_t kField_m_cbIDs = 0x58u;
    static constexpr ::std::size_t kField_m_cbArgs = 0x60u;
    static constexpr ::std::size_t kField_m_cmdMotionVector = 0x68u;
    static constexpr ::std::size_t kField_m_args = 0x70u;
    static constexpr ::std::size_t kField_m_bounds = 0x78u;
    static constexpr ::std::size_t kField_m_mpb = 0x90u;
    static constexpr ::std::size_t kField_m_position = 0x98u;
    static constexpr ::std::size_t kField_m_positionOld = 0xA4u;
    static constexpr ::std::size_t kField_m_rotation = 0xB0u;
    static constexpr ::std::size_t kField_m_rotationOld = 0xC0u;
    static constexpr ::std::size_t kField_m_scale = 0xD0u;
    static constexpr ::std::size_t kField_m_scaleOld = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21319C90u;
    static constexpr ::std::uintptr_t kRva_get_InstancedMesh = 0x21317650u;
    static constexpr ::std::uintptr_t kRva_set_InstancedMesh = 0x21317660u;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0x21317670u;
    static constexpr ::std::uintptr_t kRva_set_Materials = 0x21317730u;
    static constexpr ::std::uintptr_t kRva_get_MotionVectorMaterial = 0x21317760u;
    static constexpr ::std::uintptr_t kRva_set_MotionVectorMaterial = 0x21317770u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x21317780u;
    static constexpr ::std::uintptr_t kRva_FlushMotionVector = 0x21318750u;
    static constexpr ::std::uintptr_t kRva_Release = 0x21319350u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21319650u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x21319660u;
    static constexpr ::std::uintptr_t kRva_OnRenderObject = 0x213197F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21319800u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21319960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicPointsRenderer_TypeDefinitionIndex = 47741u;
#pragma pack(push, 1)
class AlembicPointsRenderer : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::UnityEngine::Formats::Alembic::Importer::AlembicPointsRenderer__u_u_c;
    ::UnityEngine::Mesh* m_mesh; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* m_materials; // 0x20
    ::UnityEngine::Material* m_motionVectorMaterial; // 0x28
    ::UnityEngine::Rendering::ShadowCastingMode m_castShadows; // 0x30
    ::System::Boolean m_applyTransform; // 0x34
    ::System::Boolean m_receiveShadows; // 0x35
    ::System::Boolean m_generateMotionVector; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::Single m_pointSize; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Mesh* m_prevMesh; // 0x40
    ::UnityEngine::ComputeBuffer* m_cbPoints; // 0x48
    ::UnityEngine::ComputeBuffer* m_cbVelocities; // 0x50
    ::UnityEngine::ComputeBuffer* m_cbIDs; // 0x58
    ::Il2CppArray<::UnityEngine::ComputeBuffer*>* m_cbArgs; // 0x60
    ::UnityEngine::Rendering::CommandBuffer* m_cmdMotionVector; // 0x68
    ::Il2CppArray<::System::Int32>* m_args; // 0x70
    ::UnityEngine::Bounds m_bounds; // 0x78
    ::UnityEngine::MaterialPropertyBlock* m_mpb; // 0x90
    ::UnityEngine::Vector3 m_position; // 0x98
    ::UnityEngine::Vector3 m_positionOld; // 0xA4
    ::UnityEngine::Quaternion m_rotation; // 0xB0
    ::UnityEngine::Quaternion m_rotationOld; // 0xC0
    ::UnityEngine::Vector3 m_scale; // 0xD0
    ::UnityEngine::Vector3 m_scaleOld; // 0xDC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21319C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstancedMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstancedMesh { static constexpr ::std::uintptr_t rva = 0x21317650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstancedMesh"; using Fn = Fn_get_InstancedMesh; };
    ::UnityEngine::Mesh* get_InstancedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_INSTANCEDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_INSTANCEDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstancedMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_set_InstancedMesh { static constexpr ::std::uintptr_t rva = 0x21317660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstancedMesh"; using Fn = Fn_set_InstancedMesh; };
    ::System::Void set_InstancedMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_INSTANCEDMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_INSTANCEDMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Materials = ::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0x21317670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppList<::UnityEngine::Material*>* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Materials = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_Materials { static constexpr ::std::uintptr_t rva = 0x21317730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Materials"; using Fn = Fn_set_Materials; };
    ::System::Void set_Materials(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_MATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_MATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MotionVectorMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MotionVectorMaterial { static constexpr ::std::uintptr_t rva = 0x21317760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MotionVectorMaterial"; using Fn = Fn_get_MotionVectorMaterial; };
    ::UnityEngine::Material* get_MotionVectorMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_MOTIONVECTORMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_GET_MOTIONVECTORMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MotionVectorMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_MotionVectorMaterial { static constexpr ::std::uintptr_t rva = 0x21317770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MotionVectorMaterial"; using Fn = Fn_set_MotionVectorMaterial; };
    ::System::Void set_MotionVectorMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_MOTIONVECTORMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_SET_MOTIONVECTORMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x21317780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FlushMotionVector = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushMotionVector { static constexpr ::std::uintptr_t rva = 0x21318750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushMotionVector"; using Fn = Fn_FlushMotionVector; };
    ::System::Void FlushMotionVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_FLUSHMOTIONVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_FLUSHMOTIONVECTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21319350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21319650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x21319660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRenderObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRenderObject { static constexpr ::std::uintptr_t rva = 0x213197F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRenderObject"; using Fn = Fn_OnRenderObject; };
    ::System::Void OnRenderObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONRENDEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONRENDEROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21319800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21319960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICPOINTSRENDERER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicPointsRenderer) == 0xE8, "AlembicPointsRenderer size mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_mesh) == 0x18, "AlembicPointsRenderer.m_mesh offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_materials) == 0x20, "AlembicPointsRenderer.m_materials offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_motionVectorMaterial) == 0x28, "AlembicPointsRenderer.m_motionVectorMaterial offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_castShadows) == 0x30, "AlembicPointsRenderer.m_castShadows offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_applyTransform) == 0x34, "AlembicPointsRenderer.m_applyTransform offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_receiveShadows) == 0x35, "AlembicPointsRenderer.m_receiveShadows offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_generateMotionVector) == 0x36, "AlembicPointsRenderer.m_generateMotionVector offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_pointSize) == 0x38, "AlembicPointsRenderer.m_pointSize offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_prevMesh) == 0x40, "AlembicPointsRenderer.m_prevMesh offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_cbPoints) == 0x48, "AlembicPointsRenderer.m_cbPoints offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_cbVelocities) == 0x50, "AlembicPointsRenderer.m_cbVelocities offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_cbIDs) == 0x58, "AlembicPointsRenderer.m_cbIDs offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_cbArgs) == 0x60, "AlembicPointsRenderer.m_cbArgs offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_cmdMotionVector) == 0x68, "AlembicPointsRenderer.m_cmdMotionVector offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_args) == 0x70, "AlembicPointsRenderer.m_args offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_bounds) == 0x78, "AlembicPointsRenderer.m_bounds offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_mpb) == 0x90, "AlembicPointsRenderer.m_mpb offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_position) == 0x98, "AlembicPointsRenderer.m_position offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_positionOld) == 0xA4, "AlembicPointsRenderer.m_positionOld offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_rotation) == 0xB0, "AlembicPointsRenderer.m_rotation offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_rotationOld) == 0xC0, "AlembicPointsRenderer.m_rotationOld offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_scale) == 0xD0, "AlembicPointsRenderer.m_scale offset mismatch");
static_assert(offsetof(AlembicPointsRenderer, m_scaleOld) == 0xDC, "AlembicPointsRenderer.m_scaleOld offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
