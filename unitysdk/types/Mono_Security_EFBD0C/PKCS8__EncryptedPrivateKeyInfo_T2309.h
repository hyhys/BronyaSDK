#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF5A40)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFF5A50)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0x1DFF5DA0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ENCRYPTEDDATA_OFFSET UNITYSDK_OFFSET(0x1DFF5DB0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_SALT_OFFSET UNITYSDK_OFFSET(0x1DFF5E90)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFF5FC0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFF5A60)

namespace Mono::Security::Cryptography {
namespace offsets {
struct PKCS8__EncryptedPrivateKeyInfo_T2309_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2309u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__salt = 0x10u;
    static constexpr ::std::size_t kField__algorithm = 0x18u;
    static constexpr ::std::size_t kField__data = 0x20u;
    static constexpr ::std::size_t kField__iterations = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF5A40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFF5A50u;
    static constexpr ::std::uintptr_t kRva_get_Algorithm = 0x1DFF5DA0u;
    static constexpr ::std::uintptr_t kRva_get_EncryptedData = 0x1DFF5DB0u;
    static constexpr ::std::uintptr_t kRva_get_Salt = 0x1DFF5E90u;
    static constexpr ::std::uintptr_t kRva_get_IterationCount = 0x1DFF5FC0u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFF5A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS8__EncryptedPrivateKeyInfo_T2309_TypeDefinitionIndex = 2309u;
#pragma pack(push, 1)
class PKCS8__EncryptedPrivateKeyInfo_T2309 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* _salt; // 0x10
    ::System::String* _algorithm; // 0x18
    ::Il2CppArray<::System::Byte>* _data; // 0x20
    ::System::Int32 _iterations; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFF5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Algorithm = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Algorithm { static constexpr ::std::uintptr_t rva = 0x1DFF5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Algorithm"; using Fn = Fn_get_Algorithm; };
    ::System::String* get_Algorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncryptedData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncryptedData { static constexpr ::std::uintptr_t rva = 0x1DFF5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncryptedData"; using Fn = Fn_get_EncryptedData; };
    ::Il2CppArray<::System::Byte>* get_EncryptedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ENCRYPTEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ENCRYPTEDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Salt = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Salt { static constexpr ::std::uintptr_t rva = 0x1DFF5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Salt"; using Fn = Fn_get_Salt; };
    ::Il2CppArray<::System::Byte>* get_Salt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_SALT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_SALT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IterationCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IterationCount { static constexpr ::std::uintptr_t rva = 0x1DFF5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IterationCount"; using Fn = Fn_get_IterationCount; };
    ::System::Int32 get_IterationCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ITERATIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_GET_ITERATIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFF5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_ENCRYPTEDPRIVATEKEYINFO_T2309_DECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS8__EncryptedPrivateKeyInfo_T2309) == 0x30, "PKCS8__EncryptedPrivateKeyInfo_T2309 size mismatch");
static_assert(offsetof(PKCS8__EncryptedPrivateKeyInfo_T2309, _salt) == 0x10, "PKCS8__EncryptedPrivateKeyInfo_T2309._salt offset mismatch");
static_assert(offsetof(PKCS8__EncryptedPrivateKeyInfo_T2309, _algorithm) == 0x18, "PKCS8__EncryptedPrivateKeyInfo_T2309._algorithm offset mismatch");
static_assert(offsetof(PKCS8__EncryptedPrivateKeyInfo_T2309, _data) == 0x20, "PKCS8__EncryptedPrivateKeyInfo_T2309._data offset mismatch");
static_assert(offsetof(PKCS8__EncryptedPrivateKeyInfo_T2309, _iterations) == 0x28, "PKCS8__EncryptedPrivateKeyInfo_T2309._iterations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
