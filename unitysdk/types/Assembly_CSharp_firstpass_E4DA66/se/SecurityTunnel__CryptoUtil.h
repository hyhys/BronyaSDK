#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9DA820)
#define MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_UPDATEENCODEIV_OFFSET UNITYSDK_OFFSET(0xB9E7E30)
#define MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_UPDATEDECODEIV_OFFSET UNITYSDK_OFFSET(0xB9E7EA0)
#define MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_RSAENCRYPT_OFFSET UNITYSDK_OFFSET(0xB9D9160)
#define MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_RSADECRYPT_OFFSET UNITYSDK_OFFSET(0xB9D9E20)
#define MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_AESCBCENCRYPT_OFFSET UNITYSDK_OFFSET(0xB9D8DF0)
#define MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_AESCBCDECRYPT_OFFSET UNITYSDK_OFFSET(0xB9D9AA0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__CryptoUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48260u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_decodeIV = 0x18u;
    static constexpr ::std::size_t kField_encodeIV = 0x20u;
    static constexpr ::std::size_t kField_rm = 0x28u;
    static constexpr ::std::uint32_t kStatic_decryptor = 0xB170u;
    static constexpr ::std::uint32_t kStatic_encryptor = 0xB178u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9DA820u;
    static constexpr ::std::uintptr_t kRva_UpdateEncodeIV = 0xB9E7E30u;
    static constexpr ::std::uintptr_t kRva_UpdateDecodeIV = 0xB9E7EA0u;
    static constexpr ::std::uintptr_t kRva_RSAEncrypt = 0xB9D9160u;
    static constexpr ::std::uintptr_t kRva_RSADecrypt = 0xB9D9E20u;
    static constexpr ::std::uintptr_t kRva_AesCbcEncrypt = 0xB9D8DF0u;
    static constexpr ::std::uintptr_t kRva_AesCbcDecrypt = 0xB9D9AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__CryptoUtil_TypeDefinitionIndex = 48260u;
#pragma pack(push, 1)
class SecurityTunnel__CryptoUtil : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* key; // 0x10
    ::Il2CppArray<::System::Byte>* decodeIV; // 0x18
    ::Il2CppArray<::System::Byte>* encodeIV; // 0x20
    ::System::Security::Cryptography::RijndaelManaged* rm; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::ICryptoTransform** StaticGet_decryptor() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::ICryptoTransform**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__CryptoUtil_TypeDefinitionIndex, 0xB170u));
    }
    [[nodiscard]] static ::System::Security::Cryptography::ICryptoTransform** StaticGet_encryptor() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::ICryptoTransform**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__CryptoUtil_TypeDefinitionIndex, 0xB178u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9DA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateEncodeIV = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_UpdateEncodeIV { static constexpr ::std::uintptr_t rva = 0xB9E7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEncodeIV"; using Fn = Fn_UpdateEncodeIV; };
    ::System::Void UpdateEncodeIV(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_UPDATEENCODEIV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_UPDATEENCODEIV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDecodeIV = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_UpdateDecodeIV { static constexpr ::std::uintptr_t rva = 0xB9E7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDecodeIV"; using Fn = Fn_UpdateDecodeIV; };
    ::System::Void UpdateDecodeIV(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_UPDATEDECODEIV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_UPDATEDECODEIV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RSAEncrypt = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RSAEncrypt { static constexpr ::std::uintptr_t rva = 0xB9D9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSAEncrypt"; using Fn = Fn_RSAEncrypt; };
    static ::Il2CppArray<::System::Byte>* RSAEncrypt(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_RSAENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_RSAENCRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RSADecrypt = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RSADecrypt { static constexpr ::std::uintptr_t rva = 0xB9D9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSADecrypt"; using Fn = Fn_RSADecrypt; };
    static ::Il2CppArray<::System::Byte>* RSADecrypt(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_RSADECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_RSADECRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AesCbcEncrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_AesCbcEncrypt { static constexpr ::std::uintptr_t rva = 0xB9D8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AesCbcEncrypt"; using Fn = Fn_AesCbcEncrypt; };
    ::Il2CppArray<::System::Byte>* AesCbcEncrypt(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_AESCBCENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_AESCBCENCRYPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AesCbcDecrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_AesCbcDecrypt { static constexpr ::std::uintptr_t rva = 0xB9D9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AesCbcDecrypt"; using Fn = Fn_AesCbcDecrypt; };
    ::Il2CppArray<::System::Byte>* AesCbcDecrypt(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_AESCBCDECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CRYPTOUTIL_AESCBCDECRYPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__CryptoUtil) == 0x30, "SecurityTunnel__CryptoUtil size mismatch");
static_assert(offsetof(SecurityTunnel__CryptoUtil, key) == 0x10, "SecurityTunnel__CryptoUtil.key offset mismatch");
static_assert(offsetof(SecurityTunnel__CryptoUtil, decodeIV) == 0x18, "SecurityTunnel__CryptoUtil.decodeIV offset mismatch");
static_assert(offsetof(SecurityTunnel__CryptoUtil, encodeIV) == 0x20, "SecurityTunnel__CryptoUtil.encodeIV offset mismatch");
static_assert(offsetof(SecurityTunnel__CryptoUtil, rm) == 0x28, "SecurityTunnel__CryptoUtil.rm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
