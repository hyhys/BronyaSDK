#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aeObject.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x2132C730)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CLEAR_OFFSET UNITYSDK_OFFSET(0x2132BB10)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_SETUPSUBMESHES_OFFSET UNITYSDK_OFFSET(0x2132BFB0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET UNITYSDK_OFFSET(0x2132A170)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET_2 UNITYSDK_OFFSET(0x2132C150)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET_3 UNITYSDK_OFFSET(0x2132C200)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_WRITESAMPLE_OFFSET UNITYSDK_OFFSET(0x2132C2A0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2132C540)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__MeshBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47619u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_normals = 0x10u;
    static constexpr ::std::size_t kField_points = 0x18u;
    static constexpr ::std::size_t kField_uv0 = 0x20u;
    static constexpr ::std::size_t kField_submeshIndices = 0x28u;
    static constexpr ::std::size_t kField_submeshData = 0x30u;
    static constexpr ::std::size_t kField_uv1 = 0x38u;
    static constexpr ::std::size_t kField_colors = 0x40u;
    static constexpr ::std::size_t kField_visibility = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132C730u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x2132BB10u;
    static constexpr ::std::uintptr_t kRva_SetupSubmeshes = 0x2132BFB0u;
    static constexpr ::std::uintptr_t kRva_Capture = 0x2132A170u;
    static constexpr ::std::uintptr_t kRva_Capture_2 = 0x2132C150u;
    static constexpr ::std::uintptr_t kRva_Capture_3 = 0x2132C200u;
    static constexpr ::std::uintptr_t kRva_WriteSample = 0x2132C2A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2132C540u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__MeshBuffer_TypeDefinitionIndex = 47619u;
#pragma pack(push, 1)
class AlembicRecorder__MeshBuffer : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass10_1 = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1;
    ::Il2CppObject* normals; // 0x10
    ::Il2CppObject* points; // 0x18
    ::Il2CppObject* uv0; // 0x20
    ::Il2CppList<::Il2CppObject*>* submeshIndices; // 0x28
    ::Il2CppObject* submeshData; // 0x30
    ::Il2CppObject* uv1; // 0x38
    ::Il2CppObject* colors; // 0x40
    ::System::Boolean visibility; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x2132BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupSubmeshes = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aeObject, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_SetupSubmeshes { static constexpr ::std::uintptr_t rva = 0x2132BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupSubmeshes"; using Fn = Fn_SetupSubmeshes; };
    ::System::Void SetupSubmeshes(::UnityEngine::Formats::Alembic::Sdk::aeObject a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_SETUPSUBMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aeObject, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_SETUPSUBMESHES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Capture = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x2132A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Capture_2 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*);
    struct Hook_Capture_2 { static constexpr ::std::uintptr_t rva = 0x2132C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture_2; };
    ::System::Void Capture_2(::UnityEngine::Mesh* a1, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Capture_3 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*);
    struct Hook_Capture_3 { static constexpr ::std::uintptr_t rva = 0x2132C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture_3; };
    ::System::Void Capture_3(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_CAPTURE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteSample = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aeObject, const ::MethodInfo*);
    struct Hook_WriteSample { static constexpr ::std::uintptr_t rva = 0x2132C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSample"; using Fn = Fn_WriteSample; };
    ::System::Void WriteSample(::UnityEngine::Formats::Alembic::Sdk::aeObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_WRITESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aeObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_WRITESAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2132C540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__MeshBuffer) == 0x50, "AlembicRecorder__MeshBuffer size mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer, normals) == 0x10, "AlembicRecorder__MeshBuffer.normals offset mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer, points) == 0x18, "AlembicRecorder__MeshBuffer.points offset mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer, uv0) == 0x20, "AlembicRecorder__MeshBuffer.uv0 offset mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer, submeshIndices) == 0x28, "AlembicRecorder__MeshBuffer.submeshIndices offset mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer, submeshData) == 0x30, "AlembicRecorder__MeshBuffer.submeshData offset mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer, uv1) == 0x38, "AlembicRecorder__MeshBuffer.uv1 offset mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer, colors) == 0x40, "AlembicRecorder__MeshBuffer.colors offset mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer, visibility) == 0x48, "AlembicRecorder__MeshBuffer.visibility offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
