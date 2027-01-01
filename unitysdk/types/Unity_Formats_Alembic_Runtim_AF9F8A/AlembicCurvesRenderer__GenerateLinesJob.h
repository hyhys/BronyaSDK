#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESRENDERER_GENERATELINESJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x3EFD8A0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicCurvesRenderer__GenerateLinesJob_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47737u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_indices = 0x0u;
    static constexpr ::std::size_t kField_particleTangent = 0x10u;
    static constexpr ::std::size_t kField_particleUV = 0x20u;
    static constexpr ::std::size_t kField_curveCounts = 0x30u;
    static constexpr ::std::size_t kField_strideArray = 0x40u;
    static constexpr ::std::size_t kField_vertices = 0x50u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x3EFD8A0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicCurvesRenderer__GenerateLinesJob_TypeDefinitionIndex = 47737u;
#pragma pack(push, 1)
struct AlembicCurvesRenderer__GenerateLinesJob {
    ::std::uint8_t indices[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<System.Int32>)
    ::std::uint8_t particleTangent[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector3>)
    ::std::uint8_t particleUV[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector2>)
    ::std::uint8_t curveCounts[0x10]; // 0x30 (opaque: Unity.Collections.NativeArray<System.Int32>)
    ::std::uint8_t strideArray[0x10]; // 0x40 (opaque: Unity.Collections.NativeArray<System.Int32>)
    ::std::uint8_t vertices[0x10]; // 0x50 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector3>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x3EFD8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESRENDERER_GENERATELINESJOB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESRENDERER_GENERATELINESJOB_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicCurvesRenderer__GenerateLinesJob) == 0x60, "AlembicCurvesRenderer__GenerateLinesJob size mismatch");
static_assert(offsetof(AlembicCurvesRenderer__GenerateLinesJob, indices) == 0x0, "AlembicCurvesRenderer__GenerateLinesJob.indices offset mismatch");
static_assert(offsetof(AlembicCurvesRenderer__GenerateLinesJob, particleTangent) == 0x10, "AlembicCurvesRenderer__GenerateLinesJob.particleTangent offset mismatch");
static_assert(offsetof(AlembicCurvesRenderer__GenerateLinesJob, particleUV) == 0x20, "AlembicCurvesRenderer__GenerateLinesJob.particleUV offset mismatch");
static_assert(offsetof(AlembicCurvesRenderer__GenerateLinesJob, curveCounts) == 0x30, "AlembicCurvesRenderer__GenerateLinesJob.curveCounts offset mismatch");
static_assert(offsetof(AlembicCurvesRenderer__GenerateLinesJob, strideArray) == 0x40, "AlembicCurvesRenderer__GenerateLinesJob.strideArray offset mismatch");
static_assert(offsetof(AlembicCurvesRenderer__GenerateLinesJob, vertices) == 0x50, "AlembicCurvesRenderer__GenerateLinesJob.vertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
