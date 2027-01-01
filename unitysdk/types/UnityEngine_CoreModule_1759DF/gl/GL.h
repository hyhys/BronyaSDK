#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x21597540)
#define UNITYENGINE_GL_GLISSUEPLUGINEVENT_OFFSET UNITYSDK_OFFSET(0x215975B0)
#define UNITYENGINE_GL_ISSUEPLUGINEVENT_OFFSET UNITYSDK_OFFSET(0x215975C0)
#define UNITYENGINE_GL_GLCLEAR_OFFSET UNITYSDK_OFFSET(0x21597640)
#define UNITYENGINE_GL_CLEAR_OFFSET UNITYSDK_OFFSET(0x21597660)
#define UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215975A0)
#define UNITYENGINE_GL_GLCLEAR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21597650)

namespace UnityEngine {
namespace offsets {
struct GL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4123u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetGPUProjectionMatrix = 0x21597540u;
    static constexpr ::std::uintptr_t kRva_GLIssuePluginEvent = 0x215975B0u;
    static constexpr ::std::uintptr_t kRva_IssuePluginEvent = 0x215975C0u;
    static constexpr ::std::uintptr_t kRva_GLClear = 0x21597640u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21597660u;
    static constexpr ::std::uintptr_t kRva_GetGPUProjectionMatrix_Injected = 0x215975A0u;
    static constexpr ::std::uintptr_t kRva_GLClear_Injected = 0x21597650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GL_TypeDefinitionIndex = 4123u;
#pragma pack(push, 1)
class GL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetGPUProjectionMatrix = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGPUProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x21597540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGPUProjectionMatrix"; using Fn = Fn_GetGPUProjectionMatrix; };
    static ::UnityEngine::Matrix4x4 GetGPUProjectionMatrix(::UnityEngine::Matrix4x4 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GLIssuePluginEvent = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_GLIssuePluginEvent { static constexpr ::std::uintptr_t rva = 0x215975B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLIssuePluginEvent"; using Fn = Fn_GLIssuePluginEvent; };
    static ::System::Void GLIssuePluginEvent(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GL_GLISSUEPLUGINEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GL_GLISSUEPLUGINEVENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IssuePluginEvent = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_IssuePluginEvent { static constexpr ::std::uintptr_t rva = 0x215975C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IssuePluginEvent"; using Fn = Fn_IssuePluginEvent; };
    static ::System::Void IssuePluginEvent(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GL_ISSUEPLUGINEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GL_ISSUEPLUGINEVENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GLClear = ::System::Void (*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_GLClear { static constexpr ::std::uintptr_t rva = 0x21597640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLClear"; using Fn = Fn_GLClear; };
    static ::System::Void GLClear(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::Color a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GL_GLCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GL_GLCLEAR_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21597660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GL_CLEAR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGPUProjectionMatrix_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Boolean, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetGPUProjectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215975A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGPUProjectionMatrix_Injected"; using Fn = Fn_GetGPUProjectionMatrix_Injected; };
    static ::System::Void GetGPUProjectionMatrix_Injected(::UnityEngine::Matrix4x4* a1, ::System::Boolean a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Boolean, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GLClear_Injected = ::System::Void (*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color*, ::System::Single, const ::MethodInfo*);
    struct Hook_GLClear_Injected { static constexpr ::std::uintptr_t rva = 0x21597650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLClear_Injected"; using Fn = Fn_GLClear_Injected; };
    static ::System::Void GLClear_Injected(::System::Boolean a1, ::System::Boolean a2, ::UnityEngine::Color* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GL_GLCLEAR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GL_GLCLEAR_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GL) == 0x10, "GL size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
