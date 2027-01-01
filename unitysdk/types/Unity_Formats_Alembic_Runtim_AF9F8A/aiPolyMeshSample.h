#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSample.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21327680)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x21327690)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSUMMARY_OFFSET UNITYSDK_OFFSET(0x3F001B0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSPLITSUMMARIES_OFFSET UNITYSDK_OFFSET(0x3F00230)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSUBMESHSUMMARIES_OFFSET UNITYSDK_OFFSET(0x3F002C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_FILLVERTEXBUFFER_OFFSET UNITYSDK_OFFSET(0x3F00340)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiPolyMeshSample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47693u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21327680u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x21327690u;
    static constexpr ::std::uintptr_t kRva_GetSummary = 0x3F001B0u;
    static constexpr ::std::uintptr_t kRva_GetSplitSummaries = 0x3F00230u;
    static constexpr ::std::uintptr_t kRva_GetSubmeshSummaries = 0x3F002C0u;
    static constexpr ::std::uintptr_t kRva_FillVertexBuffer = 0x3F00340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiPolyMeshSample_TypeDefinitionIndex = 47693u;
#pragma pack(push, 1)
struct aiPolyMeshSample {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21327680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::UnityEngine::Formats::Alembic::Sdk::aiSample (*)(::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x21327690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiSample op_Implicit_2(::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSample (*)(::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSummary = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary*, const ::MethodInfo*);
    struct Hook_GetSummary { static constexpr ::std::uintptr_t rva = 0x3F001B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSummary"; using Fn = Fn_GetSummary; };
    ::System::Void GetSummary(::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiMeshSampleSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSUMMARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSplitSummaries = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSplitSummaries { static constexpr ::std::uintptr_t rva = 0x3F00230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSplitSummaries"; using Fn = Fn_GetSplitSummaries; };
    ::System::Void GetSplitSummaries(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSPLITSUMMARIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSPLITSUMMARIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubmeshSummaries = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSubmeshSummaries { static constexpr ::std::uintptr_t rva = 0x3F002C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmeshSummaries"; using Fn = Fn_GetSubmeshSummaries; };
    ::System::Void GetSubmeshSummaries(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSUBMESHSUMMARIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_GETSUBMESHSUMMARIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillVertexBuffer = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillVertexBuffer { static constexpr ::std::uintptr_t rva = 0x3F00340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillVertexBuffer"; using Fn = Fn_FillVertexBuffer; };
    ::System::Void FillVertexBuffer(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_FILLVERTEXBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOLYMESHSAMPLE_FILLVERTEXBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiPolyMeshSample) == 0x8, "aiPolyMeshSample size mismatch");
static_assert(offsetof(aiPolyMeshSample, self) == 0x0, "aiPolyMeshSample.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
