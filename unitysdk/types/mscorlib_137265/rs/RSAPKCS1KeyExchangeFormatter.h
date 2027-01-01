#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsymmetricKeyExchangeFormatter.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E098360)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_GET_RNG_OFFSET UNITYSDK_OFFSET(0x1E09B120)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_CREATEKEYEXCHANGE_OFFSET UNITYSDK_OFFSET(0x1E09B130)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_GET_OVERRIDESENCRYPT_OFFSET UNITYSDK_OFFSET(0x1E09B5F0)

namespace System::Security::Cryptography {
namespace offsets {
struct RSAPKCS1KeyExchangeFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1054u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RngValue = 0x10u;
    static constexpr ::std::size_t kField__rsaKey = 0x18u;
    static constexpr ::std::size_t kField__rsaOverridesEncrypt = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E098360u;
    static constexpr ::std::uintptr_t kRva_get_Rng = 0x1E09B120u;
    static constexpr ::std::uintptr_t kRva_CreateKeyExchange = 0x1E09B130u;
    static constexpr int kSlot_CreateKeyExchange = 4;
    static constexpr ::std::uintptr_t kRva_get_OverridesEncrypt = 0x1E09B5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAPKCS1KeyExchangeFormatter_TypeDefinitionIndex = 1054u;
#pragma pack(push, 1)
class RSAPKCS1KeyExchangeFormatter : public ::System::Security::Cryptography::AsymmetricKeyExchangeFormatter {
public:
    ::System::Security::Cryptography::RandomNumberGenerator* RngValue; // 0x10
    ::System::Security::Cryptography::RSA* _rsaKey; // 0x18
    ::std::uint8_t _rsaOverridesEncrypt[0x2]; // 0x20 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E098360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::AsymmetricAlgorithm* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rng = ::System::Security::Cryptography::RandomNumberGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rng { static constexpr ::std::uintptr_t rva = 0x1E09B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rng"; using Fn = Fn_get_Rng; };
    ::System::Security::Cryptography::RandomNumberGenerator* get_Rng(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_GET_RNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_GET_RNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateKeyExchange = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateKeyExchange { static constexpr ::std::uintptr_t rva = 0x1E09B130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateKeyExchange"; using Fn = Fn_CreateKeyExchange; };
    ::Il2CppArray<::System::Byte>* CreateKeyExchange(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_CREATEKEYEXCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_CREATEKEYEXCHANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_CreateKeyExchange(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_OverridesEncrypt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverridesEncrypt { static constexpr ::std::uintptr_t rva = 0x1E09B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverridesEncrypt"; using Fn = Fn_get_OverridesEncrypt; };
    ::System::Boolean get_OverridesEncrypt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_GET_OVERRIDESENCRYPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEFORMATTER_GET_OVERRIDESENCRYPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAPKCS1KeyExchangeFormatter) == 0x28, "RSAPKCS1KeyExchangeFormatter size mismatch");
static_assert(offsetof(RSAPKCS1KeyExchangeFormatter, RngValue) == 0x10, "RSAPKCS1KeyExchangeFormatter.RngValue offset mismatch");
static_assert(offsetof(RSAPKCS1KeyExchangeFormatter, _rsaKey) == 0x18, "RSAPKCS1KeyExchangeFormatter._rsaKey offset mismatch");
static_assert(offsetof(RSAPKCS1KeyExchangeFormatter, _rsaOverridesEncrypt) == 0x20, "RSAPKCS1KeyExchangeFormatter._rsaOverridesEncrypt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
