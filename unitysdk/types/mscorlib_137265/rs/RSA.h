#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsymmetricAlgorithm.h"
#include "unitysdk/types/mscorlib_137265/rs/RSAParameters.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3315D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_CREATE_OFFSET UNITYSDK_OFFSET(0x1E3315E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPT_OFFSET UNITYSDK_OFFSET(0x1E331630)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPT_OFFSET UNITYSDK_OFFSET(0x1E331720)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DERIVEDCLASSMUSTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1E331680)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPTVALUE_OFFSET UNITYSDK_OFFSET(0x1E331770)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPTVALUE_OFFSET UNITYSDK_OFFSET(0x1E3317D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_FROMXMLSTRING_OFFSET UNITYSDK_OFFSET(0x1E331830)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_TOXMLSTRING_OFFSET UNITYSDK_OFFSET(0x1E331E80)

namespace System::Security::Cryptography {
namespace offsets {
struct RSA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1049u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3315D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E3315E0u;
    static constexpr ::std::uintptr_t kRva_Encrypt = 0x1E331630u;
    static constexpr int kSlot_Encrypt = 10;
    static constexpr ::std::uintptr_t kRva_Decrypt = 0x1E331720u;
    static constexpr int kSlot_Decrypt = 11;
    static constexpr ::std::uintptr_t kRva_DerivedClassMustOverride = 0x1E331680u;
    static constexpr ::std::uintptr_t kRva_DecryptValue = 0x1E331770u;
    static constexpr int kSlot_DecryptValue = 12;
    static constexpr ::std::uintptr_t kRva_EncryptValue = 0x1E3317D0u;
    static constexpr int kSlot_EncryptValue = 13;
    static constexpr ::std::uintptr_t kRva_FromXmlString = 0x1E331830u;
    static constexpr int kSlot_FromXmlString = 8;
    static constexpr ::std::uintptr_t kRva_ToXmlString = 0x1E331E80u;
    static constexpr int kSlot_ToXmlString = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSA_TypeDefinitionIndex = 1049u;
#pragma pack(push, 1)
class RSA : public ::System::Security::Cryptography::AsymmetricAlgorithm {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Security::Cryptography::RSA* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E3315E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Security::Cryptography::RSA* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Encrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*);
    struct Hook_Encrypt { static constexpr ::std::uintptr_t rva = 0x1E331630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt; };
    ::Il2CppArray<::System::Byte>* Encrypt(::Il2CppArray<::System::Byte>* a1, ::System::Security::Cryptography::RSAEncryptionPadding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_Encrypt(::Il2CppArray<::System::Byte>* a1, ::System::Security::Cryptography::RSAEncryptionPadding* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_Decrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*);
    struct Hook_Decrypt { static constexpr ::std::uintptr_t rva = 0x1E331720u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt; };
    ::Il2CppArray<::System::Byte>* Decrypt(::Il2CppArray<::System::Byte>* a1, ::System::Security::Cryptography::RSAEncryptionPadding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_Decrypt(::Il2CppArray<::System::Byte>* a1, ::System::Security::Cryptography::RSAEncryptionPadding* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_DerivedClassMustOverride = ::System::Exception* (*)(const ::MethodInfo*);
    struct Hook_DerivedClassMustOverride { static constexpr ::std::uintptr_t rva = 0x1E331680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DerivedClassMustOverride"; using Fn = Fn_DerivedClassMustOverride; };
    static ::System::Exception* DerivedClassMustOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DERIVEDCLASSMUSTOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DERIVEDCLASSMUSTOVERRIDE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DecryptValue = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DecryptValue { static constexpr ::std::uintptr_t rva = 0x1E331770u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DecryptValue"; using Fn = Fn_DecryptValue; };
    ::Il2CppArray<::System::Byte>* DecryptValue(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_DecryptValue(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EncryptValue = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_EncryptValue { static constexpr ::std::uintptr_t rva = 0x1E3317D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EncryptValue"; using Fn = Fn_EncryptValue; };
    ::Il2CppArray<::System::Byte>* EncryptValue(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_EncryptValue(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_FromXmlString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FromXmlString { static constexpr ::std::uintptr_t rva = 0x1E331830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FromXmlString"; using Fn = Fn_FromXmlString; };
    ::System::Void FromXmlString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_FROMXMLSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_FROMXMLSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromXmlString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToXmlString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToXmlString { static constexpr ::std::uintptr_t rva = 0x1E331E80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToXmlString"; using Fn = Fn_ToXmlString; };
    ::System::String* ToXmlString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_TOXMLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_TOXMLSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToXmlString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSA) == 0x20, "RSA size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
