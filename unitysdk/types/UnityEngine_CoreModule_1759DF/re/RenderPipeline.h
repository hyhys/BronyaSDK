#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"

#define UNITYENGINE_RENDERING_RENDERPIPELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x215CBCD0)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALRENDER_OFFSET UNITYSDK_OFFSET(0x215CBA10)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x215CBB10)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x215CBB20)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x215CBB30)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x215CBC10)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALDRAWGIZMO_OFFSET UNITYSDK_OFFSET(0x215CBC20)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALPREPARE_OFFSET UNITYSDK_OFFSET(0x215CBC30)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_PREPARE_OFFSET UNITYSDK_OFFSET(0x215CBCC0)

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderPipeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4765u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__disposed_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215CBCD0u;
    static constexpr ::std::uintptr_t kRva_InternalRender = 0x215CBA10u;
    static constexpr ::std::uintptr_t kRva_get_disposed = 0x215CBB10u;
    static constexpr ::std::uintptr_t kRva_set_disposed = 0x215CBB20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x215CBB30u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x215CBC10u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_InternalDrawGizmo = 0x215CBC20u;
    static constexpr ::std::uintptr_t kRva_InternalPrepare = 0x215CBC30u;
    static constexpr ::std::uintptr_t kRva_Prepare = 0x215CBCC0u;
    static constexpr int kSlot_Prepare = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderPipeline_TypeDefinitionIndex = 4765u;
#pragma pack(push, 1)
class RenderPipeline : public ::Il2CppObject {
public:
    ::System::Boolean _disposed_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215CBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalRender = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*);
    struct Hook_InternalRender { static constexpr ::std::uintptr_t rva = 0x215CBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRender"; using Fn = Fn_InternalRender; };
    ::System::Void InternalRender(::UnityEngine::Rendering::ScriptableRenderContext a1, ::Il2CppArray<::UnityEngine::Camera*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALRENDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_disposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_disposed { static constexpr ::std::uintptr_t rva = 0x215CBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disposed"; using Fn = Fn_get_disposed; };
    ::System::Boolean get_disposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_GET_DISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_GET_DISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_disposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_disposed { static constexpr ::std::uintptr_t rva = 0x215CBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disposed"; using Fn = Fn_set_disposed; };
    ::System::Void set_disposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_SET_DISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_SET_DISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x215CBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x215CBC10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_InternalDrawGizmo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalDrawGizmo { static constexpr ::std::uintptr_t rva = 0x215CBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalDrawGizmo"; using Fn = Fn_InternalDrawGizmo; };
    ::System::Void InternalDrawGizmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALDRAWGIZMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALDRAWGIZMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalPrepare = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_InternalPrepare { static constexpr ::std::uintptr_t rva = 0x215CBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalPrepare"; using Fn = Fn_InternalPrepare; };
    ::System::Void InternalPrepare(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALPREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALPREPARE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Prepare = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0x215CBCC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERPIPELINE_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERPIPELINE_PREPARE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Prepare(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderPipeline) == 0x18, "RenderPipeline size mismatch");
static_assert(offsetof(RenderPipeline, _disposed_k_u_BackingField) == 0x10, "RenderPipeline._disposed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
