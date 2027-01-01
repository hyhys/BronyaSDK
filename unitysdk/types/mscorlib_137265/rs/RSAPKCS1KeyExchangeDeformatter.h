#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsymmetricKeyExchangeDeformatter.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E098090)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_DECRYPTKEYEXCHANGE_OFFSET UNITYSDK_OFFSET(0x1E09ACC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_GET_OVERRIDESDECRYPT_OFFSET UNITYSDK_OFFSET(0x1E09AFA0)

namespace System::Security::Cryptography {
namespace offsets {
struct RSAPKCS1KeyExchangeDeformatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1053u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rsaKey = 0x10u;
    static constexpr ::std::size_t kField__rsaOverridesDecrypt = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E098090u;
    static constexpr ::std::uintptr_t kRva_DecryptKeyExchange = 0x1E09ACC0u;
    static constexpr int kSlot_DecryptKeyExchange = 4;
    static constexpr ::std::uintptr_t kRva_get_OverridesDecrypt = 0x1E09AFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAPKCS1KeyExchangeDeformatter_TypeDefinitionIndex = 1053u;
#pragma pack(push, 1)
class RSAPKCS1KeyExchangeDeformatter : public ::System::Security::Cryptography::AsymmetricKeyExchangeDeformatter {
public:
    ::System::Security::Cryptography::RSA* _rsaKey; // 0x10
    ::std::uint8_t _rsaOverridesDecrypt[0x2]; // 0x18 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E098090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::AsymmetricAlgorithm* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DecryptKeyExchange = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DecryptKeyExchange { static constexpr ::std::uintptr_t rva = 0x1E09ACC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DecryptKeyExchange"; using Fn = Fn_DecryptKeyExchange; };
    ::Il2CppArray<::System::Byte>* DecryptKeyExchange(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_DECRYPTKEYEXCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_DECRYPTKEYEXCHANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_DecryptKeyExchange(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_OverridesDecrypt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverridesDecrypt { static constexpr ::std::uintptr_t rva = 0x1E09AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverridesDecrypt"; using Fn = Fn_get_OverridesDecrypt; };
    ::System::Boolean get_OverridesDecrypt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_GET_OVERRIDESDECRYPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAPKCS1KEYEXCHANGEDEFORMATTER_GET_OVERRIDESDECRYPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAPKCS1KeyExchangeDeformatter) == 0x20, "RSAPKCS1KeyExchangeDeformatter size mismatch");
static_assert(offsetof(RSAPKCS1KeyExchangeDeformatter, _rsaKey) == 0x10, "RSAPKCS1KeyExchangeDeformatter._rsaKey offset mismatch");
static_assert(offsetof(RSAPKCS1KeyExchangeDeformatter, _rsaOverridesDecrypt) == 0x18, "RSAPKCS1KeyExchangeDeformatter._rsaOverridesDecrypt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
