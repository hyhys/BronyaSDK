#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_CTOR_OFFSET UNITYSDK_OFFSET(0x2117A720)
#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_INVOKE_OFFSET UNITYSDK_OFFSET(0x2117A7A0)
#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2117A7D0)
#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x2117A850)

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_supported_ciphersuites_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2392u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2117A720u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2117A7A0u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x2117A7D0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x2117A850u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_supported_ciphersuites_t_TypeDefinitionIndex = 2392u;
#pragma pack(push, 1)
class UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_supported_ciphersuites_t : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2117A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::Mono::Unity::UnityTls__unitytls_ciphersuite*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2117A7A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::Mono::Unity::UnityTls__unitytls_tlsctx* a1, ::Mono::Unity::UnityTls__unitytls_ciphersuite* a2, ::System::IntPtr a3, ::Mono::Unity::UnityTls__unitytls_errorstate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::Mono::Unity::UnityTls__unitytls_ciphersuite*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::Mono::Unity::UnityTls__unitytls_tlsctx* a1, ::Mono::Unity::UnityTls__unitytls_ciphersuite* a2, ::System::IntPtr a3, ::Mono::Unity::UnityTls__unitytls_errorstate* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::Mono::Unity::UnityTls__unitytls_ciphersuite*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x2117A7D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::Mono::Unity::UnityTls__unitytls_tlsctx* a1, ::Mono::Unity::UnityTls__unitytls_ciphersuite* a2, ::System::IntPtr a3, ::Mono::Unity::UnityTls__unitytls_errorstate* a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::Mono::Unity::UnityTls__unitytls_ciphersuite*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::Mono::Unity::UnityTls__unitytls_tlsctx* a1, ::Mono::Unity::UnityTls__unitytls_ciphersuite* a2, ::System::IntPtr a3, ::Mono::Unity::UnityTls__unitytls_errorstate* a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x2117A850u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_SUPPORTED_CIPHERSUITES_T_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_supported_ciphersuites_t) == 0x70, "UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_supported_ciphersuites_t size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
