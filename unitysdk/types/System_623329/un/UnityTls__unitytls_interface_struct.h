#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/un/UnityTls__unitytls_tlsctx_protocolrange.h"

#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_CTOR_OFFSET UNITYSDK_OFFSET(0x211793E0)

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_interface_struct_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2370u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UNITYTLS_INVALID_HANDLE = 0x10u;
    static constexpr ::std::size_t kField_UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT = 0x18u;
    static constexpr ::std::size_t kField_unitytls_errorstate_create = 0x20u;
    static constexpr ::std::size_t kField_unitytls_errorstate_raise_error = 0x28u;
    static constexpr ::std::size_t kField_unitytls_key_get_ref = 0x30u;
    static constexpr ::std::size_t kField_unitytls_key_parse_der = 0x38u;
    static constexpr ::std::size_t kField_unitytls_key_parse_pem = 0x40u;
    static constexpr ::std::size_t kField_unitytls_key_free = 0x48u;
    static constexpr ::std::size_t kField_unitytls_x509_export_der = 0x50u;
    static constexpr ::std::size_t kField_unitytls_x509list_get_ref = 0x58u;
    static constexpr ::std::size_t kField_unitytls_x509list_get_x509 = 0x60u;
    static constexpr ::std::size_t kField_unitytls_x509list_create = 0x68u;
    static constexpr ::std::size_t kField_unitytls_x509list_append = 0x70u;
    static constexpr ::std::size_t kField_unitytls_x509list_append_der = 0x78u;
    static constexpr ::std::size_t kField_unitytls_x509list_append_pem = 0x80u;
    static constexpr ::std::size_t kField_unitytls_x509list_free = 0x88u;
    static constexpr ::std::size_t kField_unitytls_x509verify_default_ca = 0x90u;
    static constexpr ::std::size_t kField_unitytls_x509verify_explicit_ca = 0x98u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_create_server = 0xA0u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_create_client = 0xA8u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_server_require_client_authentication = 0xB0u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_set_certificate_callback = 0xB8u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_set_trace_callback = 0xC0u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_set_x509verify_callback = 0xC8u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_set_supported_ciphersuites = 0xD0u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_get_ciphersuite = 0xD8u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_get_protocol = 0xE0u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_process_handshake = 0xE8u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_read = 0xF0u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_write = 0xF8u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_notify_close = 0x100u;
    static constexpr ::std::size_t kField_unitytls_tlsctx_free = 0x108u;
    static constexpr ::std::size_t kField_unitytls_random_generate_bytes = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211793E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_interface_struct_TypeDefinitionIndex = 2370u;
#pragma pack(push, 1)
class UnityTls__unitytls_interface_struct : public ::Il2CppObject {
public:
    using unitytls_errorstate_create_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_errorstate_create_t;
    using unitytls_errorstate_raise_error_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_errorstate_raise_error_t;
    using unitytls_key_get_ref_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_key_get_ref_t;
    using unitytls_key_parse_der_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_key_parse_der_t;
    using unitytls_key_parse_pem_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_key_parse_pem_t;
    using unitytls_key_free_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_key_free_t;
    using unitytls_x509_export_der_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509_export_der_t;
    using unitytls_x509list_get_ref_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_get_ref_t;
    using unitytls_x509list_get_x509_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_get_x509_t;
    using unitytls_x509list_create_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_create_t;
    using unitytls_x509list_append_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_append_t;
    using unitytls_x509list_append_der_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_append_der_t;
    using unitytls_x509list_free_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_free_t;
    using unitytls_x509verify_default_ca_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509verify_default_ca_t;
    using unitytls_x509verify_explicit_ca_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509verify_explicit_ca_t;
    using unitytls_tlsctx_create_server_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_create_server_t;
    using unitytls_tlsctx_create_client_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_create_client_t;
    using unitytls_tlsctx_server_require_client_authentication_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_server_require_client_authentication_t;
    using unitytls_tlsctx_set_certificate_callback_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_certificate_callback_t;
    using unitytls_tlsctx_set_trace_callback_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_trace_callback_t;
    using unitytls_tlsctx_set_x509verify_callback_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_x509verify_callback_t;
    using unitytls_tlsctx_set_supported_ciphersuites_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_supported_ciphersuites_t;
    using unitytls_tlsctx_get_ciphersuite_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_get_ciphersuite_t;
    using unitytls_tlsctx_get_protocol_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_get_protocol_t;
    using unitytls_tlsctx_process_handshake_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_process_handshake_t;
    using unitytls_tlsctx_read_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_read_t;
    using unitytls_tlsctx_write_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_write_t;
    using unitytls_tlsctx_notify_close_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_notify_close_t;
    using unitytls_tlsctx_free_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_free_t;
    using unitytls_random_generate_bytes_t = ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_random_generate_bytes_t;
    ::System::UInt64 UNITYTLS_INVALID_HANDLE; // 0x10
    ::Mono::Unity::UnityTls__unitytls_tlsctx_protocolrange UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT; // 0x18
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_errorstate_create_t* unitytls_errorstate_create; // 0x20
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_errorstate_raise_error_t* unitytls_errorstate_raise_error; // 0x28
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_key_get_ref_t* unitytls_key_get_ref; // 0x30
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_key_parse_der_t* unitytls_key_parse_der; // 0x38
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_key_parse_pem_t* unitytls_key_parse_pem; // 0x40
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_key_free_t* unitytls_key_free; // 0x48
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509_export_der_t* unitytls_x509_export_der; // 0x50
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_get_ref_t* unitytls_x509list_get_ref; // 0x58
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_get_x509_t* unitytls_x509list_get_x509; // 0x60
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_create_t* unitytls_x509list_create; // 0x68
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_append_t* unitytls_x509list_append; // 0x70
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_append_der_t* unitytls_x509list_append_der; // 0x78
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_append_der_t* unitytls_x509list_append_pem; // 0x80
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509list_free_t* unitytls_x509list_free; // 0x88
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509verify_default_ca_t* unitytls_x509verify_default_ca; // 0x90
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_x509verify_explicit_ca_t* unitytls_x509verify_explicit_ca; // 0x98
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_create_server_t* unitytls_tlsctx_create_server; // 0xA0
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_create_client_t* unitytls_tlsctx_create_client; // 0xA8
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_server_require_client_authentication_t* unitytls_tlsctx_server_require_client_authentication; // 0xB0
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_certificate_callback_t* unitytls_tlsctx_set_certificate_callback; // 0xB8
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_trace_callback_t* unitytls_tlsctx_set_trace_callback; // 0xC0
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_x509verify_callback_t* unitytls_tlsctx_set_x509verify_callback; // 0xC8
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_set_supported_ciphersuites_t* unitytls_tlsctx_set_supported_ciphersuites; // 0xD0
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_get_ciphersuite_t* unitytls_tlsctx_get_ciphersuite; // 0xD8
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_get_protocol_t* unitytls_tlsctx_get_protocol; // 0xE0
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_process_handshake_t* unitytls_tlsctx_process_handshake; // 0xE8
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_read_t* unitytls_tlsctx_read; // 0xF0
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_write_t* unitytls_tlsctx_write; // 0xF8
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_notify_close_t* unitytls_tlsctx_notify_close; // 0x100
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_tlsctx_free_t* unitytls_tlsctx_free; // 0x108
    ::Mono::Unity::UnityTls__unitytls_interface_struct__unitytls_random_generate_bytes_t* unitytls_random_generate_bytes; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211793E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_interface_struct) == 0x118, "UnityTls__unitytls_interface_struct size mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, UNITYTLS_INVALID_HANDLE) == 0x10, "UnityTls__unitytls_interface_struct.UNITYTLS_INVALID_HANDLE offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT) == 0x18, "UnityTls__unitytls_interface_struct.UNITYTLS_TLSCTX_PROTOCOLRANGE_DEFAULT offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_errorstate_create) == 0x20, "UnityTls__unitytls_interface_struct.unitytls_errorstate_create offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_errorstate_raise_error) == 0x28, "UnityTls__unitytls_interface_struct.unitytls_errorstate_raise_error offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_key_get_ref) == 0x30, "UnityTls__unitytls_interface_struct.unitytls_key_get_ref offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_key_parse_der) == 0x38, "UnityTls__unitytls_interface_struct.unitytls_key_parse_der offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_key_parse_pem) == 0x40, "UnityTls__unitytls_interface_struct.unitytls_key_parse_pem offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_key_free) == 0x48, "UnityTls__unitytls_interface_struct.unitytls_key_free offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509_export_der) == 0x50, "UnityTls__unitytls_interface_struct.unitytls_x509_export_der offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509list_get_ref) == 0x58, "UnityTls__unitytls_interface_struct.unitytls_x509list_get_ref offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509list_get_x509) == 0x60, "UnityTls__unitytls_interface_struct.unitytls_x509list_get_x509 offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509list_create) == 0x68, "UnityTls__unitytls_interface_struct.unitytls_x509list_create offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509list_append) == 0x70, "UnityTls__unitytls_interface_struct.unitytls_x509list_append offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509list_append_der) == 0x78, "UnityTls__unitytls_interface_struct.unitytls_x509list_append_der offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509list_append_pem) == 0x80, "UnityTls__unitytls_interface_struct.unitytls_x509list_append_pem offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509list_free) == 0x88, "UnityTls__unitytls_interface_struct.unitytls_x509list_free offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509verify_default_ca) == 0x90, "UnityTls__unitytls_interface_struct.unitytls_x509verify_default_ca offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_x509verify_explicit_ca) == 0x98, "UnityTls__unitytls_interface_struct.unitytls_x509verify_explicit_ca offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_create_server) == 0xA0, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_create_server offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_create_client) == 0xA8, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_create_client offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_server_require_client_authentication) == 0xB0, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_server_require_client_authentication offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_set_certificate_callback) == 0xB8, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_set_certificate_callback offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_set_trace_callback) == 0xC0, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_set_trace_callback offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_set_x509verify_callback) == 0xC8, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_set_x509verify_callback offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_set_supported_ciphersuites) == 0xD0, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_set_supported_ciphersuites offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_get_ciphersuite) == 0xD8, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_get_ciphersuite offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_get_protocol) == 0xE0, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_get_protocol offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_process_handshake) == 0xE8, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_process_handshake offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_read) == 0xF0, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_read offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_write) == 0xF8, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_write offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_notify_close) == 0x100, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_notify_close offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_tlsctx_free) == 0x108, "UnityTls__unitytls_interface_struct.unitytls_tlsctx_free offset mismatch");
static_assert(offsetof(UnityTls__unitytls_interface_struct, unitytls_random_generate_bytes) == 0x110, "UnityTls__unitytls_interface_struct.unitytls_random_generate_bytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
