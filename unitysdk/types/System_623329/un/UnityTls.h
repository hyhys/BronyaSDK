#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_UNITY_UNITYTLS_GETUNITYTLSINTERFACE_OFFSET UNITYSDK_OFFSET(0x211793D0)
#define MONO_UNITY_UNITYTLS_GET_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x211776B0)
#define MONO_UNITY_UNITYTLS_GET_NATIVEINTERFACE_OFFSET UNITYSDK_OFFSET(0x21178990)

namespace Mono::Unity {
namespace offsets {
struct UnityTls_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2349u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_marshalledInterface = 0x3D7F0u;
    static constexpr ::std::uintptr_t kRva_GetUnityTlsInterface = 0x211793D0u;
    static constexpr ::std::uintptr_t kRva_get_IsSupported = 0x211776B0u;
    static constexpr ::std::uintptr_t kRva_get_NativeInterface = 0x21178990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls_TypeDefinitionIndex = 2349u;
#pragma pack(push, 1)
class UnityTls : public ::Il2CppObject {
public:
    using unitytls_error_code = ::Mono::Unity::UnityTls__unitytls_error_code;
    using unitytls_errorstate = ::Mono::Unity::UnityTls__unitytls_errorstate;
    using unitytls_key = ::Mono::Unity::UnityTls__unitytls_key;
    using unitytls_key_ref = ::Mono::Unity::UnityTls__unitytls_key_ref;
    using unitytls_x509_ref = ::Mono::Unity::UnityTls__unitytls_x509_ref;
    using unitytls_x509list = ::Mono::Unity::UnityTls__unitytls_x509list;
    using unitytls_x509list_ref = ::Mono::Unity::UnityTls__unitytls_x509list_ref;
    using unitytls_x509verify_result = ::Mono::Unity::UnityTls__unitytls_x509verify_result;
    using unitytls_x509verify_callback = ::Mono::Unity::UnityTls__unitytls_x509verify_callback;
    using unitytls_tlsctx = ::Mono::Unity::UnityTls__unitytls_tlsctx;
    using unitytls_x509name = ::Mono::Unity::UnityTls__unitytls_x509name;
    using unitytls_ciphersuite = ::Mono::Unity::UnityTls__unitytls_ciphersuite;
    using unitytls_protocol = ::Mono::Unity::UnityTls__unitytls_protocol;
    using unitytls_tlsctx_protocolrange = ::Mono::Unity::UnityTls__unitytls_tlsctx_protocolrange;
    using unitytls_tlsctx_write_callback = ::Mono::Unity::UnityTls__unitytls_tlsctx_write_callback;
    using unitytls_tlsctx_read_callback = ::Mono::Unity::UnityTls__unitytls_tlsctx_read_callback;
    using unitytls_tlsctx_trace_callback = ::Mono::Unity::UnityTls__unitytls_tlsctx_trace_callback;
    using unitytls_tlsctx_certificate_callback = ::Mono::Unity::UnityTls__unitytls_tlsctx_certificate_callback;
    using unitytls_tlsctx_x509verify_callback = ::Mono::Unity::UnityTls__unitytls_tlsctx_x509verify_callback;
    using unitytls_tlsctx_callbacks = ::Mono::Unity::UnityTls__unitytls_tlsctx_callbacks;
    using unitytls_interface_struct = ::Mono::Unity::UnityTls__unitytls_interface_struct;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Mono::Unity::UnityTls__unitytls_interface_struct** StaticGet_marshalledInterface() noexcept {
        return reinterpret_cast<::Mono::Unity::UnityTls__unitytls_interface_struct**>(::Il2CppClass::GetStaticFieldFromIndex(UnityTls_TypeDefinitionIndex, 0x3D7F0u));
    }
    using Fn_GetUnityTlsInterface = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_GetUnityTlsInterface { static constexpr ::std::uintptr_t rva = 0x211793D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnityTlsInterface"; using Fn = Fn_GetUnityTlsInterface; };
    static ::System::IntPtr GetUnityTlsInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_GETUNITYTLSINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_GETUNITYTLSINTERFACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsSupported { static constexpr ::std::uintptr_t rva = 0x211776B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSupported"; using Fn = Fn_get_IsSupported; };
    static ::System::Boolean get_IsSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_GET_ISSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_GET_ISSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NativeInterface = ::Mono::Unity::UnityTls__unitytls_interface_struct* (*)(const ::MethodInfo*);
    struct Hook_get_NativeInterface { static constexpr ::std::uintptr_t rva = 0x21178990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeInterface"; using Fn = Fn_get_NativeInterface; };
    static ::Mono::Unity::UnityTls__unitytls_interface_struct* get_NativeInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_GET_NATIVEINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Unity::UnityTls__unitytls_interface_struct* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_GET_NATIVEINTERFACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls) == 0x10, "UnityTls size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
