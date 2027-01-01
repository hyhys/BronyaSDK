#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ds/DSAParameters.h"

#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF5FD0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFF6030)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_GET_PRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x1DFF6460)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFF60A0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_REMOVELEADINGZERO_OFFSET UNITYSDK_OFFSET(0x1DFF6540)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x1DFF65B0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODERSA_OFFSET UNITYSDK_OFFSET(0x1DFF6650)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET UNITYSDK_OFFSET(0x1DFF6C70)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODEDSA_OFFSET UNITYSDK_OFFSET(0x1DFF6EB0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET_2 UNITYSDK_OFFSET(0x1DFF7080)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET_3 UNITYSDK_OFFSET(0x1DFF7190)

namespace Mono::Security::Cryptography {
namespace offsets {
struct PKCS8__PrivateKeyInfo_T2308_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2308u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__key = 0x10u;
    static constexpr ::std::size_t kField__list = 0x18u;
    static constexpr ::std::size_t kField__algorithm = 0x20u;
    static constexpr ::std::size_t kField__version = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF5FD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFF6030u;
    static constexpr ::std::uintptr_t kRva_get_PrivateKey = 0x1DFF6460u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFF60A0u;
    static constexpr ::std::uintptr_t kRva_RemoveLeadingZero = 0x1DFF6540u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x1DFF65B0u;
    static constexpr ::std::uintptr_t kRva_DecodeRSA = 0x1DFF6650u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x1DFF6C70u;
    static constexpr ::std::uintptr_t kRva_DecodeDSA = 0x1DFF6EB0u;
    static constexpr ::std::uintptr_t kRva_Encode_2 = 0x1DFF7080u;
    static constexpr ::std::uintptr_t kRva_Encode_3 = 0x1DFF7190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS8__PrivateKeyInfo_T2308_TypeDefinitionIndex = 2308u;
#pragma pack(push, 1)
class PKCS8__PrivateKeyInfo_T2308 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* _key; // 0x10
    ::System::Collections::ArrayList* _list; // 0x18
    ::System::String* _algorithm; // 0x20
    ::System::Int32 _version; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFF6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateKey = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateKey { static constexpr ::std::uintptr_t rva = 0x1DFF6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateKey"; using Fn = Fn_get_PrivateKey; };
    ::Il2CppArray<::System::Byte>* get_PrivateKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_GET_PRIVATEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_GET_PRIVATEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFF60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveLeadingZero = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RemoveLeadingZero { static constexpr ::std::uintptr_t rva = 0x1DFF6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLeadingZero"; using Fn = Fn_RemoveLeadingZero; };
    static ::Il2CppArray<::System::Byte>* RemoveLeadingZero(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_REMOVELEADINGZERO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_REMOVELEADINGZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Normalize = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x1DFF65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    static ::Il2CppArray<::System::Byte>* Normalize(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_NORMALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_NORMALIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecodeRSA = ::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DecodeRSA { static constexpr ::std::uintptr_t rva = 0x1DFF6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeRSA"; using Fn = Fn_DecodeRSA; };
    static ::System::Security::Cryptography::RSA* DecodeRSA(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODERSA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODERSA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Encode = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x1DFF6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    static ::Il2CppArray<::System::Byte>* Encode(::System::Security::Cryptography::RSA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecodeDSA = ::System::Security::Cryptography::DSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::DSAParameters, const ::MethodInfo*);
    struct Hook_DecodeDSA { static constexpr ::std::uintptr_t rva = 0x1DFF6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeDSA"; using Fn = Fn_DecodeDSA; };
    static ::System::Security::Cryptography::DSA* DecodeDSA(::Il2CppArray<::System::Byte>* a1, ::System::Security::Cryptography::DSAParameters a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODEDSA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::DSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::DSAParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_DECODEDSA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Encode_2 = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::DSA*, const ::MethodInfo*);
    struct Hook_Encode_2 { static constexpr ::std::uintptr_t rva = 0x1DFF7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode_2; };
    static ::Il2CppArray<::System::Byte>* Encode_2(::System::Security::Cryptography::DSA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::DSA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Encode_3 = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*);
    struct Hook_Encode_3 { static constexpr ::std::uintptr_t rva = 0x1DFF7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode_3; };
    static ::Il2CppArray<::System::Byte>* Encode_3(::System::Security::Cryptography::AsymmetricAlgorithm* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_PRIVATEKEYINFO_T2308_ENCODE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS8__PrivateKeyInfo_T2308) == 0x30, "PKCS8__PrivateKeyInfo_T2308 size mismatch");
static_assert(offsetof(PKCS8__PrivateKeyInfo_T2308, _key) == 0x10, "PKCS8__PrivateKeyInfo_T2308._key offset mismatch");
static_assert(offsetof(PKCS8__PrivateKeyInfo_T2308, _list) == 0x18, "PKCS8__PrivateKeyInfo_T2308._list offset mismatch");
static_assert(offsetof(PKCS8__PrivateKeyInfo_T2308, _algorithm) == 0x20, "PKCS8__PrivateKeyInfo_T2308._algorithm offset mismatch");
static_assert(offsetof(PKCS8__PrivateKeyInfo_T2308, _version) == 0x28, "PKCS8__PrivateKeyInfo_T2308._version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
