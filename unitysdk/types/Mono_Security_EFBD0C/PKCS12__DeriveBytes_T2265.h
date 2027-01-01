#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_CTOR_OFFSET UNITYSDK_OFFSET(0x1E003870)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E00CD10)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_HASHNAME_OFFSET UNITYSDK_OFFSET(0x1E00C590)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1E00C5A0)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x1E003880)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_SALT_OFFSET UNITYSDK_OFFSET(0x1E003980)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_ADJUST_OFFSET UNITYSDK_OFFSET(0x1E00C5B0)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVE_OFFSET UNITYSDK_OFFSET(0x1E00C670)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEKEY_OFFSET UNITYSDK_OFFSET(0x1E003A60)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEIV_OFFSET UNITYSDK_OFFSET(0x1E003AD0)
#define MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEMAC_OFFSET UNITYSDK_OFFSET(0x1E0060D0)

namespace Mono::Security::X509 {
namespace offsets {
struct PKCS12__DeriveBytes_T2265_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2265u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__password = 0x10u;
    static constexpr ::std::size_t kField__hashName = 0x18u;
    static constexpr ::std::size_t kField__salt = 0x20u;
    static constexpr ::std::size_t kField__iterations = 0x28u;
    static constexpr ::std::uint32_t kStatic_keyDiversifier = 0x3C7B0u;
    static constexpr ::std::uint32_t kStatic_ivDiversifier = 0x3C7B8u;
    static constexpr ::std::uint32_t kStatic_macDiversifier = 0x3C7C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E003870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E00CD10u;
    static constexpr ::std::uintptr_t kRva_set_HashName = 0x1E00C590u;
    static constexpr ::std::uintptr_t kRva_set_IterationCount = 0x1E00C5A0u;
    static constexpr ::std::uintptr_t kRva_set_Password = 0x1E003880u;
    static constexpr ::std::uintptr_t kRva_set_Salt = 0x1E003980u;
    static constexpr ::std::uintptr_t kRva_Adjust = 0x1E00C5B0u;
    static constexpr ::std::uintptr_t kRva_Derive = 0x1E00C670u;
    static constexpr ::std::uintptr_t kRva_DeriveKey = 0x1E003A60u;
    static constexpr ::std::uintptr_t kRva_DeriveIV = 0x1E003AD0u;
    static constexpr ::std::uintptr_t kRva_DeriveMAC = 0x1E0060D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS12__DeriveBytes_T2265_TypeDefinitionIndex = 2265u;
#pragma pack(push, 1)
class PKCS12__DeriveBytes_T2265 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* _password; // 0x10
    ::System::String* _hashName; // 0x18
    ::Il2CppArray<::System::Byte>* _salt; // 0x20
    ::System::Int32 _iterations; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_keyDiversifier() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS12__DeriveBytes_T2265_TypeDefinitionIndex, 0x3C7B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_ivDiversifier() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS12__DeriveBytes_T2265_TypeDefinitionIndex, 0x3C7B8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_macDiversifier() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS12__DeriveBytes_T2265_TypeDefinitionIndex, 0x3C7C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E003870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E00CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_HashName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HashName { static constexpr ::std::uintptr_t rva = 0x1E00C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HashName"; using Fn = Fn_set_HashName; };
    ::System::Void set_HashName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_HASHNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_HASHNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IterationCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IterationCount { static constexpr ::std::uintptr_t rva = 0x1E00C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IterationCount"; using Fn = Fn_set_IterationCount; };
    ::System::Void set_IterationCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_ITERATIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_ITERATIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Password = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Password { static constexpr ::std::uintptr_t rva = 0x1E003880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Password"; using Fn = Fn_set_Password; };
    ::System::Void set_Password(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_PASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_PASSWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Salt = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Salt { static constexpr ::std::uintptr_t rva = 0x1E003980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Salt"; using Fn = Fn_set_Salt; };
    ::System::Void set_Salt(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_SALT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_SET_SALT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Adjust = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Adjust { static constexpr ::std::uintptr_t rva = 0x1E00C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Adjust"; using Fn = Fn_Adjust; };
    ::System::Void Adjust(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_ADJUST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_ADJUST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Derive = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Derive { static constexpr ::std::uintptr_t rva = 0x1E00C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Derive"; using Fn = Fn_Derive; };
    ::Il2CppArray<::System::Byte>* Derive(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeriveKey = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DeriveKey { static constexpr ::std::uintptr_t rva = 0x1E003A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeriveKey"; using Fn = Fn_DeriveKey; };
    ::Il2CppArray<::System::Byte>* DeriveKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeriveIV = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DeriveIV { static constexpr ::std::uintptr_t rva = 0x1E003AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeriveIV"; using Fn = Fn_DeriveIV; };
    ::Il2CppArray<::System::Byte>* DeriveIV(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEIV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEIV_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeriveMAC = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DeriveMAC { static constexpr ::std::uintptr_t rva = 0x1E0060D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeriveMAC"; using Fn = Fn_DeriveMAC; };
    ::Il2CppArray<::System::Byte>* DeriveMAC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEMAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DERIVEBYTES_T2265_DERIVEMAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS12__DeriveBytes_T2265) == 0x30, "PKCS12__DeriveBytes_T2265 size mismatch");
static_assert(offsetof(PKCS12__DeriveBytes_T2265, _password) == 0x10, "PKCS12__DeriveBytes_T2265._password offset mismatch");
static_assert(offsetof(PKCS12__DeriveBytes_T2265, _hashName) == 0x18, "PKCS12__DeriveBytes_T2265._hashName offset mismatch");
static_assert(offsetof(PKCS12__DeriveBytes_T2265, _salt) == 0x20, "PKCS12__DeriveBytes_T2265._salt offset mismatch");
static_assert(offsetof(PKCS12__DeriveBytes_T2265, _iterations) == 0x28, "PKCS12__DeriveBytes_T2265._iterations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509
