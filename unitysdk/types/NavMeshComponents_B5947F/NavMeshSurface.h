#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/NavMeshComponents_B5947F/CollectObjects.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshBuildSettings.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshCollectGeometry.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshDataInstance.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHSURFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E33BCA0)
#define UNITYENGINE_AI_NAVMESHSURFACE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E33BD00)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x1E338AF0)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0x1E338B00)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_COLLECTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1E338B10)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_COLLECTOBJECTS_OFFSET UNITYSDK_OFFSET(0x1E338B20)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x1E338B30)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x1E338B50)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x1E338B60)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x1E338B80)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x1E338B90)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x1E338BA0)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_USEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1E338BB0)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_USEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1E338BC0)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_DEFAULTAREA_OFFSET UNITYSDK_OFFSET(0x1E338BD0)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_DEFAULTAREA_OFFSET UNITYSDK_OFFSET(0x1E338BE0)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_IGNORENAVMESHAGENT_OFFSET UNITYSDK_OFFSET(0x1E338BF0)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_IGNORENAVMESHAGENT_OFFSET UNITYSDK_OFFSET(0x1E338C00)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_IGNORENAVMESHOBSTACLE_OFFSET UNITYSDK_OFFSET(0x1E338C10)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_IGNORENAVMESHOBSTACLE_OFFSET UNITYSDK_OFFSET(0x1E338C20)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_OVERRIDETILESIZE_OFFSET UNITYSDK_OFFSET(0x1E338C30)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_OVERRIDETILESIZE_OFFSET UNITYSDK_OFFSET(0x1E338C40)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_TILESIZE_OFFSET UNITYSDK_OFFSET(0x1E338C50)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_TILESIZE_OFFSET UNITYSDK_OFFSET(0x1E338C60)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_OVERRIDEVOXELSIZE_OFFSET UNITYSDK_OFFSET(0x1E338C70)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_OVERRIDEVOXELSIZE_OFFSET UNITYSDK_OFFSET(0x1E338C80)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_VOXELSIZE_OFFSET UNITYSDK_OFFSET(0x1E338C90)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_VOXELSIZE_OFFSET UNITYSDK_OFFSET(0x1E338CA0)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_BUILDHEIGHTMESH_OFFSET UNITYSDK_OFFSET(0x1E338CB0)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_BUILDHEIGHTMESH_OFFSET UNITYSDK_OFFSET(0x1E338CC0)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_NAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x1E338CD0)
#define UNITYENGINE_AI_NAVMESHSURFACE_SET_NAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x1E338CE0)
#define UNITYENGINE_AI_NAVMESHSURFACE_GET_ACTIVESURFACES_OFFSET UNITYSDK_OFFSET(0x1E338CF0)
#define UNITYENGINE_AI_NAVMESHSURFACE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E338D20)
#define UNITYENGINE_AI_NAVMESHSURFACE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E339140)
#define UNITYENGINE_AI_NAVMESHSURFACE_ADDDATA_OFFSET UNITYSDK_OFFSET(0x1E338F80)
#define UNITYENGINE_AI_NAVMESHSURFACE_REMOVEDATA_OFFSET UNITYSDK_OFFSET(0x1E339180)
#define UNITYENGINE_AI_NAVMESHSURFACE_GETBUILDSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E3392E0)
#define UNITYENGINE_AI_NAVMESHSURFACE_BUILDNAVMESH_OFFSET UNITYSDK_OFFSET(0x1E339490)
#define UNITYENGINE_AI_NAVMESHSURFACE_UPDATENAVMESH_OFFSET UNITYSDK_OFFSET(0x1E33AD60)
#define UNITYENGINE_AI_NAVMESHSURFACE_REGISTER_OFFSET UNITYSDK_OFFSET(0x1E338D60)
#define UNITYENGINE_AI_NAVMESHSURFACE_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1E3391A0)
#define UNITYENGINE_AI_NAVMESHSURFACE_UPDATEACTIVE_OFFSET UNITYSDK_OFFSET(0x1E33AEB0)
#define UNITYENGINE_AI_NAVMESHSURFACE_APPENDMODIFIERVOLUMES_OFFSET UNITYSDK_OFFSET(0x1E33B020)
#define UNITYENGINE_AI_NAVMESHSURFACE_COLLECTSOURCES_OFFSET UNITYSDK_OFFSET(0x1E339740)
#define UNITYENGINE_AI_NAVMESHSURFACE_ABS_OFFSET UNITYSDK_OFFSET(0x1E33A200)
#define UNITYENGINE_AI_NAVMESHSURFACE_GETWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x1E33B770)
#define UNITYENGINE_AI_NAVMESHSURFACE_CALCULATEWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x1E33A230)
#define UNITYENGINE_AI_NAVMESHSURFACE_MANUALUPDATEDATA_OFFSET UNITYSDK_OFFSET(0x1E33BB40)
#define UNITYENGINE_AI_NAVMESHSURFACE_HASTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1E33BB80)
#define UNITYENGINE_AI_NAVMESHSURFACE_UPDATEDATAIFTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1E33AFE0)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshSurface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42986u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AgentTypeID = 0x18u;
    static constexpr ::std::size_t kField_m_CollectObjects = 0x1Cu;
    static constexpr ::std::size_t kField_m_Size = 0x20u;
    static constexpr ::std::size_t kField_m_Center = 0x2Cu;
    static constexpr ::std::size_t kField_m_LayerMask = 0x38u;
    static constexpr ::std::size_t kField_m_UseGeometry = 0x3Cu;
    static constexpr ::std::size_t kField_m_DefaultArea = 0x40u;
    static constexpr ::std::size_t kField_m_IgnoreNavMeshAgent = 0x44u;
    static constexpr ::std::size_t kField_m_IgnoreNavMeshObstacle = 0x45u;
    static constexpr ::std::size_t kField_m_OverrideTileSize = 0x46u;
    static constexpr ::std::size_t kField_m_TileSize = 0x48u;
    static constexpr ::std::size_t kField_m_OverrideVoxelSize = 0x4Cu;
    static constexpr ::std::size_t kField_m_VoxelSize = 0x50u;
    static constexpr ::std::size_t kField_m_BuildHeightMesh = 0x54u;
    static constexpr ::std::size_t kField_m_NavMeshData = 0x58u;
    static constexpr ::std::size_t kField_m_NavMeshDataInstance = 0x60u;
    static constexpr ::std::size_t kField_m_LastPosition = 0x64u;
    static constexpr ::std::size_t kField_m_LastRotation = 0x70u;
    static constexpr ::std::uint32_t kStatic_s_NavMeshSurfaces = 0xD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E33BCA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E33BD00u;
    static constexpr ::std::uintptr_t kRva_get_agentTypeID = 0x1E338AF0u;
    static constexpr ::std::uintptr_t kRva_set_agentTypeID = 0x1E338B00u;
    static constexpr ::std::uintptr_t kRva_get_collectObjects = 0x1E338B10u;
    static constexpr ::std::uintptr_t kRva_set_collectObjects = 0x1E338B20u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x1E338B30u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x1E338B50u;
    static constexpr ::std::uintptr_t kRva_get_center = 0x1E338B60u;
    static constexpr ::std::uintptr_t kRva_set_center = 0x1E338B80u;
    static constexpr ::std::uintptr_t kRva_get_layerMask = 0x1E338B90u;
    static constexpr ::std::uintptr_t kRva_set_layerMask = 0x1E338BA0u;
    static constexpr ::std::uintptr_t kRva_get_useGeometry = 0x1E338BB0u;
    static constexpr ::std::uintptr_t kRva_set_useGeometry = 0x1E338BC0u;
    static constexpr ::std::uintptr_t kRva_get_defaultArea = 0x1E338BD0u;
    static constexpr ::std::uintptr_t kRva_set_defaultArea = 0x1E338BE0u;
    static constexpr ::std::uintptr_t kRva_get_ignoreNavMeshAgent = 0x1E338BF0u;
    static constexpr ::std::uintptr_t kRva_set_ignoreNavMeshAgent = 0x1E338C00u;
    static constexpr ::std::uintptr_t kRva_get_ignoreNavMeshObstacle = 0x1E338C10u;
    static constexpr ::std::uintptr_t kRva_set_ignoreNavMeshObstacle = 0x1E338C20u;
    static constexpr ::std::uintptr_t kRva_get_overrideTileSize = 0x1E338C30u;
    static constexpr ::std::uintptr_t kRva_set_overrideTileSize = 0x1E338C40u;
    static constexpr ::std::uintptr_t kRva_get_tileSize = 0x1E338C50u;
    static constexpr ::std::uintptr_t kRva_set_tileSize = 0x1E338C60u;
    static constexpr ::std::uintptr_t kRva_get_overrideVoxelSize = 0x1E338C70u;
    static constexpr ::std::uintptr_t kRva_set_overrideVoxelSize = 0x1E338C80u;
    static constexpr ::std::uintptr_t kRva_get_voxelSize = 0x1E338C90u;
    static constexpr ::std::uintptr_t kRva_set_voxelSize = 0x1E338CA0u;
    static constexpr ::std::uintptr_t kRva_get_buildHeightMesh = 0x1E338CB0u;
    static constexpr ::std::uintptr_t kRva_set_buildHeightMesh = 0x1E338CC0u;
    static constexpr ::std::uintptr_t kRva_get_navMeshData = 0x1E338CD0u;
    static constexpr ::std::uintptr_t kRva_set_navMeshData = 0x1E338CE0u;
    static constexpr ::std::uintptr_t kRva_get_activeSurfaces = 0x1E338CF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1E338D20u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1E339140u;
    static constexpr ::std::uintptr_t kRva_AddData = 0x1E338F80u;
    static constexpr ::std::uintptr_t kRva_RemoveData = 0x1E339180u;
    static constexpr ::std::uintptr_t kRva_GetBuildSettings = 0x1E3392E0u;
    static constexpr ::std::uintptr_t kRva_BuildNavMesh = 0x1E339490u;
    static constexpr ::std::uintptr_t kRva_UpdateNavMesh = 0x1E33AD60u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1E338D60u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x1E3391A0u;
    static constexpr ::std::uintptr_t kRva_UpdateActive = 0x1E33AEB0u;
    static constexpr ::std::uintptr_t kRva_AppendModifierVolumes = 0x1E33B020u;
    static constexpr ::std::uintptr_t kRva_CollectSources = 0x1E339740u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x1E33A200u;
    static constexpr ::std::uintptr_t kRva_GetWorldBounds = 0x1E33B770u;
    static constexpr ::std::uintptr_t kRva_CalculateWorldBounds = 0x1E33A230u;
    static constexpr ::std::uintptr_t kRva_ManualUpdateData = 0x1E33BB40u;
    static constexpr ::std::uintptr_t kRva_HasTransformChanged = 0x1E33BB80u;
    static constexpr ::std::uintptr_t kRva_UpdateDataIfTransformChanged = 0x1E33AFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshSurface_TypeDefinitionIndex = 42986u;
#pragma pack(push, 1)
class NavMeshSurface : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_O = ::UnityEngine::AI::NavMeshSurface__u_u_O;
    using u_u_c = ::UnityEngine::AI::NavMeshSurface__u_u_c;
    ::System::Int32 m_AgentTypeID; // 0x18
    ::UnityEngine::AI::CollectObjects m_CollectObjects; // 0x1C
    ::UnityEngine::Vector3 m_Size; // 0x20
    ::UnityEngine::Vector3 m_Center; // 0x2C
    ::UnityEngine::LayerMask m_LayerMask; // 0x38
    ::UnityEngine::AI::NavMeshCollectGeometry m_UseGeometry; // 0x3C
    ::System::Int32 m_DefaultArea; // 0x40
    ::System::Boolean m_IgnoreNavMeshAgent; // 0x44
    ::System::Boolean m_IgnoreNavMeshObstacle; // 0x45
    ::System::Boolean m_OverrideTileSize; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::System::Int32 m_TileSize; // 0x48
    ::System::Boolean m_OverrideVoxelSize; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single m_VoxelSize; // 0x50
    ::System::Boolean m_BuildHeightMesh; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::AI::NavMeshData* m_NavMeshData; // 0x58
    ::UnityEngine::AI::NavMeshDataInstance m_NavMeshDataInstance; // 0x60
    ::UnityEngine::Vector3 m_LastPosition; // 0x64
    ::UnityEngine::Quaternion m_LastRotation; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::AI::NavMeshSurface*>** StaticGet_s_NavMeshSurfaces() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshSurface*>**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshSurface_TypeDefinitionIndex, 0xD40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E33BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E33BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_agentTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_agentTypeID { static constexpr ::std::uintptr_t rva = 0x1E338AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_agentTypeID"; using Fn = Fn_get_agentTypeID; };
    ::System::Int32 get_agentTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_AGENTTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_AGENTTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_agentTypeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_agentTypeID { static constexpr ::std::uintptr_t rva = 0x1E338B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_agentTypeID"; using Fn = Fn_set_agentTypeID; };
    ::System::Void set_agentTypeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_AGENTTYPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_AGENTTYPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_collectObjects = ::UnityEngine::AI::CollectObjects (*)(void*, const ::MethodInfo*);
    struct Hook_get_collectObjects { static constexpr ::std::uintptr_t rva = 0x1E338B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_collectObjects"; using Fn = Fn_get_collectObjects; };
    ::UnityEngine::AI::CollectObjects get_collectObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_COLLECTOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::CollectObjects (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_COLLECTOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_collectObjects = ::System::Void (*)(void*, ::UnityEngine::AI::CollectObjects, const ::MethodInfo*);
    struct Hook_set_collectObjects { static constexpr ::std::uintptr_t rva = 0x1E338B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_collectObjects"; using Fn = Fn_set_collectObjects; };
    ::System::Void set_collectObjects(::UnityEngine::AI::CollectObjects a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_COLLECTOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::CollectObjects, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_COLLECTOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x1E338B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x1E338B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_center = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_center { static constexpr ::std::uintptr_t rva = 0x1E338B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center"; using Fn = Fn_get_center; };
    ::UnityEngine::Vector3 get_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_center = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_center { static constexpr ::std::uintptr_t rva = 0x1E338B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center"; using Fn = Fn_set_center; };
    ::System::Void set_center(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_CENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_CENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_layerMask = ::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_layerMask { static constexpr ::std::uintptr_t rva = 0x1E338B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layerMask"; using Fn = Fn_get_layerMask; };
    ::UnityEngine::LayerMask get_layerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_LAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_LAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_layerMask = ::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_set_layerMask { static constexpr ::std::uintptr_t rva = 0x1E338BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_layerMask"; using Fn = Fn_set_layerMask; };
    ::System::Void set_layerMask(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_LAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_LAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useGeometry = ::UnityEngine::AI::NavMeshCollectGeometry (*)(void*, const ::MethodInfo*);
    struct Hook_get_useGeometry { static constexpr ::std::uintptr_t rva = 0x1E338BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useGeometry"; using Fn = Fn_get_useGeometry; };
    ::UnityEngine::AI::NavMeshCollectGeometry get_useGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_USEGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshCollectGeometry (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_USEGEOMETRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useGeometry = ::System::Void (*)(void*, ::UnityEngine::AI::NavMeshCollectGeometry, const ::MethodInfo*);
    struct Hook_set_useGeometry { static constexpr ::std::uintptr_t rva = 0x1E338BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useGeometry"; using Fn = Fn_set_useGeometry; };
    ::System::Void set_useGeometry(::UnityEngine::AI::NavMeshCollectGeometry a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_USEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::NavMeshCollectGeometry, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_USEGEOMETRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_defaultArea = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_defaultArea { static constexpr ::std::uintptr_t rva = 0x1E338BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultArea"; using Fn = Fn_get_defaultArea; };
    ::System::Int32 get_defaultArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_DEFAULTAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_DEFAULTAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_defaultArea = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_defaultArea { static constexpr ::std::uintptr_t rva = 0x1E338BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_defaultArea"; using Fn = Fn_set_defaultArea; };
    ::System::Void set_defaultArea(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_DEFAULTAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_DEFAULTAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ignoreNavMeshAgent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreNavMeshAgent { static constexpr ::std::uintptr_t rva = 0x1E338BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreNavMeshAgent"; using Fn = Fn_get_ignoreNavMeshAgent; };
    ::System::Boolean get_ignoreNavMeshAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_IGNORENAVMESHAGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_IGNORENAVMESHAGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ignoreNavMeshAgent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreNavMeshAgent { static constexpr ::std::uintptr_t rva = 0x1E338C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreNavMeshAgent"; using Fn = Fn_set_ignoreNavMeshAgent; };
    ::System::Void set_ignoreNavMeshAgent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_IGNORENAVMESHAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_IGNORENAVMESHAGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ignoreNavMeshObstacle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreNavMeshObstacle { static constexpr ::std::uintptr_t rva = 0x1E338C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreNavMeshObstacle"; using Fn = Fn_get_ignoreNavMeshObstacle; };
    ::System::Boolean get_ignoreNavMeshObstacle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_IGNORENAVMESHOBSTACLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_IGNORENAVMESHOBSTACLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ignoreNavMeshObstacle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreNavMeshObstacle { static constexpr ::std::uintptr_t rva = 0x1E338C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreNavMeshObstacle"; using Fn = Fn_set_ignoreNavMeshObstacle; };
    ::System::Void set_ignoreNavMeshObstacle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_IGNORENAVMESHOBSTACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_IGNORENAVMESHOBSTACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideTileSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideTileSize { static constexpr ::std::uintptr_t rva = 0x1E338C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideTileSize"; using Fn = Fn_get_overrideTileSize; };
    ::System::Boolean get_overrideTileSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_OVERRIDETILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_OVERRIDETILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideTileSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideTileSize { static constexpr ::std::uintptr_t rva = 0x1E338C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideTileSize"; using Fn = Fn_set_overrideTileSize; };
    ::System::Void set_overrideTileSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_OVERRIDETILESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_OVERRIDETILESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tileSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tileSize { static constexpr ::std::uintptr_t rva = 0x1E338C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tileSize"; using Fn = Fn_get_tileSize; };
    ::System::Int32 get_tileSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_TILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_TILESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tileSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_tileSize { static constexpr ::std::uintptr_t rva = 0x1E338C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tileSize"; using Fn = Fn_set_tileSize; };
    ::System::Void set_tileSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_TILESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_TILESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideVoxelSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideVoxelSize { static constexpr ::std::uintptr_t rva = 0x1E338C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideVoxelSize"; using Fn = Fn_get_overrideVoxelSize; };
    ::System::Boolean get_overrideVoxelSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_OVERRIDEVOXELSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_OVERRIDEVOXELSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideVoxelSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideVoxelSize { static constexpr ::std::uintptr_t rva = 0x1E338C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideVoxelSize"; using Fn = Fn_set_overrideVoxelSize; };
    ::System::Void set_overrideVoxelSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_OVERRIDEVOXELSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_OVERRIDEVOXELSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_voxelSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_voxelSize { static constexpr ::std::uintptr_t rva = 0x1E338C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_voxelSize"; using Fn = Fn_get_voxelSize; };
    ::System::Single get_voxelSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_VOXELSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_VOXELSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_voxelSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_voxelSize { static constexpr ::std::uintptr_t rva = 0x1E338CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_voxelSize"; using Fn = Fn_set_voxelSize; };
    ::System::Void set_voxelSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_VOXELSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_VOXELSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_buildHeightMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_buildHeightMesh { static constexpr ::std::uintptr_t rva = 0x1E338CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_buildHeightMesh"; using Fn = Fn_get_buildHeightMesh; };
    ::System::Boolean get_buildHeightMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_BUILDHEIGHTMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_BUILDHEIGHTMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_buildHeightMesh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_buildHeightMesh { static constexpr ::std::uintptr_t rva = 0x1E338CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_buildHeightMesh"; using Fn = Fn_set_buildHeightMesh; };
    ::System::Void set_buildHeightMesh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_BUILDHEIGHTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_BUILDHEIGHTMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_navMeshData = ::UnityEngine::AI::NavMeshData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_navMeshData { static constexpr ::std::uintptr_t rva = 0x1E338CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_navMeshData"; using Fn = Fn_get_navMeshData; };
    ::UnityEngine::AI::NavMeshData* get_navMeshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_NAVMESHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_NAVMESHDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_navMeshData = ::System::Void (*)(void*, ::UnityEngine::AI::NavMeshData*, const ::MethodInfo*);
    struct Hook_set_navMeshData { static constexpr ::std::uintptr_t rva = 0x1E338CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_navMeshData"; using Fn = Fn_set_navMeshData; };
    ::System::Void set_navMeshData(::UnityEngine::AI::NavMeshData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_SET_NAVMESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::NavMeshData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_SET_NAVMESHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_activeSurfaces = ::Il2CppList<::UnityEngine::AI::NavMeshSurface*>* (*)(const ::MethodInfo*);
    struct Hook_get_activeSurfaces { static constexpr ::std::uintptr_t rva = 0x1E338CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeSurfaces"; using Fn = Fn_get_activeSurfaces; };
    static ::Il2CppList<::UnityEngine::AI::NavMeshSurface*>* get_activeSurfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GET_ACTIVESURFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshSurface*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GET_ACTIVESURFACES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1E338D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1E339140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddData { static constexpr ::std::uintptr_t rva = 0x1E338F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddData"; using Fn = Fn_AddData; };
    ::System::Void AddData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_ADDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_ADDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveData { static constexpr ::std::uintptr_t rva = 0x1E339180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveData"; using Fn = Fn_RemoveData; };
    ::System::Void RemoveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_REMOVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_REMOVEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuildSettings = ::UnityEngine::AI::NavMeshBuildSettings (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuildSettings { static constexpr ::std::uintptr_t rva = 0x1E3392E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuildSettings"; using Fn = Fn_GetBuildSettings; };
    ::UnityEngine::AI::NavMeshBuildSettings GetBuildSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GETBUILDSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshBuildSettings (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GETBUILDSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildNavMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildNavMesh { static constexpr ::std::uintptr_t rva = 0x1E339490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNavMesh"; using Fn = Fn_BuildNavMesh; };
    ::System::Void BuildNavMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_BUILDNAVMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_BUILDNAVMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNavMesh = ::UnityEngine::AsyncOperation* (*)(void*, ::UnityEngine::AI::NavMeshData*, const ::MethodInfo*);
    struct Hook_UpdateNavMesh { static constexpr ::std::uintptr_t rva = 0x1E33AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNavMesh"; using Fn = Fn_UpdateNavMesh; };
    ::UnityEngine::AsyncOperation* UpdateNavMesh(::UnityEngine::AI::NavMeshData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_UPDATENAVMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(void*, ::UnityEngine::AI::NavMeshData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_UPDATENAVMESH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::UnityEngine::AI::NavMeshSurface*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1E338D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::UnityEngine::AI::NavMeshSurface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AI::NavMeshSurface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_REGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(::UnityEngine::AI::NavMeshSurface*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x1E3391A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    static ::System::Void Unregister(::UnityEngine::AI::NavMeshSurface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AI::NavMeshSurface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_UNREGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateActive = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateActive { static constexpr ::std::uintptr_t rva = 0x1E33AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateActive"; using Fn = Fn_UpdateActive; };
    static ::System::Void UpdateActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_UPDATEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_UPDATEACTIVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AppendModifierVolumes = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>**, const ::MethodInfo*);
    struct Hook_AppendModifierVolumes { static constexpr ::std::uintptr_t rva = 0x1E33B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendModifierVolumes"; using Fn = Fn_AppendModifierVolumes; };
    ::System::Void AppendModifierVolumes(::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_APPENDMODIFIERVOLUMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_APPENDMODIFIERVOLUMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectSources = ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectSources { static constexpr ::std::uintptr_t rva = 0x1E339740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectSources"; using Fn = Fn_CollectSources; };
    ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>* CollectSources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_COLLECTSOURCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_COLLECTSOURCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Abs = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x1E33A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::UnityEngine::Vector3 Abs(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWorldBounds = ::UnityEngine::Bounds (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_GetWorldBounds { static constexpr ::std::uintptr_t rva = 0x1E33B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldBounds"; using Fn = Fn_GetWorldBounds; };
    static ::UnityEngine::Bounds GetWorldBounds(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_GETWORLDBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_GETWORLDBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalculateWorldBounds = ::UnityEngine::Bounds (*)(::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CalculateWorldBounds { static constexpr ::std::uintptr_t rva = 0x1E33A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateWorldBounds"; using Fn = Fn_CalculateWorldBounds; };
    static ::UnityEngine::Bounds CalculateWorldBounds(::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_CALCULATEWORLDBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_CALCULATEWORLDBOUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ManualUpdateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdateData { static constexpr ::std::uintptr_t rva = 0x1E33BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdateData"; using Fn = Fn_ManualUpdateData; };
    ::System::Void ManualUpdateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_MANUALUPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_MANUALUPDATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTransformChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTransformChanged { static constexpr ::std::uintptr_t rva = 0x1E33BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTransformChanged"; using Fn = Fn_HasTransformChanged; };
    ::System::Boolean HasTransformChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_HASTRANSFORMCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_HASTRANSFORMCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDataIfTransformChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDataIfTransformChanged { static constexpr ::std::uintptr_t rva = 0x1E33AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDataIfTransformChanged"; using Fn = Fn_UpdateDataIfTransformChanged; };
    ::System::Void UpdateDataIfTransformChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHSURFACE_UPDATEDATAIFTRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHSURFACE_UPDATEDATAIFTRANSFORMCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshSurface) == 0x80, "NavMeshSurface size mismatch");
static_assert(offsetof(NavMeshSurface, m_AgentTypeID) == 0x18, "NavMeshSurface.m_AgentTypeID offset mismatch");
static_assert(offsetof(NavMeshSurface, m_CollectObjects) == 0x1C, "NavMeshSurface.m_CollectObjects offset mismatch");
static_assert(offsetof(NavMeshSurface, m_Size) == 0x20, "NavMeshSurface.m_Size offset mismatch");
static_assert(offsetof(NavMeshSurface, m_Center) == 0x2C, "NavMeshSurface.m_Center offset mismatch");
static_assert(offsetof(NavMeshSurface, m_LayerMask) == 0x38, "NavMeshSurface.m_LayerMask offset mismatch");
static_assert(offsetof(NavMeshSurface, m_UseGeometry) == 0x3C, "NavMeshSurface.m_UseGeometry offset mismatch");
static_assert(offsetof(NavMeshSurface, m_DefaultArea) == 0x40, "NavMeshSurface.m_DefaultArea offset mismatch");
static_assert(offsetof(NavMeshSurface, m_IgnoreNavMeshAgent) == 0x44, "NavMeshSurface.m_IgnoreNavMeshAgent offset mismatch");
static_assert(offsetof(NavMeshSurface, m_IgnoreNavMeshObstacle) == 0x45, "NavMeshSurface.m_IgnoreNavMeshObstacle offset mismatch");
static_assert(offsetof(NavMeshSurface, m_OverrideTileSize) == 0x46, "NavMeshSurface.m_OverrideTileSize offset mismatch");
static_assert(offsetof(NavMeshSurface, m_TileSize) == 0x48, "NavMeshSurface.m_TileSize offset mismatch");
static_assert(offsetof(NavMeshSurface, m_OverrideVoxelSize) == 0x4C, "NavMeshSurface.m_OverrideVoxelSize offset mismatch");
static_assert(offsetof(NavMeshSurface, m_VoxelSize) == 0x50, "NavMeshSurface.m_VoxelSize offset mismatch");
static_assert(offsetof(NavMeshSurface, m_BuildHeightMesh) == 0x54, "NavMeshSurface.m_BuildHeightMesh offset mismatch");
static_assert(offsetof(NavMeshSurface, m_NavMeshData) == 0x58, "NavMeshSurface.m_NavMeshData offset mismatch");
static_assert(offsetof(NavMeshSurface, m_NavMeshDataInstance) == 0x60, "NavMeshSurface.m_NavMeshDataInstance offset mismatch");
static_assert(offsetof(NavMeshSurface, m_LastPosition) == 0x64, "NavMeshSurface.m_LastPosition offset mismatch");
static_assert(offsetof(NavMeshSurface, m_LastRotation) == 0x70, "NavMeshSurface.m_LastRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
