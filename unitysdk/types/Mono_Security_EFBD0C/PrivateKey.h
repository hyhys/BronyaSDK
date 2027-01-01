#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF1360)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_GET_RSA_OFFSET UNITYSDK_OFFSET(0x1DFF1990)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DERIVEKEY_OFFSET UNITYSDK_OFFSET(0x1DFF19A0)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFF1410)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_OFFSET UNITYSDK_OFFSET(0x1DFF1C40)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_OFFSET_2 UNITYSDK_OFFSET(0x1DFF1C50)

namespace Mono::Security::Authenticode {
namespace offsets {
struct PrivateKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2313u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsa = 0x10u;
    static constexpr ::std::size_t kField_keyType = 0x18u;
    static constexpr ::std::size_t kField_encrypted = 0x1Cu;
    static constexpr ::std::size_t kField_weak = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF1360u;
    static constexpr ::std::uintptr_t kRva_get_RSA = 0x1DFF1990u;
    static constexpr ::std::uintptr_t kRva_DeriveKey = 0x1DFF19A0u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFF1410u;
    static constexpr ::std::uintptr_t kRva_CreateFromFile = 0x1DFF1C40u;
    static constexpr ::std::uintptr_t kRva_CreateFromFile_2 = 0x1DFF1C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrivateKey_TypeDefinitionIndex = 2313u;
#pragma pack(push, 1)
class PrivateKey : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::RSA* rsa; // 0x10
    ::System::Int32 keyType; // 0x18
    ::System::Boolean encrypted; // 0x1C
    ::System::Boolean weak; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RSA = ::System::Security::Cryptography::RSA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RSA { static constexpr ::std::uintptr_t rva = 0x1DFF1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RSA"; using Fn = Fn_get_RSA; };
    ::System::Security::Cryptography::RSA* get_RSA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_GET_RSA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_GET_RSA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeriveKey = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeriveKey { static constexpr ::std::uintptr_t rva = 0x1DFF19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeriveKey"; using Fn = Fn_DeriveKey; };
    ::Il2CppArray<::System::Byte>* DeriveKey(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DERIVEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DERIVEKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Decode = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFF1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Boolean Decode(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DECODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFromFile = ::Mono::Security::Authenticode::PrivateKey* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateFromFile { static constexpr ::std::uintptr_t rva = 0x1DFF1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromFile"; using Fn = Fn_CreateFromFile; };
    static ::Mono::Security::Authenticode::PrivateKey* CreateFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Authenticode::PrivateKey* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromFile_2 = ::Mono::Security::Authenticode::PrivateKey* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateFromFile_2 { static constexpr ::std::uintptr_t rva = 0x1DFF1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromFile"; using Fn = Fn_CreateFromFile_2; };
    static ::Mono::Security::Authenticode::PrivateKey* CreateFromFile_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Authenticode::PrivateKey* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrivateKey) == 0x20, "PrivateKey size mismatch");
static_assert(offsetof(PrivateKey, rsa) == 0x10, "PrivateKey.rsa offset mismatch");
static_assert(offsetof(PrivateKey, keyType) == 0x18, "PrivateKey.keyType offset mismatch");
static_assert(offsetof(PrivateKey, encrypted) == 0x1C, "PrivateKey.encrypted offset mismatch");
static_assert(offsetof(PrivateKey, weak) == 0x1D, "PrivateKey.weak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Authenticode
