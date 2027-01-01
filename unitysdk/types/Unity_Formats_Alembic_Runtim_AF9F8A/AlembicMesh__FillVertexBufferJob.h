#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiPolyMeshSample.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_FILLVERTEXBUFFERJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x3EFD8B0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicMesh__FillVertexBufferJob_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47714u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sample = 0x0u;
    static constexpr ::std::size_t kField_splitData = 0x8u;
    static constexpr ::std::size_t kField_submeshData = 0x18u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x3EFD8B0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicMesh__FillVertexBufferJob_TypeDefinitionIndex = 47714u;
#pragma pack(push, 1)
struct AlembicMesh__FillVertexBufferJob {
    ::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample sample; // 0x0
    ::std::uint8_t splitData[0x10]; // 0x8 (opaque: Unity.Collections.NativeArray<UnityEngine.Formats.Alembic.Sdk.aiPolyMeshData>)
    ::std::uint8_t submeshData[0x10]; // 0x18 (opaque: Unity.Collections.NativeArray<UnityEngine.Formats.Alembic.Sdk.aiSubmeshData>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x3EFD8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_FILLVERTEXBUFFERJOB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICMESH_FILLVERTEXBUFFERJOB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicMesh__FillVertexBufferJob) == 0x28, "AlembicMesh__FillVertexBufferJob size mismatch");
static_assert(offsetof(AlembicMesh__FillVertexBufferJob, sample) == 0x0, "AlembicMesh__FillVertexBufferJob.sample offset mismatch");
static_assert(offsetof(AlembicMesh__FillVertexBufferJob, splitData) == 0x8, "AlembicMesh__FillVertexBufferJob.splitData offset mismatch");
static_assert(offsetof(AlembicMesh__FillVertexBufferJob, submeshData) == 0x18, "AlembicMesh__FillVertexBufferJob.submeshData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
