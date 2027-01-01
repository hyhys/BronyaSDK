#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshBuildSettings.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshDataInstance.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshLinkData.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshLinkInstance.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESH_INTERNAL_CALLONNAVMESHPREUPDATE_OFFSET UNITYSDK_OFFSET(0x21551600)
#define UNITYENGINE_AI_NAVMESH_INTERNAL_CALLONNAVMESHCHANGED_OFFSET UNITYSDK_OFFSET(0x21551640)
#define UNITYENGINE_AI_NAVMESH_RAYCAST_OFFSET UNITYSDK_OFFSET(0x21551690)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATH_OFFSET UNITYSDK_OFFSET(0x215516B0)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_OFFSET UNITYSDK_OFFSET(0x21551740)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNC_OFFSET UNITYSDK_OFFSET(0x21551760)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x215517E0)
#define UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_OFFSET UNITYSDK_OFFSET(0x21551800)
#define UNITYENGINE_AI_NAVMESH_GETAREAFROMNAME_OFFSET UNITYSDK_OFFSET(0x21551820)
#define UNITYENGINE_AI_NAVMESH_GETNAVMESHLINKDATA_OFFSET UNITYSDK_OFFSET(0x21551830)
#define UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATA_OFFSET UNITYSDK_OFFSET(0x21551890)
#define UNITYENGINE_AI_NAVMESH_ISVALIDNAVMESHDATAHANDLE_OFFSET UNITYSDK_OFFSET(0x21551910)
#define UNITYENGINE_AI_NAVMESH_ISVALIDLINKHANDLE_OFFSET UNITYSDK_OFFSET(0x21551920)
#define UNITYENGINE_AI_NAVMESH_INTERNALSETOWNER_OFFSET UNITYSDK_OFFSET(0x21551930)
#define UNITYENGINE_AI_NAVMESH_INTERNALSETLINKOWNER_OFFSET UNITYSDK_OFFSET(0x21551940)
#define UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x21551900)
#define UNITYENGINE_AI_NAVMESH_REMOVENAVMESHDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x21551960)
#define UNITYENGINE_AI_NAVMESH_LINKATTACHED_OFFSET UNITYSDK_OFFSET(0x21551970)
#define UNITYENGINE_AI_NAVMESH_ADDLINK_OFFSET UNITYSDK_OFFSET(0x21551980)
#define UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_OFFSET UNITYSDK_OFFSET(0x215519E0)
#define UNITYENGINE_AI_NAVMESH_REMOVELINKINTERNAL_OFFSET UNITYSDK_OFFSET(0x21551A00)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_OFFSET UNITYSDK_OFFSET(0x21551A10)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_OFFSET UNITYSDK_OFFSET(0x21551A80)
#define UNITYENGINE_AI_NAVMESH_RAYCAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x215516A0)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551750)
#define UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNCINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215517F0)
#define UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551810)
#define UNITYENGINE_AI_NAVMESH_GETNAVMESHLINKDATA_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551880)
#define UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551950)
#define UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215519F0)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551A70)
#define UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21551AE0)

namespace UnityEngine::AI {
namespace offsets {
struct NavMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5675u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_onPreUpdate = 0xD00u;
    static constexpr ::std::uint32_t kStatic_onChanged = 0xD08u;
    static constexpr ::std::uint32_t kStatic_ChangedStamp = 0x680u;
    static constexpr ::std::uintptr_t kRva_Internal_CallOnNavMeshPreUpdate = 0x21551600u;
    static constexpr ::std::uintptr_t kRva_Internal_CallOnNavMeshChanged = 0x21551640u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x21551690u;
    static constexpr ::std::uintptr_t kRva_CalculatePath = 0x215516B0u;
    static constexpr ::std::uintptr_t kRva_CalculatePathInternal = 0x21551740u;
    static constexpr ::std::uintptr_t kRva_CalculatePathAsync = 0x21551760u;
    static constexpr ::std::uintptr_t kRva_CalculatePathAsyncInternal = 0x215517E0u;
    static constexpr ::std::uintptr_t kRva_SamplePosition = 0x21551800u;
    static constexpr ::std::uintptr_t kRva_GetAreaFromName = 0x21551820u;
    static constexpr ::std::uintptr_t kRva_GetNavMeshLinkData = 0x21551830u;
    static constexpr ::std::uintptr_t kRva_AddNavMeshData = 0x21551890u;
    static constexpr ::std::uintptr_t kRva_IsValidNavMeshDataHandle = 0x21551910u;
    static constexpr ::std::uintptr_t kRva_IsValidLinkHandle = 0x21551920u;
    static constexpr ::std::uintptr_t kRva_InternalSetOwner = 0x21551930u;
    static constexpr ::std::uintptr_t kRva_InternalSetLinkOwner = 0x21551940u;
    static constexpr ::std::uintptr_t kRva_AddNavMeshDataTransformedInternal = 0x21551900u;
    static constexpr ::std::uintptr_t kRva_RemoveNavMeshDataInternal = 0x21551960u;
    static constexpr ::std::uintptr_t kRva_LinkAttached = 0x21551970u;
    static constexpr ::std::uintptr_t kRva_AddLink = 0x21551980u;
    static constexpr ::std::uintptr_t kRva_AddLinkInternal = 0x215519E0u;
    static constexpr ::std::uintptr_t kRva_RemoveLinkInternal = 0x21551A00u;
    static constexpr ::std::uintptr_t kRva_GetSettingsByID = 0x21551A10u;
    static constexpr ::std::uintptr_t kRva_GetSettingsByIndex = 0x21551A80u;
    static constexpr ::std::uintptr_t kRva_Raycast_Injected = 0x215516A0u;
    static constexpr ::std::uintptr_t kRva_CalculatePathInternal_Injected = 0x21551750u;
    static constexpr ::std::uintptr_t kRva_CalculatePathAsyncInternal_Injected = 0x215517F0u;
    static constexpr ::std::uintptr_t kRva_SamplePosition_Injected = 0x21551810u;
    static constexpr ::std::uintptr_t kRva_GetNavMeshLinkData_Injected = 0x21551880u;
    static constexpr ::std::uintptr_t kRva_AddNavMeshDataTransformedInternal_Injected = 0x21551950u;
    static constexpr ::std::uintptr_t kRva_AddLinkInternal_Injected = 0x215519F0u;
    static constexpr ::std::uintptr_t kRva_GetSettingsByID_Injected = 0x21551A70u;
    static constexpr ::std::uintptr_t kRva_GetSettingsByIndex_Injected = 0x21551AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMesh_TypeDefinitionIndex = 5675u;
#pragma pack(push, 1)
class NavMesh : public ::Il2CppObject {
public:
    using OnNavMeshPreUpdate = ::UnityEngine::AI::NavMesh__OnNavMeshPreUpdate;
    using OnNavMeshChanged = ::UnityEngine::AI::NavMesh__OnNavMeshChanged;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::AI::NavMesh__OnNavMeshPreUpdate** StaticGet_onPreUpdate() noexcept {
        return reinterpret_cast<::UnityEngine::AI::NavMesh__OnNavMeshPreUpdate**>(::Il2CppClass::GetStaticFieldFromIndex(NavMesh_TypeDefinitionIndex, 0xD00u));
    }
    [[nodiscard]] static ::UnityEngine::AI::NavMesh__OnNavMeshChanged** StaticGet_onChanged() noexcept {
        return reinterpret_cast<::UnityEngine::AI::NavMesh__OnNavMeshChanged**>(::Il2CppClass::GetStaticFieldFromIndex(NavMesh_TypeDefinitionIndex, 0xD08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ChangedStamp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NavMesh_TypeDefinitionIndex, 0x680u));
    }
    using Fn_Internal_CallOnNavMeshPreUpdate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_CallOnNavMeshPreUpdate { static constexpr ::std::uintptr_t rva = 0x21551600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CallOnNavMeshPreUpdate"; using Fn = Fn_Internal_CallOnNavMeshPreUpdate; };
    static ::System::Void Internal_CallOnNavMeshPreUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_INTERNAL_CALLONNAVMESHPREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_INTERNAL_CALLONNAVMESHPREUPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_CallOnNavMeshChanged = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_CallOnNavMeshChanged { static constexpr ::std::uintptr_t rva = 0x21551640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CallOnNavMeshChanged"; using Fn = Fn_Internal_CallOnNavMeshChanged; };
    static ::System::Void Internal_CallOnNavMeshChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_INTERNAL_CALLONNAVMESHCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_INTERNAL_CALLONNAVMESHCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Raycast = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x21551690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    static ::System::Boolean Raycast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::AI::NavMeshHit* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_RAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculatePath = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePath { static constexpr ::std::uintptr_t rva = 0x215516B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePath"; using Fn = Fn_CalculatePath; };
    static ::System::Boolean CalculatePath(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::UnityEngine::AI::NavMeshPath* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_CALCULATEPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_CALCULATEPATH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculatePathInternal = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePathInternal { static constexpr ::std::uintptr_t rva = 0x21551740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePathInternal"; using Fn = Fn_CalculatePathInternal; };
    static ::System::Boolean CalculatePathInternal(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::UnityEngine::AI::NavMeshPath* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculatePathAsync = ::UnityEngine::AI::NavMeshPathAsyncOperation* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePathAsync { static constexpr ::std::uintptr_t rva = 0x21551760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePathAsync"; using Fn = Fn_CalculatePathAsync; };
    static ::UnityEngine::AI::NavMeshPathAsyncOperation* CalculatePathAsync(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::UnityEngine::AI::NavMeshPath* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshPathAsyncOperation* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculatePathAsyncInternal = ::UnityEngine::AI::NavMeshPathAsyncOperation* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePathAsyncInternal { static constexpr ::std::uintptr_t rva = 0x215517E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePathAsyncInternal"; using Fn = Fn_CalculatePathAsyncInternal; };
    static ::UnityEngine::AI::NavMeshPathAsyncOperation* CalculatePathAsyncInternal(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::UnityEngine::AI::NavMeshPath* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNCINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshPathAsyncOperation* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNCINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SamplePosition = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SamplePosition { static constexpr ::std::uintptr_t rva = 0x21551800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SamplePosition"; using Fn = Fn_SamplePosition; };
    static ::System::Boolean SamplePosition(::UnityEngine::Vector3 a1, ::UnityEngine::AI::NavMeshHit* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshHit*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAreaFromName = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAreaFromName { static constexpr ::std::uintptr_t rva = 0x21551820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaFromName"; using Fn = Fn_GetAreaFromName; };
    static ::System::Int32 GetAreaFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_GETAREAFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_GETAREAFROMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNavMeshLinkData = ::UnityEngine::AI::NavMeshLinkData (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_GetNavMeshLinkData { static constexpr ::std::uintptr_t rva = 0x21551830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNavMeshLinkData"; using Fn = Fn_GetNavMeshLinkData; };
    static ::UnityEngine::AI::NavMeshLinkData GetNavMeshLinkData(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_GETNAVMESHLINKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshLinkData (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_GETNAVMESHLINKDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddNavMeshData = ::UnityEngine::AI::NavMeshDataInstance (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AddNavMeshData { static constexpr ::std::uintptr_t rva = 0x21551890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNavMeshData"; using Fn = Fn_AddNavMeshData; };
    static ::UnityEngine::AI::NavMeshDataInstance AddNavMeshData(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshDataInstance (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsValidNavMeshDataHandle = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidNavMeshDataHandle { static constexpr ::std::uintptr_t rva = 0x21551910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidNavMeshDataHandle"; using Fn = Fn_IsValidNavMeshDataHandle; };
    static ::System::Boolean IsValidNavMeshDataHandle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_ISVALIDNAVMESHDATAHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_ISVALIDNAVMESHDATAHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidLinkHandle = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidLinkHandle { static constexpr ::std::uintptr_t rva = 0x21551920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidLinkHandle"; using Fn = Fn_IsValidLinkHandle; };
    static ::System::Boolean IsValidLinkHandle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_ISVALIDLINKHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_ISVALIDLINKHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalSetOwner = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalSetOwner { static constexpr ::std::uintptr_t rva = 0x21551930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetOwner"; using Fn = Fn_InternalSetOwner; };
    static ::System::Boolean InternalSetOwner(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_INTERNALSETOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_INTERNALSETOWNER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalSetLinkOwner = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalSetLinkOwner { static constexpr ::std::uintptr_t rva = 0x21551940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetLinkOwner"; using Fn = Fn_InternalSetLinkOwner; };
    static ::System::Boolean InternalSetLinkOwner(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_INTERNALSETLINKOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_INTERNALSETLINKOWNER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddNavMeshDataTransformedInternal = ::System::Int32 (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AddNavMeshDataTransformedInternal { static constexpr ::std::uintptr_t rva = 0x21551900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNavMeshDataTransformedInternal"; using Fn = Fn_AddNavMeshDataTransformedInternal; };
    static ::System::Int32 AddNavMeshDataTransformedInternal(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveNavMeshDataInternal = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveNavMeshDataInternal { static constexpr ::std::uintptr_t rva = 0x21551960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNavMeshDataInternal"; using Fn = Fn_RemoveNavMeshDataInternal; };
    static ::System::Void RemoveNavMeshDataInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_REMOVENAVMESHDATAINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_REMOVENAVMESHDATAINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LinkAttached = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LinkAttached { static constexpr ::std::uintptr_t rva = 0x21551970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinkAttached"; using Fn = Fn_LinkAttached; };
    static ::System::Boolean LinkAttached(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_LINKATTACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_LINKATTACHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddLink = ::UnityEngine::AI::NavMeshLinkInstance (*)(::UnityEngine::AI::NavMeshLinkData, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AddLink { static constexpr ::std::uintptr_t rva = 0x21551980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLink"; using Fn = Fn_AddLink; };
    static ::UnityEngine::AI::NavMeshLinkInstance AddLink(::UnityEngine::AI::NavMeshLinkData a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_ADDLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshLinkInstance (*)(::UnityEngine::AI::NavMeshLinkData, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_ADDLINK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddLinkInternal = ::System::Int32 (*)(::UnityEngine::AI::NavMeshLinkData, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AddLinkInternal { static constexpr ::std::uintptr_t rva = 0x215519E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLinkInternal"; using Fn = Fn_AddLinkInternal; };
    static ::System::Int32 AddLinkInternal(::UnityEngine::AI::NavMeshLinkData a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::AI::NavMeshLinkData, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveLinkInternal = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveLinkInternal { static constexpr ::std::uintptr_t rva = 0x21551A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLinkInternal"; using Fn = Fn_RemoveLinkInternal; };
    static ::System::Void RemoveLinkInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_REMOVELINKINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_REMOVELINKINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSettingsByID = ::UnityEngine::AI::NavMeshBuildSettings (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetSettingsByID { static constexpr ::std::uintptr_t rva = 0x21551A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettingsByID"; using Fn = Fn_GetSettingsByID; };
    static ::UnityEngine::AI::NavMeshBuildSettings GetSettingsByID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshBuildSettings (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSettingsByIndex = ::UnityEngine::AI::NavMeshBuildSettings (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetSettingsByIndex { static constexpr ::std::uintptr_t rva = 0x21551A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettingsByIndex"; using Fn = Fn_GetSettingsByIndex; };
    static ::UnityEngine::AI::NavMeshBuildSettings GetSettingsByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshBuildSettings (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Raycast_Injected = ::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::AI::NavMeshHit*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Raycast_Injected { static constexpr ::std::uintptr_t rva = 0x215516A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast_Injected"; using Fn = Fn_Raycast_Injected; };
    static ::System::Boolean Raycast_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::AI::NavMeshHit* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_RAYCAST_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::AI::NavMeshHit*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_RAYCAST_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculatePathInternal_Injected = ::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePathInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21551750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePathInternal_Injected"; using Fn = Fn_CalculatePathInternal_Injected; };
    static ::System::Boolean CalculatePathInternal_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Int32 a3, ::UnityEngine::AI::NavMeshPath* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_CALCULATEPATHINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculatePathAsyncInternal_Injected = ::UnityEngine::AI::NavMeshPathAsyncOperation* (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_CalculatePathAsyncInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215517F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePathAsyncInternal_Injected"; using Fn = Fn_CalculatePathAsyncInternal_Injected; };
    static ::UnityEngine::AI::NavMeshPathAsyncOperation* CalculatePathAsyncInternal_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Int32 a3, ::UnityEngine::AI::NavMeshPath* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNCINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshPathAsyncOperation* (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Int32, ::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_CALCULATEPATHASYNCINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SamplePosition_Injected = ::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::AI::NavMeshHit*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SamplePosition_Injected { static constexpr ::std::uintptr_t rva = 0x21551810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SamplePosition_Injected"; using Fn = Fn_SamplePosition_Injected; };
    static ::System::Boolean SamplePosition_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::AI::NavMeshHit* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::AI::NavMeshHit*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_SAMPLEPOSITION_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetNavMeshLinkData_Injected = ::System::Void (*)(::System::UInt64, ::UnityEngine::AI::NavMeshLinkData*, const ::MethodInfo*);
    struct Hook_GetNavMeshLinkData_Injected { static constexpr ::std::uintptr_t rva = 0x21551880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNavMeshLinkData_Injected"; using Fn = Fn_GetNavMeshLinkData_Injected; };
    static ::System::Void GetNavMeshLinkData_Injected(::System::UInt64 a1, ::UnityEngine::AI::NavMeshLinkData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_GETNAVMESHLINKDATA_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, ::UnityEngine::AI::NavMeshLinkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_GETNAVMESHLINKDATA_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddNavMeshDataTransformedInternal_Injected = ::System::Int32 (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_AddNavMeshDataTransformedInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21551950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNavMeshDataTransformedInternal_Injected"; using Fn = Fn_AddNavMeshDataTransformedInternal_Injected; };
    static ::System::Int32 AddNavMeshDataTransformedInternal_Injected(::UnityEngine::AI::NavMeshData* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::AI::NavMeshData*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_ADDNAVMESHDATATRANSFORMEDINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddLinkInternal_Injected = ::System::Int32 (*)(::UnityEngine::AI::NavMeshLinkData*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_AddLinkInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLinkInternal_Injected"; using Fn = Fn_AddLinkInternal_Injected; };
    static ::System::Int32 AddLinkInternal_Injected(::UnityEngine::AI::NavMeshLinkData* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::AI::NavMeshLinkData*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_ADDLINKINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSettingsByID_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::AI::NavMeshBuildSettings*, const ::MethodInfo*);
    struct Hook_GetSettingsByID_Injected { static constexpr ::std::uintptr_t rva = 0x21551A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettingsByID_Injected"; using Fn = Fn_GetSettingsByID_Injected; };
    static ::System::Void GetSettingsByID_Injected(::System::Int32 a1, ::UnityEngine::AI::NavMeshBuildSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::AI::NavMeshBuildSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_GETSETTINGSBYID_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSettingsByIndex_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::AI::NavMeshBuildSettings*, const ::MethodInfo*);
    struct Hook_GetSettingsByIndex_Injected { static constexpr ::std::uintptr_t rva = 0x21551AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettingsByIndex_Injected"; using Fn = Fn_GetSettingsByIndex_Injected; };
    static ::System::Void GetSettingsByIndex_Injected(::System::Int32 a1, ::UnityEngine::AI::NavMeshBuildSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::AI::NavMeshBuildSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESH_GETSETTINGSBYINDEX_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMesh) == 0x10, "NavMesh size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
