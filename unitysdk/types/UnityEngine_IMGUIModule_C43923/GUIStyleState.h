#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_GUISTYLESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x21608EE0)
#define UNITYENGINE_GUISTYLESTATE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21608F00)
#define UNITYENGINE_GUISTYLESTATE_GET_BACKGROUND_OFFSET UNITYSDK_OFFSET(0x21608E90)
#define UNITYENGINE_GUISTYLESTATE_SET_BACKGROUND_OFFSET UNITYSDK_OFFSET(0x21608EA0)
#define UNITYENGINE_GUISTYLESTATE_SET_TEXTCOLOR_OFFSET UNITYSDK_OFFSET(0x21607850)
#define UNITYENGINE_GUISTYLESTATE_INIT_OFFSET UNITYSDK_OFFSET(0x21608EC0)
#define UNITYENGINE_GUISTYLESTATE_CLEANUP_OFFSET UNITYSDK_OFFSET(0x21608ED0)
#define UNITYENGINE_GUISTYLESTATE_GETGUISTYLESTATE_OFFSET UNITYSDK_OFFSET(0x21608310)
#define UNITYENGINE_GUISTYLESTATE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21608F10)
#define UNITYENGINE_GUISTYLESTATE_SET_TEXTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21608EB0)

namespace UnityEngine {
namespace offsets {
struct GUIStyleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5199u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_SourceStyle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21608EE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21608F00u;
    static constexpr ::std::uintptr_t kRva_get_background = 0x21608E90u;
    static constexpr ::std::uintptr_t kRva_set_background = 0x21608EA0u;
    static constexpr ::std::uintptr_t kRva_set_textColor = 0x21607850u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21608EC0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x21608ED0u;
    static constexpr ::std::uintptr_t kRva_GetGUIStyleState = 0x21608310u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21608F10u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_set_textColor_Injected = 0x21608EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIStyleState_TypeDefinitionIndex = 5199u;
#pragma pack(push, 1)
class GUIStyleState : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::UnityEngine::GUIStyle* m_SourceStyle; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21608EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::GUIStyle*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21608F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::GUIStyle* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GUIStyle*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_background = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_background { static constexpr ::std::uintptr_t rva = 0x21608E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_background"; using Fn = Fn_get_background; };
    ::UnityEngine::Texture2D* get_background(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_GET_BACKGROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_GET_BACKGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_background = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_set_background { static constexpr ::std::uintptr_t rva = 0x21608EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_background"; using Fn = Fn_set_background; };
    ::System::Void set_background(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_SET_BACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_SET_BACKGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_textColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_textColor { static constexpr ::std::uintptr_t rva = 0x21607850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textColor"; using Fn = Fn_set_textColor; };
    ::System::Void set_textColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_SET_TEXTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_SET_TEXTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21608EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::IntPtr Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x21608ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGUIStyleState = ::UnityEngine::GUIStyleState* (*)(::UnityEngine::GUIStyle*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetGUIStyleState { static constexpr ::std::uintptr_t rva = 0x21608310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGUIStyleState"; using Fn = Fn_GetGUIStyleState; };
    static ::UnityEngine::GUIStyleState* GetGUIStyleState(::UnityEngine::GUIStyle* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_GETGUISTYLESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyleState* (*)(::UnityEngine::GUIStyle*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_GETGUISTYLESTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21608F10u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_set_textColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_textColor_Injected { static constexpr ::std::uintptr_t rva = 0x21608EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textColor_Injected"; using Fn = Fn_set_textColor_Injected; };
    ::System::Void set_textColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTYLESTATE_SET_TEXTCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTYLESTATE_SET_TEXTCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIStyleState) == 0x20, "GUIStyleState size mismatch");
static_assert(offsetof(GUIStyleState, m_Ptr) == 0x10, "GUIStyleState.m_Ptr offset mismatch");
static_assert(offsetof(GUIStyleState, m_SourceStyle) == 0x18, "GUIStyleState.m_SourceStyle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
