#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x2132BD40)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_GENERATEREMAPINDICES_OFFSET UNITYSDK_OFFSET(0x21329E70)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_CAPTURE_OFFSET UNITYSDK_OFFSET(0x2132AE40)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2132BCF0)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__ClothBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47623u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rootBone = 0x10u;
    static constexpr ::std::size_t kField_normals = 0x18u;
    static constexpr ::std::size_t kField_remap = 0x20u;
    static constexpr ::std::size_t kField_vertices = 0x28u;
    static constexpr ::std::size_t kField_numRemappedVertices = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132BD40u;
    static constexpr ::std::uintptr_t kRva_GenerateRemapIndices = 0x21329E70u;
    static constexpr ::std::uintptr_t kRva_Capture = 0x2132AE40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2132BCF0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__ClothBuffer_TypeDefinitionIndex = 47623u;
#pragma pack(push, 1)
class AlembicRecorder__ClothBuffer : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass6_0;
    ::UnityEngine::Transform* rootBone; // 0x10
    ::Il2CppObject* normals; // 0x18
    ::Il2CppObject* remap; // 0x20
    ::Il2CppObject* vertices; // 0x28
    ::System::Int32 numRemappedVertices; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateRemapIndices = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer*, const ::MethodInfo*);
    struct Hook_GenerateRemapIndices { static constexpr ::std::uintptr_t rva = 0x21329E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRemapIndices"; using Fn = Fn_GenerateRemapIndices; };
    ::System::Void GenerateRemapIndices(::UnityEngine::Mesh* a1, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_GENERATEREMAPINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_GENERATEREMAPINDICES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Capture = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Cloth*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x2132AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(::UnityEngine::Mesh* a1, ::UnityEngine::Cloth* a2, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer* a3, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Cloth*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_CAPTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2132BCF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__ClothBuffer) == 0x38, "AlembicRecorder__ClothBuffer size mismatch");
static_assert(offsetof(AlembicRecorder__ClothBuffer, rootBone) == 0x10, "AlembicRecorder__ClothBuffer.rootBone offset mismatch");
static_assert(offsetof(AlembicRecorder__ClothBuffer, normals) == 0x18, "AlembicRecorder__ClothBuffer.normals offset mismatch");
static_assert(offsetof(AlembicRecorder__ClothBuffer, remap) == 0x20, "AlembicRecorder__ClothBuffer.remap offset mismatch");
static_assert(offsetof(AlembicRecorder__ClothBuffer, vertices) == 0x28, "AlembicRecorder__ClothBuffer.vertices offset mismatch");
static_assert(offsetof(AlembicRecorder__ClothBuffer, numRemappedVertices) == 0x30, "AlembicRecorder__ClothBuffer.numRemappedVertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
