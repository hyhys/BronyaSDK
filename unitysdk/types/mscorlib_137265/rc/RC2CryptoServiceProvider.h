#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/rc/RC2.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31F9C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E32DC50)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GET_EFFECTIVEKEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E32D2D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CREATEENCRYPTOR_OFFSET UNITYSDK_OFFSET(0x1E32D2E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CREATEDECRYPTOR_OFFSET UNITYSDK_OFFSET(0x1E32DA80)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GENERATEKEY_OFFSET UNITYSDK_OFFSET(0x1E32DB20)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GENERATEIV_OFFSET UNITYSDK_OFFSET(0x1E32DBC0)

namespace System::Security::Cryptography {
namespace offsets {
struct RC2CryptoServiceProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1040u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_use40bitSalt = 0x50u;
    static constexpr ::std::uint32_t kStatic_s_legalKeySizes = 0x22280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31F9C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E32DC50u;
    static constexpr ::std::uintptr_t kRva_get_EffectiveKeySize = 0x1E32D2D0u;
    static constexpr int kSlot_get_EffectiveKeySize = 26;
    static constexpr ::std::uintptr_t kRva_CreateEncryptor = 0x1E32D2E0u;
    static constexpr int kSlot_CreateEncryptor = 21;
    static constexpr ::std::uintptr_t kRva_CreateDecryptor = 0x1E32DA80u;
    static constexpr int kSlot_CreateDecryptor = 23;
    static constexpr ::std::uintptr_t kRva_GenerateKey = 0x1E32DB20u;
    static constexpr int kSlot_GenerateKey = 24;
    static constexpr ::std::uintptr_t kRva_GenerateIV = 0x1E32DBC0u;
    static constexpr int kSlot_GenerateIV = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RC2CryptoServiceProvider_TypeDefinitionIndex = 1040u;
#pragma pack(push, 1)
class RC2CryptoServiceProvider : public ::System::Security::Cryptography::RC2 {
public:
    ::System::Boolean m_use40bitSalt; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalKeySizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(RC2CryptoServiceProvider_TypeDefinitionIndex, 0x22280u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E32DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EffectiveKeySize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveKeySize { static constexpr ::std::uintptr_t rva = 0x1E32D2D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_EffectiveKeySize"; using Fn = Fn_get_EffectiveKeySize; };
    ::System::Int32 get_EffectiveKeySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GET_EFFECTIVEKEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GET_EFFECTIVEKEYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EffectiveKeySize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_CreateEncryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateEncryptor { static constexpr ::std::uintptr_t rva = 0x1E32D2E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CreateEncryptor"; using Fn = Fn_CreateEncryptor; };
    ::System::Security::Cryptography::ICryptoTransform* CreateEncryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CREATEENCRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CREATEENCRYPTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateEncryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_CreateDecryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateDecryptor { static constexpr ::std::uintptr_t rva = 0x1E32DA80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CreateDecryptor"; using Fn = Fn_CreateDecryptor; };
    ::System::Security::Cryptography::ICryptoTransform* CreateDecryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CREATEDECRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_CREATEDECRYPTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateDecryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_GenerateKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateKey { static constexpr ::std::uintptr_t rva = 0x1E32DB20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GenerateKey"; using Fn = Fn_GenerateKey; };
    ::System::Void GenerateKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GENERATEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GENERATEKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateKey() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GenerateIV = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateIV { static constexpr ::std::uintptr_t rva = 0x1E32DBC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GenerateIV"; using Fn = Fn_GenerateIV; };
    ::System::Void GenerateIV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GENERATEIV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2CRYPTOSERVICEPROVIDER_GENERATEIV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateIV() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RC2CryptoServiceProvider) == 0x58, "RC2CryptoServiceProvider size mismatch");
static_assert(offsetof(RC2CryptoServiceProvider, m_use40bitSalt) == 0x50, "RC2CryptoServiceProvider.m_use40bitSalt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
