#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/AlembicElement.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiMeshSampleSummary.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiMeshSummary.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiObject.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiPolyMesh.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSchema.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x21316110)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_ABCSCHEMA_OFFSET UNITYSDK_OFFSET(0x21312180)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x21312190)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_SUMMARY_OFFSET UNITYSDK_OFFSET(0x213121A0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_SAMPLESUMMARY_OFFSET UNITYSDK_OFFSET(0x213121C0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x213121E0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_UPDATESPLITS_OFFSET UNITYSDK_OFFSET(0x21312570)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSETUP_OFFSET UNITYSDK_OFFSET(0x21312990)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSYNCDATABEGIN_OFFSET UNITYSDK_OFFSET(0x21312AB0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSYNCDATAEND_OFFSET UNITYSDK_OFFSET(0x21314620)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_CLEARMOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x21315E50)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ADDMESHCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x21315BF0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GETDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x21316010)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47711u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostProcessJobs = 0x28u;
    static constexpr ::std::size_t kField_m_splits = 0x30u;
    static constexpr ::std::size_t kField_m_submeshes = 0x38u;
    static constexpr ::std::size_t kField_m_splitSummaries = 0x40u;
    static constexpr ::std::size_t kField_m_abcSchema = 0x50u;
    static constexpr ::std::size_t kField_m_splitData = 0x58u;
    static constexpr ::std::size_t kField_m_sampleSummary = 0x68u;
    static constexpr ::std::size_t kField_m_summary = 0x80u;
    static constexpr ::std::size_t kField_m_submeshSummaries = 0x98u;
    static constexpr ::std::size_t kField_m_submeshData = 0xA8u;
    static constexpr ::std::size_t kField_fillVertexBufferHandle = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21316110u;
    static constexpr ::std::uintptr_t kRva_get_abcSchema = 0x21312180u;
    static constexpr int kSlot_get_abcSchema = 5;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0x21312190u;
    static constexpr int kSlot_get_visibility = 6;
    static constexpr ::std::uintptr_t kRva_get_summary = 0x213121A0u;
    static constexpr ::std::uintptr_t kRva_get_sampleSummary = 0x213121C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x213121E0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_UpdateSplits = 0x21312570u;
    static constexpr ::std::uintptr_t kRva_AbcSetup = 0x21312990u;
    static constexpr int kSlot_AbcSetup = 8;
    static constexpr ::std::uintptr_t kRva_AbcSyncDataBegin = 0x21312AB0u;
    static constexpr int kSlot_AbcSyncDataBegin = 10;
    static constexpr ::std::uintptr_t kRva_AbcSyncDataEnd = 0x21314620u;
    static constexpr int kSlot_AbcSyncDataEnd = 11;
    static constexpr ::std::uintptr_t kRva_ClearMotionVectors = 0x21315E50u;
    static constexpr ::std::uintptr_t kRva_AddMeshComponents = 0x21315BF0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMaterial = 0x21316010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicMesh_TypeDefinitionIndex = 47711u;
#pragma pack(push, 1)
class AlembicMesh : public ::UnityEngine::Formats::Alembic::Importer::AlembicElement {
public:
    using Submesh = ::UnityEngine::Formats::Alembic::Importer::AlembicMesh__Submesh;
    using Split = ::UnityEngine::Formats::Alembic::Importer::AlembicMesh__Split;
    using FillVertexBufferJob = ::UnityEngine::Formats::Alembic::Importer::AlembicMesh__FillVertexBufferJob;
    using MultiplyByConstant = ::UnityEngine::Formats::Alembic::Importer::AlembicMesh__MultiplyByConstant;
    ::Il2CppList<::Unity::Jobs::JobHandle>* m_PostProcessJobs; // 0x28
    ::Il2CppList<::UnityEngine::Formats::Alembic::Importer::AlembicMesh__Split*>* m_splits; // 0x30
    ::Il2CppList<::UnityEngine::Formats::Alembic::Importer::AlembicMesh__Submesh*>* m_submeshes; // 0x38
    ::std::uint8_t m_splitSummaries[0x10]; // 0x40 (opaque: Unity.Collections.NativeArray<UnityEngine.Formats.Alembic.Sdk.aiMeshSplitSummary>)
    ::UnityEngine::Formats::Alembic::Sdk::aiPolyMesh m_abcSchema; // 0x50
    ::std::uint8_t m_splitData[0x10]; // 0x58 (opaque: Unity.Collections.NativeArray<UnityEngine.Formats.Alembic.Sdk.aiPolyMeshData>)
    ::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary m_sampleSummary; // 0x68
    ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary m_summary; // 0x80
    ::std::uint8_t m_submeshSummaries[0x10]; // 0x98 (opaque: Unity.Collections.NativeArray<UnityEngine.Formats.Alembic.Sdk.aiSubmeshSummary>)
    ::std::uint8_t m_submeshData[0x10]; // 0xA8 (opaque: Unity.Collections.NativeArray<UnityEngine.Formats.Alembic.Sdk.aiSubmeshData>)
    ::Unity::Jobs::JobHandle fillVertexBufferHandle; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21316110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_abcSchema = ::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcSchema { static constexpr ::std::uintptr_t rva = 0x21312180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_abcSchema"; using Fn = Fn_get_abcSchema; };
    ::UnityEngine::Formats::Alembic::Sdk::aiSchema get_abcSchema(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_ABCSCHEMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_ABCSCHEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Formats::Alembic::Sdk::aiSchema CallVirtual_get_abcSchema() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Formats::Alembic::Sdk::aiSchema>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_visibility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0x21312190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::System::Boolean get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_visibility() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_summary = ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary (*)(void*, const ::MethodInfo*);
    struct Hook_get_summary { static constexpr ::std::uintptr_t rva = 0x213121A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_summary"; using Fn = Fn_get_summary; };
    ::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary get_summary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_SUMMARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiMeshSummary (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_SUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sampleSummary = ::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary (*)(void*, const ::MethodInfo*);
    struct Hook_get_sampleSummary { static constexpr ::std::uintptr_t rva = 0x213121C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sampleSummary"; using Fn = Fn_get_sampleSummary; };
    ::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary get_sampleSummary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_SAMPLESUMMARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GET_SAMPLESUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x213121E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_UpdateSplits = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateSplits { static constexpr ::std::uintptr_t rva = 0x21312570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSplits"; using Fn = Fn_UpdateSplits; };
    ::System::Void UpdateSplits(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_UPDATESPLITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_UPDATESPLITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbcSetup = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*);
    struct Hook_AbcSetup { static constexpr ::std::uintptr_t rva = 0x21312990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AbcSetup"; using Fn = Fn_AbcSetup; };
    ::System::Void AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_AbcSyncDataBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcSyncDataBegin { static constexpr ::std::uintptr_t rva = 0x21312AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AbcSyncDataBegin"; using Fn = Fn_AbcSyncDataBegin; };
    ::System::Void AbcSyncDataBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSYNCDATABEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSYNCDATABEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSyncDataBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AbcSyncDataEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcSyncDataEnd { static constexpr ::std::uintptr_t rva = 0x21314620u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AbcSyncDataEnd"; using Fn = Fn_AbcSyncDataEnd; };
    ::System::Void AbcSyncDataEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSYNCDATAEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ABCSYNCDATAEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSyncDataEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ClearMotionVectors = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMotionVectors { static constexpr ::std::uintptr_t rva = 0x21315E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMotionVectors"; using Fn = Fn_ClearMotionVectors; };
    ::System::Void ClearMotionVectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_CLEARMOTIONVECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_CLEARMOTIONVECTORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMeshComponents = ::UnityEngine::Mesh* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddMeshComponents { static constexpr ::std::uintptr_t rva = 0x21315BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMeshComponents"; using Fn = Fn_AddMeshComponents; };
    ::UnityEngine::Mesh* AddMeshComponents(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ADDMESHCOMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_ADDMESHCOMPONENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x21316010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMaterial"; using Fn = Fn_GetDefaultMaterial; };
    static ::UnityEngine::Material* GetDefaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GETDEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_GETDEFAULTMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicMesh) == 0xC8, "AlembicMesh size mismatch");
static_assert(offsetof(AlembicMesh, m_PostProcessJobs) == 0x28, "AlembicMesh.m_PostProcessJobs offset mismatch");
static_assert(offsetof(AlembicMesh, m_splits) == 0x30, "AlembicMesh.m_splits offset mismatch");
static_assert(offsetof(AlembicMesh, m_submeshes) == 0x38, "AlembicMesh.m_submeshes offset mismatch");
static_assert(offsetof(AlembicMesh, m_splitSummaries) == 0x40, "AlembicMesh.m_splitSummaries offset mismatch");
static_assert(offsetof(AlembicMesh, m_abcSchema) == 0x50, "AlembicMesh.m_abcSchema offset mismatch");
static_assert(offsetof(AlembicMesh, m_splitData) == 0x58, "AlembicMesh.m_splitData offset mismatch");
static_assert(offsetof(AlembicMesh, m_sampleSummary) == 0x68, "AlembicMesh.m_sampleSummary offset mismatch");
static_assert(offsetof(AlembicMesh, m_summary) == 0x80, "AlembicMesh.m_summary offset mismatch");
static_assert(offsetof(AlembicMesh, m_submeshSummaries) == 0x98, "AlembicMesh.m_submeshSummaries offset mismatch");
static_assert(offsetof(AlembicMesh, m_submeshData) == 0xA8, "AlembicMesh.m_submeshData offset mismatch");
static_assert(offsetof(AlembicMesh, fillVertexBufferHandle) == 0xB8, "AlembicMesh.fillVertexBufferHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
