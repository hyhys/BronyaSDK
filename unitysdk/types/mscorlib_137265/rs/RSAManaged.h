#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/rs/RSA.h"
#include "unitysdk/types/mscorlib_137265/rs/RSAParameters.h"

#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0408D0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E040950)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GENERATEKEYPAIR_OFFSET UNITYSDK_OFFSET(0x1E040E40)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_KEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E0415D0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_PUBLICONLY_OFFSET UNITYSDK_OFFSET(0x1E041670)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_DECRYPTVALUE_OFFSET UNITYSDK_OFFSET(0x1E041700)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_ENCRYPTVALUE_OFFSET UNITYSDK_OFFSET(0x1E041E60)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_EXPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E042070)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_IMPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E0423F0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E0409C0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_ADD_KEYGENERATED_OFFSET UNITYSDK_OFFSET(0x1E042A40)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_REMOVE_KEYGENERATED_OFFSET UNITYSDK_OFFSET(0x1E042AC0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_TOXMLSTRING_OFFSET UNITYSDK_OFFSET(0x1E042B40)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_ISCRTPOSSIBLE_OFFSET UNITYSDK_OFFSET(0x1E043020)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GETPADDEDVALUE_OFFSET UNITYSDK_OFFSET(0x1E041DE0)

namespace Mono::Security::Cryptography {
namespace offsets {
struct RSAManaged_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qInv = 0x20u;
    static constexpr ::std::size_t kField_p = 0x28u;
    static constexpr ::std::size_t kField_q = 0x30u;
    static constexpr ::std::size_t kField_dp = 0x38u;
    static constexpr ::std::size_t kField_dq = 0x40u;
    static constexpr ::std::size_t kField_e = 0x48u;
    static constexpr ::std::size_t kField_n = 0x50u;
    static constexpr ::std::size_t kField_KeyGenerated = 0x58u;
    static constexpr ::std::size_t kField_d = 0x60u;
    static constexpr ::std::size_t kField_keyBlinding = 0x68u;
    static constexpr ::std::size_t kField_m_disposed = 0x69u;
    static constexpr ::std::size_t kField_keypairGenerated = 0x6Au;
    static constexpr ::std::size_t kField_isCRTpossible = 0x6Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0408D0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E040950u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_GenerateKeyPair = 0x1E040E40u;
    static constexpr ::std::uintptr_t kRva_get_KeySize = 0x1E0415D0u;
    static constexpr int kSlot_get_KeySize = 6;
    static constexpr ::std::uintptr_t kRva_get_PublicOnly = 0x1E041670u;
    static constexpr ::std::uintptr_t kRva_DecryptValue = 0x1E041700u;
    static constexpr int kSlot_DecryptValue = 12;
    static constexpr ::std::uintptr_t kRva_EncryptValue = 0x1E041E60u;
    static constexpr int kSlot_EncryptValue = 13;
    static constexpr ::std::uintptr_t kRva_ExportParameters = 0x1E042070u;
    static constexpr int kSlot_ExportParameters = 14;
    static constexpr ::std::uintptr_t kRva_ImportParameters = 0x1E0423F0u;
    static constexpr int kSlot_ImportParameters = 15;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E0409C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_add_KeyGenerated = 0x1E042A40u;
    static constexpr ::std::uintptr_t kRva_remove_KeyGenerated = 0x1E042AC0u;
    static constexpr ::std::uintptr_t kRva_ToXmlString = 0x1E042B40u;
    static constexpr int kSlot_ToXmlString = 9;
    static constexpr ::std::uintptr_t kRva_get_IsCrtPossible = 0x1E043020u;
    static constexpr ::std::uintptr_t kRva_GetPaddedValue = 0x1E041DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAManaged_TypeDefinitionIndex = 76u;
#pragma pack(push, 1)
class RSAManaged : public ::System::Security::Cryptography::RSA {
public:
    using KeyGeneratedEventHandler = ::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler;
    ::Mono::Math::BigInteger* qInv; // 0x20
    ::Mono::Math::BigInteger* p; // 0x28
    ::Mono::Math::BigInteger* q; // 0x30
    ::Mono::Math::BigInteger* dp; // 0x38
    ::Mono::Math::BigInteger* dq; // 0x40
    ::Mono::Math::BigInteger* e; // 0x48
    ::Mono::Math::BigInteger* n; // 0x50
    ::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler* KeyGenerated; // 0x58
    ::Mono::Math::BigInteger* d; // 0x60
    ::System::Boolean keyBlinding; // 0x68
    ::System::Boolean m_disposed; // 0x69
    ::System::Boolean keypairGenerated; // 0x6A
    ::System::Boolean isCRTpossible; // 0x6B
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0408D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E040950u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_GenerateKeyPair = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateKeyPair { static constexpr ::std::uintptr_t rva = 0x1E040E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateKeyPair"; using Fn = Fn_GenerateKeyPair; };
    ::System::Void GenerateKeyPair(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GENERATEKEYPAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GENERATEKEYPAIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeySize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeySize { static constexpr ::std::uintptr_t rva = 0x1E0415D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_KeySize"; using Fn = Fn_get_KeySize; };
    ::System::Int32 get_KeySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_KEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_KEYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_KeySize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PublicOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicOnly { static constexpr ::std::uintptr_t rva = 0x1E041670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicOnly"; using Fn = Fn_get_PublicOnly; };
    ::System::Boolean get_PublicOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_PUBLICONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_PUBLICONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DecryptValue = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DecryptValue { static constexpr ::std::uintptr_t rva = 0x1E041700u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DecryptValue"; using Fn = Fn_DecryptValue; };
    ::Il2CppArray<::System::Byte>* DecryptValue(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_DECRYPTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_DECRYPTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_DecryptValue(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EncryptValue = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_EncryptValue { static constexpr ::std::uintptr_t rva = 0x1E041E60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EncryptValue"; using Fn = Fn_EncryptValue; };
    ::Il2CppArray<::System::Byte>* EncryptValue(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_ENCRYPTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_ENCRYPTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_EncryptValue(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ExportParameters = ::System::Security::Cryptography::RSAParameters (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExportParameters { static constexpr ::std::uintptr_t rva = 0x1E042070u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ExportParameters"; using Fn = Fn_ExportParameters; };
    ::System::Security::Cryptography::RSAParameters ExportParameters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_EXPORTPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSAParameters (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_EXPORTPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Security::Cryptography::RSAParameters CallVirtual_ExportParameters(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::RSAParameters>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ImportParameters = ::System::Void (*)(void*, ::System::Security::Cryptography::RSAParameters, const ::MethodInfo*);
    struct Hook_ImportParameters { static constexpr ::std::uintptr_t rva = 0x1E0423F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ImportParameters"; using Fn = Fn_ImportParameters; };
    ::System::Void ImportParameters(::System::Security::Cryptography::RSAParameters a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_IMPORTPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::RSAParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_IMPORTPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportParameters(::System::Security::Cryptography::RSAParameters a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E0409C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_add_KeyGenerated = ::System::Void (*)(void*, ::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler*, const ::MethodInfo*);
    struct Hook_add_KeyGenerated { static constexpr ::std::uintptr_t rva = 0x1E042A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_KeyGenerated"; using Fn = Fn_add_KeyGenerated; };
    ::System::Void add_KeyGenerated(::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_ADD_KEYGENERATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_ADD_KEYGENERATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_KeyGenerated = ::System::Void (*)(void*, ::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_KeyGenerated { static constexpr ::std::uintptr_t rva = 0x1E042AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_KeyGenerated"; using Fn = Fn_remove_KeyGenerated; };
    ::System::Void remove_KeyGenerated(::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_REMOVE_KEYGENERATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_REMOVE_KEYGENERATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToXmlString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToXmlString { static constexpr ::std::uintptr_t rva = 0x1E042B40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToXmlString"; using Fn = Fn_ToXmlString; };
    ::System::String* ToXmlString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_TOXMLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_TOXMLSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToXmlString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_IsCrtPossible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCrtPossible { static constexpr ::std::uintptr_t rva = 0x1E043020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCrtPossible"; using Fn = Fn_get_IsCrtPossible; };
    ::System::Boolean get_IsCrtPossible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_ISCRTPOSSIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GET_ISCRTPOSSIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPaddedValue = ::Il2CppArray<::System::Byte>* (*)(void*, ::Mono::Math::BigInteger*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPaddedValue { static constexpr ::std::uintptr_t rva = 0x1E041DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaddedValue"; using Fn = Fn_GetPaddedValue; };
    ::Il2CppArray<::System::Byte>* GetPaddedValue(::Mono::Math::BigInteger* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GETPADDEDVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Mono::Math::BigInteger*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_GETPADDEDVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAManaged) == 0x70, "RSAManaged size mismatch");
static_assert(offsetof(RSAManaged, qInv) == 0x20, "RSAManaged.qInv offset mismatch");
static_assert(offsetof(RSAManaged, p) == 0x28, "RSAManaged.p offset mismatch");
static_assert(offsetof(RSAManaged, q) == 0x30, "RSAManaged.q offset mismatch");
static_assert(offsetof(RSAManaged, dp) == 0x38, "RSAManaged.dp offset mismatch");
static_assert(offsetof(RSAManaged, dq) == 0x40, "RSAManaged.dq offset mismatch");
static_assert(offsetof(RSAManaged, e) == 0x48, "RSAManaged.e offset mismatch");
static_assert(offsetof(RSAManaged, n) == 0x50, "RSAManaged.n offset mismatch");
static_assert(offsetof(RSAManaged, KeyGenerated) == 0x58, "RSAManaged.KeyGenerated offset mismatch");
static_assert(offsetof(RSAManaged, d) == 0x60, "RSAManaged.d offset mismatch");
static_assert(offsetof(RSAManaged, keyBlinding) == 0x68, "RSAManaged.keyBlinding offset mismatch");
static_assert(offsetof(RSAManaged, m_disposed) == 0x69, "RSAManaged.m_disposed offset mismatch");
static_assert(offsetof(RSAManaged, keypairGenerated) == 0x6A, "RSAManaged.keypairGenerated offset mismatch");
static_assert(offsetof(RSAManaged, isCRTpossible) == 0x6B, "RSAManaged.isCRTpossible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
