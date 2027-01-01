#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/rt/RTHandleProperties.h"

#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x21451AF0)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x21451040)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x21451060)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_RTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21451080)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GETFRAMERT_OFFSET UNITYSDK_OFFSET(0x214510C0)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_ALLOCBUFFER_OFFSET UNITYSDK_OFFSET(0x21451190)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_RELEASEBUFFER_OFFSET UNITYSDK_OFFSET(0x21451390)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_SWAPANDSETREFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x21451490)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_SWAP_OFFSET UNITYSDK_OFFSET(0x214514D0)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21451790)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21451AA0)
#define UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_RELEASEALL_OFFSET UNITYSDK_OFFSET(0x214517E0)

namespace UnityEngine::Rendering {
namespace offsets {
struct BufferedRTHandleSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37264u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RTHandleSystem = 0x10u;
    static constexpr ::std::size_t kField_m_RTHandles = 0x18u;
    static constexpr ::std::size_t kField_m_DisposedValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21451AF0u;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x21451040u;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x21451060u;
    static constexpr ::std::uintptr_t kRva_get_rtHandleProperties = 0x21451080u;
    static constexpr ::std::uintptr_t kRva_GetFrameRT = 0x214510C0u;
    static constexpr ::std::uintptr_t kRva_AllocBuffer = 0x21451190u;
    static constexpr ::std::uintptr_t kRva_ReleaseBuffer = 0x21451390u;
    static constexpr ::std::uintptr_t kRva_SwapAndSetReferenceSize = 0x21451490u;
    static constexpr ::std::uintptr_t kRva_Swap = 0x214514D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21451790u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21451AA0u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_ReleaseAll = 0x214517E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BufferedRTHandleSystem_TypeDefinitionIndex = 37264u;
#pragma pack(push, 1)
class BufferedRTHandleSystem : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::RTHandleSystem* m_RTHandleSystem; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*>* m_RTHandles; // 0x18
    ::System::Boolean m_DisposedValue; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21451AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x21451040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Int32 get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x21451060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Int32 get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rtHandleProperties = ::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*);
    struct Hook_get_rtHandleProperties { static constexpr ::std::uintptr_t rva = 0x21451080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rtHandleProperties"; using Fn = Fn_get_rtHandleProperties; };
    ::UnityEngine::Rendering::RTHandleProperties get_rtHandleProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_RTHANDLEPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandleProperties (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GET_RTHANDLEPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrameRT = ::UnityEngine::Rendering::RTHandle* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFrameRT { static constexpr ::std::uintptr_t rva = 0x214510C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameRT"; using Fn = Fn_GetFrameRT; };
    ::UnityEngine::Rendering::RTHandle* GetFrameRT(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GETFRAMERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RTHandle* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_GETFRAMERT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AllocBuffer = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AllocBuffer { static constexpr ::std::uintptr_t rva = 0x21451190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocBuffer"; using Fn = Fn_AllocBuffer; };
    ::System::Void AllocBuffer(::System::Int32 a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_ALLOCBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_ALLOCBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseBuffer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleaseBuffer { static constexpr ::std::uintptr_t rva = 0x21451390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseBuffer"; using Fn = Fn_ReleaseBuffer; };
    ::System::Void ReleaseBuffer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_RELEASEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_RELEASEBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwapAndSetReferenceSize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*);
    struct Hook_SwapAndSetReferenceSize { static constexpr ::std::uintptr_t rva = 0x21451490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapAndSetReferenceSize"; using Fn = Fn_SwapAndSetReferenceSize; };
    ::System::Void SwapAndSetReferenceSize(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::MSAASamples a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_SWAPANDSETREFERENCESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::MSAASamples, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_SWAPANDSETREFERENCESIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Swap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Swap { static constexpr ::std::uintptr_t rva = 0x214514D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Swap"; using Fn = Fn_Swap; };
    ::System::Void Swap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_SWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_SWAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21451790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21451AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ReleaseAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAll { static constexpr ::std::uintptr_t rva = 0x214517E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAll"; using Fn = Fn_ReleaseAll; };
    ::System::Void ReleaseAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_RELEASEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BUFFEREDRTHANDLESYSTEM_RELEASEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BufferedRTHandleSystem) == 0x28, "BufferedRTHandleSystem size mismatch");
static_assert(offsetof(BufferedRTHandleSystem, m_RTHandleSystem) == 0x10, "BufferedRTHandleSystem.m_RTHandleSystem offset mismatch");
static_assert(offsetof(BufferedRTHandleSystem, m_RTHandles) == 0x18, "BufferedRTHandleSystem.m_RTHandles offset mismatch");
static_assert(offsetof(BufferedRTHandleSystem, m_DisposedValue) == 0x20, "BufferedRTHandleSystem.m_DisposedValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
