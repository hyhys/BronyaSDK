#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsymmetricKeyExchangeFormatter.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0982C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_CREATEKEYEXCHANGE_OFFSET UNITYSDK_OFFSET(0x1E09A820)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_GET_OVERRIDESENCRYPT_OFFSET UNITYSDK_OFFSET(0x1E09AA90)

namespace System::Security::Cryptography {
namespace offsets {
struct RSAOAEPKeyExchangeFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1052u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rsaKey = 0x10u;
    static constexpr ::std::size_t kField__rsaOverridesEncrypt = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0982C0u;
    static constexpr ::std::uintptr_t kRva_CreateKeyExchange = 0x1E09A820u;
    static constexpr int kSlot_CreateKeyExchange = 4;
    static constexpr ::std::uintptr_t kRva_get_OverridesEncrypt = 0x1E09AA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAOAEPKeyExchangeFormatter_TypeDefinitionIndex = 1052u;
#pragma pack(push, 1)
class RSAOAEPKeyExchangeFormatter : public ::System::Security::Cryptography::AsymmetricKeyExchangeFormatter {
public:
    ::System::Security::Cryptography::RSA* _rsaKey; // 0x10
    ::std::uint8_t _rsaOverridesEncrypt[0x2]; // 0x18 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0982C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::AsymmetricAlgorithm* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateKeyExchange = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateKeyExchange { static constexpr ::std::uintptr_t rva = 0x1E09A820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateKeyExchange"; using Fn = Fn_CreateKeyExchange; };
    ::Il2CppArray<::System::Byte>* CreateKeyExchange(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_CREATEKEYEXCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_CREATEKEYEXCHANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_CreateKeyExchange(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_OverridesEncrypt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverridesEncrypt { static constexpr ::std::uintptr_t rva = 0x1E09AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverridesEncrypt"; using Fn = Fn_get_OverridesEncrypt; };
    ::System::Boolean get_OverridesEncrypt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_GET_OVERRIDESENCRYPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAOAEPKEYEXCHANGEFORMATTER_GET_OVERRIDESENCRYPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAOAEPKeyExchangeFormatter) == 0x20, "RSAOAEPKeyExchangeFormatter size mismatch");
static_assert(offsetof(RSAOAEPKeyExchangeFormatter, _rsaKey) == 0x10, "RSAOAEPKeyExchangeFormatter._rsaKey offset mismatch");
static_assert(offsetof(RSAOAEPKeyExchangeFormatter, _rsaOverridesEncrypt) == 0x18, "RSAOAEPKeyExchangeFormatter._rsaOverridesEncrypt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
