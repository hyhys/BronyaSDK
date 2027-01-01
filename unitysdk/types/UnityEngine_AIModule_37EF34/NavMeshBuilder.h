#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshBuildSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_OFFSET UNITYSDK_OFFSET(0x21552860)
#define UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_OFFSET_2 UNITYSDK_OFFSET(0x21552A60)
#define UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_OFFSET UNITYSDK_OFFSET(0x21552A50)
#define UNITYENGINE_AI_NAVMESHBUILDER_BUILDNAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x21552C00)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_OFFSET UNITYSDK_OFFSET(0x21552D80)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNC_OFFSET UNITYSDK_OFFSET(0x21552DA0)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_OFFSET UNITYSDK_OFFSET(0x21552EA0)
#define UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552BF0)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552D90)
#define UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21552EB0)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5662u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CollectSources = 0x21552860u;
    static constexpr ::std::uintptr_t kRva_CollectSources_2 = 0x21552A60u;
    static constexpr ::std::uintptr_t kRva_CollectSourcesInternal = 0x21552A50u;
    static constexpr ::std::uintptr_t kRva_BuildNavMeshData = 0x21552C00u;
    static constexpr ::std::uintptr_t kRva_UpdateNavMeshDataListInternal = 0x21552D80u;
    static constexpr ::std::uintptr_t kRva_UpdateNavMeshDataAsync = 0x21552DA0u;
    static constexpr ::std::uintptr_t kRva_UpdateNavMeshDataAsyncListInternal = 0x21552EA0u;
    static constexpr ::std::uintptr_t kRva_CollectSourcesInternal_Injected = 0x21552BF0u;
    static constexpr ::std::uintptr_t kRva_UpdateNavMeshDataListInternal_Injected = 0x21552D90u;
    static constexpr ::std::uintptr_t kRva_UpdateNavMeshDataAsyncListInternal_Injected = 0x21552EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshBuilder_TypeDefinitionIndex = 5662u;
#pragma pack(push, 1)
class NavMeshBuilder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CollectSources = ::System::Void (*)(::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::Il2CppList<::UnityEngine::AI::NavMeshBuildMarkup>*, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, const ::MethodInfo*);
    struct Hook_CollectSources { static constexpr ::std::uintptr_t rva = 0x21552860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectSources"; using Fn = Fn_CollectSources; };
    static ::System::Void CollectSources(::UnityEngine::Bounds a1, ::System::Int32 a2, ::UnityEngine::AI::NavMeshCollectGeometry a3, ::System::Int32 a4, ::Il2CppList<::UnityEngine::AI::NavMeshBuildMarkup>* a5, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::Il2CppList<::UnityEngine::AI::NavMeshBuildMarkup>*, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CollectSources_2 = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::Il2CppList<::UnityEngine::AI::NavMeshBuildMarkup>*, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, const ::MethodInfo*);
    struct Hook_CollectSources_2 { static constexpr ::std::uintptr_t rva = 0x21552A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectSources"; using Fn = Fn_CollectSources_2; };
    static ::System::Void CollectSources_2(::UnityEngine::Transform* a1, ::System::Int32 a2, ::UnityEngine::AI::NavMeshCollectGeometry a3, ::System::Int32 a4, ::Il2CppList<::UnityEngine::AI::NavMeshBuildMarkup>* a5, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::Il2CppList<::UnityEngine::AI::NavMeshBuildMarkup>*, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCES_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CollectSourcesInternal = ::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>* (*)(::System::Int32, ::UnityEngine::Bounds, ::UnityEngine::Transform*, ::System::Boolean, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>*, const ::MethodInfo*);
    struct Hook_CollectSourcesInternal { static constexpr ::std::uintptr_t rva = 0x21552A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectSourcesInternal"; using Fn = Fn_CollectSourcesInternal; };
    static ::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>* CollectSourcesInternal(::System::Int32 a1, ::UnityEngine::Bounds a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, ::UnityEngine::AI::NavMeshCollectGeometry a5, ::System::Int32 a6, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>* (*)(::System::Int32, ::UnityEngine::Bounds, ::UnityEngine::Transform*, ::System::Boolean, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BuildNavMeshData = ::UnityEngine::AI::NavMeshData* (*)(::UnityEngine::AI::NavMeshBuildSettings, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_BuildNavMeshData { static constexpr ::std::uintptr_t rva = 0x21552C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNavMeshData"; using Fn = Fn_BuildNavMeshData; };
    static ::UnityEngine::AI::NavMeshData* BuildNavMeshData(::UnityEngine::AI::NavMeshBuildSettings a1, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>* a2, ::UnityEngine::Bounds a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_BUILDNAVMESHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshData* (*)(::UnityEngine::AI::NavMeshBuildSettings, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_BUILDNAVMESHDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UpdateNavMeshDataListInternal = ::System::Boolean (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::Il2CppObject*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_UpdateNavMeshDataListInternal { static constexpr ::std::uintptr_t rva = 0x21552D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNavMeshDataListInternal"; using Fn = Fn_UpdateNavMeshDataListInternal; };
    static ::System::Boolean UpdateNavMeshDataListInternal(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::AI::NavMeshBuildSettings a2, ::Il2CppObject* a3, ::UnityEngine::Bounds a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::Il2CppObject*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateNavMeshDataAsync = ::UnityEngine::AsyncOperation* (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_UpdateNavMeshDataAsync { static constexpr ::std::uintptr_t rva = 0x21552DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNavMeshDataAsync"; using Fn = Fn_UpdateNavMeshDataAsync; };
    static ::UnityEngine::AsyncOperation* UpdateNavMeshDataAsync(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::AI::NavMeshBuildSettings a2, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>* a3, ::UnityEngine::Bounds a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::Il2CppList<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateNavMeshDataAsyncListInternal = ::UnityEngine::AsyncOperation* (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::Il2CppObject*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_UpdateNavMeshDataAsyncListInternal { static constexpr ::std::uintptr_t rva = 0x21552EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNavMeshDataAsyncListInternal"; using Fn = Fn_UpdateNavMeshDataAsyncListInternal; };
    static ::UnityEngine::AsyncOperation* UpdateNavMeshDataAsyncListInternal(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::AI::NavMeshBuildSettings a2, ::Il2CppObject* a3, ::UnityEngine::Bounds a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings, ::Il2CppObject*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CollectSourcesInternal_Injected = ::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>* (*)(::System::Int32, ::UnityEngine::Bounds*, ::UnityEngine::Transform*, ::System::Boolean, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>*, const ::MethodInfo*);
    struct Hook_CollectSourcesInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21552BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectSourcesInternal_Injected"; using Fn = Fn_CollectSourcesInternal_Injected; };
    static ::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>* CollectSourcesInternal_Injected(::System::Int32 a1, ::UnityEngine::Bounds* a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, ::UnityEngine::AI::NavMeshCollectGeometry a5, ::System::Int32 a6, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AI::NavMeshBuildSource>* (*)(::System::Int32, ::UnityEngine::Bounds*, ::UnityEngine::Transform*, ::System::Boolean, ::UnityEngine::AI::NavMeshCollectGeometry, ::System::Int32, ::Il2CppArray<::UnityEngine::AI::NavMeshBuildMarkup>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_COLLECTSOURCESINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_UpdateNavMeshDataListInternal_Injected = ::System::Boolean (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings*, ::Il2CppObject*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_UpdateNavMeshDataListInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21552D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNavMeshDataListInternal_Injected"; using Fn = Fn_UpdateNavMeshDataListInternal_Injected; };
    static ::System::Boolean UpdateNavMeshDataListInternal_Injected(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::AI::NavMeshBuildSettings* a2, ::Il2CppObject* a3, ::UnityEngine::Bounds* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings*, ::Il2CppObject*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATALISTINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateNavMeshDataAsyncListInternal_Injected = ::UnityEngine::AsyncOperation* (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings*, ::Il2CppObject*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_UpdateNavMeshDataAsyncListInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21552EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNavMeshDataAsyncListInternal_Injected"; using Fn = Fn_UpdateNavMeshDataAsyncListInternal_Injected; };
    static ::UnityEngine::AsyncOperation* UpdateNavMeshDataAsyncListInternal_Injected(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::AI::NavMeshBuildSettings* a2, ::Il2CppObject* a3, ::UnityEngine::Bounds* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::AI::NavMeshBuildSettings*, ::Il2CppObject*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDER_UPDATENAVMESHDATAASYNCLISTINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshBuilder) == 0x10, "NavMeshBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
