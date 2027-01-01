#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x2117B6C0)
#define MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x2117B740)
#define MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2117B790)
#define MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x2117B850)

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_tlsctx_certificate_callback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2367u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2117B6C0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2117B740u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x2117B790u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x2117B850u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_tlsctx_certificate_callback_TypeDefinitionIndex = 2367u;
#pragma pack(push, 1)
class UnityTls__unitytls_tlsctx_certificate_callback : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2117B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509name*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509list_ref*, ::Mono::Unity::UnityTls__unitytls_key_ref*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2117B740u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(void* a1, ::Mono::Unity::UnityTls__unitytls_tlsctx* a2, ::System::Byte* a3, ::System::IntPtr a4, ::Mono::Unity::UnityTls__unitytls_x509name* a5, ::System::IntPtr a6, ::Mono::Unity::UnityTls__unitytls_x509list_ref* a7, ::Mono::Unity::UnityTls__unitytls_key_ref* a8, ::Mono::Unity::UnityTls__unitytls_errorstate* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509name*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509list_ref*, ::Mono::Unity::UnityTls__unitytls_key_ref*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(void* a1, ::Mono::Unity::UnityTls__unitytls_tlsctx* a2, ::System::Byte* a3, ::System::IntPtr a4, ::Mono::Unity::UnityTls__unitytls_x509name* a5, ::System::IntPtr a6, ::Mono::Unity::UnityTls__unitytls_x509list_ref* a7, ::Mono::Unity::UnityTls__unitytls_key_ref* a8, ::Mono::Unity::UnityTls__unitytls_errorstate* a9) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509name*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509list_ref*, ::Mono::Unity::UnityTls__unitytls_key_ref*, ::Mono::Unity::UnityTls__unitytls_errorstate*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x2117B790u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(void* a1, ::Mono::Unity::UnityTls__unitytls_tlsctx* a2, ::System::Byte* a3, ::System::IntPtr a4, ::Mono::Unity::UnityTls__unitytls_x509name* a5, ::System::IntPtr a6, ::Mono::Unity::UnityTls__unitytls_x509list_ref* a7, ::Mono::Unity::UnityTls__unitytls_key_ref* a8, ::Mono::Unity::UnityTls__unitytls_errorstate* a9, ::System::AsyncCallback* a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509name*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509list_ref*, ::Mono::Unity::UnityTls__unitytls_key_ref*, ::Mono::Unity::UnityTls__unitytls_errorstate*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(void* a1, ::Mono::Unity::UnityTls__unitytls_tlsctx* a2, ::System::Byte* a3, ::System::IntPtr a4, ::Mono::Unity::UnityTls__unitytls_x509name* a5, ::System::IntPtr a6, ::Mono::Unity::UnityTls__unitytls_x509list_ref* a7, ::Mono::Unity::UnityTls__unitytls_key_ref* a8, ::Mono::Unity::UnityTls__unitytls_errorstate* a9, ::System::AsyncCallback* a10, ::Il2CppObject* a11) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x2117B850u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_tlsctx_certificate_callback) == 0x70, "UnityTls__unitytls_tlsctx_certificate_callback size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
