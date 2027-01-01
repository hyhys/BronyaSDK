#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_GRADIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x215985E0)
#define UNITYENGINE_GRADIENT_INIT_OFFSET UNITYSDK_OFFSET(0x215985B0)
#define UNITYENGINE_GRADIENT_CLEANUP_OFFSET UNITYSDK_OFFSET(0x215985C0)
#define UNITYENGINE_GRADIENT_INTERNAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x215985D0)
#define UNITYENGINE_GRADIENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21598600)
#define UNITYENGINE_GRADIENT_EVALUATE_OFFSET UNITYSDK_OFFSET(0x21598670)
#define UNITYENGINE_GRADIENT_GET_COLORKEYS_OFFSET UNITYSDK_OFFSET(0x215986B0)
#define UNITYENGINE_GRADIENT_SET_COLORKEYS_OFFSET UNITYSDK_OFFSET(0x215986C0)
#define UNITYENGINE_GRADIENT_GET_ALPHAKEYS_OFFSET UNITYSDK_OFFSET(0x215986D0)
#define UNITYENGINE_GRADIENT_SET_ALPHAKEYS_OFFSET UNITYSDK_OFFSET(0x215986E0)
#define UNITYENGINE_GRADIENT_GET_MODE_OFFSET UNITYSDK_OFFSET(0x215986F0)
#define UNITYENGINE_GRADIENT_SET_MODE_OFFSET UNITYSDK_OFFSET(0x21598700)
#define UNITYENGINE_GRADIENT_SETKEYS_OFFSET UNITYSDK_OFFSET(0x21598710)
#define UNITYENGINE_GRADIENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x21598720)
#define UNITYENGINE_GRADIENT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x215987E0)
#define UNITYENGINE_GRADIENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21598860)
#define UNITYENGINE_GRADIENT_EVALUATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21598870)

namespace UnityEngine {
namespace offsets {
struct Gradient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4224u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215985E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x215985B0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x215985C0u;
    static constexpr ::std::uintptr_t kRva_Internal_Equals = 0x215985D0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21598600u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x21598670u;
    static constexpr ::std::uintptr_t kRva_get_colorKeys = 0x215986B0u;
    static constexpr ::std::uintptr_t kRva_set_colorKeys = 0x215986C0u;
    static constexpr ::std::uintptr_t kRva_get_alphaKeys = 0x215986D0u;
    static constexpr ::std::uintptr_t kRva_set_alphaKeys = 0x215986E0u;
    static constexpr ::std::uintptr_t kRva_get_mode = 0x215986F0u;
    static constexpr ::std::uintptr_t kRva_set_mode = 0x21598700u;
    static constexpr ::std::uintptr_t kRva_SetKeys = 0x21598710u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21598720u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x215987E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21598860u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Evaluate_Injected = 0x21598870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Gradient_TypeDefinitionIndex = 4224u;
#pragma pack(push, 1)
class Gradient : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215985E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x215985B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::IntPtr Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x215985C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Equals = ::System::Boolean (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Equals { static constexpr ::std::uintptr_t rva = 0x215985D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Equals"; using Fn = Fn_Internal_Equals; };
    ::System::Boolean Internal_Equals(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_INTERNAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_INTERNAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21598600u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Evaluate = ::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x21598670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::UnityEngine::Color Evaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorKeys = ::Il2CppArray<::UnityEngine::GradientColorKey>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorKeys { static constexpr ::std::uintptr_t rva = 0x215986B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorKeys"; using Fn = Fn_get_colorKeys; };
    ::Il2CppArray<::UnityEngine::GradientColorKey>* get_colorKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_GET_COLORKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GradientColorKey>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_GET_COLORKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorKeys = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GradientColorKey>*, const ::MethodInfo*);
    struct Hook_set_colorKeys { static constexpr ::std::uintptr_t rva = 0x215986C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorKeys"; using Fn = Fn_set_colorKeys; };
    ::System::Void set_colorKeys(::Il2CppArray<::UnityEngine::GradientColorKey>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_SET_COLORKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GradientColorKey>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_SET_COLORKEYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphaKeys = ::Il2CppArray<::UnityEngine::GradientAlphaKey>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphaKeys { static constexpr ::std::uintptr_t rva = 0x215986D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphaKeys"; using Fn = Fn_get_alphaKeys; };
    ::Il2CppArray<::UnityEngine::GradientAlphaKey>* get_alphaKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_GET_ALPHAKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GradientAlphaKey>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_GET_ALPHAKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alphaKeys = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GradientAlphaKey>*, const ::MethodInfo*);
    struct Hook_set_alphaKeys { static constexpr ::std::uintptr_t rva = 0x215986E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alphaKeys"; using Fn = Fn_set_alphaKeys; };
    ::System::Void set_alphaKeys(::Il2CppArray<::UnityEngine::GradientAlphaKey>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_SET_ALPHAKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GradientAlphaKey>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_SET_ALPHAKEYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mode = ::UnityEngine::GradientMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_mode { static constexpr ::std::uintptr_t rva = 0x215986F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode"; using Fn = Fn_get_mode; };
    ::UnityEngine::GradientMode get_mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GradientMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mode = ::System::Void (*)(void*, ::UnityEngine::GradientMode, const ::MethodInfo*);
    struct Hook_set_mode { static constexpr ::std::uintptr_t rva = 0x21598700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mode"; using Fn = Fn_set_mode; };
    ::System::Void set_mode(::UnityEngine::GradientMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GradientMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetKeys = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GradientColorKey>*, ::Il2CppArray<::UnityEngine::GradientAlphaKey>*, const ::MethodInfo*);
    struct Hook_SetKeys { static constexpr ::std::uintptr_t rva = 0x21598710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeys"; using Fn = Fn_SetKeys; };
    ::System::Void SetKeys(::Il2CppArray<::UnityEngine::GradientColorKey>* a1, ::Il2CppArray<::UnityEngine::GradientAlphaKey>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_SETKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GradientColorKey>*, ::Il2CppArray<::UnityEngine::GradientAlphaKey>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_SETKEYS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21598720u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x215987E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Gradient* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21598860u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Evaluate_Injected = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_Evaluate_Injected { static constexpr ::std::uintptr_t rva = 0x21598870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate_Injected"; using Fn = Fn_Evaluate_Injected; };
    ::System::Void Evaluate_Injected(::System::Single a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENT_EVALUATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENT_EVALUATE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Gradient) == 0x18, "Gradient size mismatch");
static_assert(offsetof(Gradient, m_Ptr) == 0x10, "Gradient.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
