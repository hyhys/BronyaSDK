#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANDROIDJAVAPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x21558500)
#define UNITYENGINE_ANDROIDJAVAPROXY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21558560)
#define UNITYENGINE_ANDROIDJAVAPROXY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2155A2B0)
#define UNITYENGINE_ANDROIDJAVAPROXY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21558570)
#define UNITYENGINE_ANDROIDJAVAPROXY_INVOKE_OFFSET UNITYSDK_OFFSET(0x215585E0)
#define UNITYENGINE_ANDROIDJAVAPROXY_INVOKE_OFFSET_2 UNITYSDK_OFFSET(0x21559B10)
#define UNITYENGINE_ANDROIDJAVAPROXY_GETPROXYOBJECT_OFFSET UNITYSDK_OFFSET(0x2155A1B0)
#define UNITYENGINE_ANDROIDJAVAPROXY_GETRAWPROXY_OFFSET UNITYSDK_OFFSET(0x21559950)

namespace UnityEngine {
namespace offsets {
struct AndroidJavaProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_javaInterface = 0x10u;
    static constexpr ::std::size_t kField_proxyObject = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_JavaLangSystemClass = 0x300u;
    static constexpr ::std::uint32_t kStatic_s_HashCodeMethodID = 0x210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21558500u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21558560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2155A2B0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21558570u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x215585E0u;
    static constexpr int kSlot_Invoke = 4;
    static constexpr ::std::uintptr_t kRva_Invoke_2 = 0x21559B10u;
    static constexpr int kSlot_Invoke_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetProxyObject = 0x2155A1B0u;
    static constexpr ::std::uintptr_t kRva_GetRawProxy = 0x21559950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidJavaProxy_TypeDefinitionIndex = 5699u;
#pragma pack(push, 1)
class AndroidJavaProxy : public ::Il2CppObject {
public:
    ::UnityEngine::AndroidJavaClass* javaInterface; // 0x10
    ::System::IntPtr proxyObject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GlobalJavaObjectRef** StaticGet_s_JavaLangSystemClass() noexcept {
        return reinterpret_cast<::UnityEngine::GlobalJavaObjectRef**>(::Il2CppClass::GetStaticFieldFromIndex(AndroidJavaProxy_TypeDefinitionIndex, 0x300u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_s_HashCodeMethodID() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidJavaProxy_TypeDefinitionIndex, 0x210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21558500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::AndroidJavaClass*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21558560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::AndroidJavaClass* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAPROXY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AndroidJavaClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAPROXY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2155A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAPROXY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAPROXY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21558570u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAPROXY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAPROXY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Invoke = ::UnityEngine::AndroidJavaObject* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x215585E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::UnityEngine::AndroidJavaObject* Invoke(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAPROXY_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AndroidJavaObject* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAPROXY_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::AndroidJavaObject* CallVirtual_Invoke(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::AndroidJavaObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Invoke_2 = ::UnityEngine::AndroidJavaObject* (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::AndroidJavaObject*>*, const ::MethodInfo*);
    struct Hook_Invoke_2 { static constexpr ::std::uintptr_t rva = 0x21559B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke_2; };
    ::UnityEngine::AndroidJavaObject* Invoke_2(::System::String* a1, ::Il2CppArray<::UnityEngine::AndroidJavaObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAPROXY_INVOKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AndroidJavaObject* (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::AndroidJavaObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAPROXY_INVOKE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::AndroidJavaObject* CallVirtual_Invoke_2(::System::String* a1, ::Il2CppArray<::UnityEngine::AndroidJavaObject*>* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::AndroidJavaObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetProxyObject = ::UnityEngine::AndroidJavaObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProxyObject { static constexpr ::std::uintptr_t rva = 0x2155A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxyObject"; using Fn = Fn_GetProxyObject; };
    ::UnityEngine::AndroidJavaObject* GetProxyObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAPROXY_GETPROXYOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AndroidJavaObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAPROXY_GETPROXYOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawProxy = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawProxy { static constexpr ::std::uintptr_t rva = 0x21559950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawProxy"; using Fn = Fn_GetRawProxy; };
    ::System::IntPtr GetRawProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJAVAPROXY_GETRAWPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJAVAPROXY_GETRAWPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidJavaProxy) == 0x20, "AndroidJavaProxy size mismatch");
static_assert(offsetof(AndroidJavaProxy, javaInterface) == 0x10, "AndroidJavaProxy.javaInterface offset mismatch");
static_assert(offsetof(AndroidJavaProxy, proxyObject) == 0x18, "AndroidJavaProxy.proxyObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
