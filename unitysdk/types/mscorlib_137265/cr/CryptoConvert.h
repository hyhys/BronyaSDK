#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOINT32LE_OFFSET UNITYSDK_OFFSET(0x1E036410)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOUINT32LE_OFFSET UNITYSDK_OFFSET(0x1E036480)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TRIM_OFFSET UNITYSDK_OFFSET(0x1E0364F0)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPRIVATEKEYBLOB_OFFSET UNITYSDK_OFFSET(0x1E036570)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPUBLICKEYBLOB_OFFSET UNITYSDK_OFFSET(0x1E037060)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_OFFSET UNITYSDK_OFFSET(0x1E037570)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_OFFSET_2 UNITYSDK_OFFSET(0x1E037580)

namespace Mono::Security::Cryptography {
namespace offsets {
struct CryptoConvert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToInt32LE = 0x1E036410u;
    static constexpr ::std::uintptr_t kRva_ToUInt32LE = 0x1E036480u;
    static constexpr ::std::uintptr_t kRva_Trim = 0x1E0364F0u;
    static constexpr ::std::uintptr_t kRva_FromCapiPrivateKeyBlob = 0x1E036570u;
    static constexpr ::std::uintptr_t kRva_FromCapiPublicKeyBlob = 0x1E037060u;
    static constexpr ::std::uintptr_t kRva_FromCapiKeyBlob = 0x1E037570u;
    static constexpr ::std::uintptr_t kRva_FromCapiKeyBlob_2 = 0x1E037580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CryptoConvert_TypeDefinitionIndex = 64u;
#pragma pack(push, 1)
class CryptoConvert : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToInt32LE = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToInt32LE { static constexpr ::std::uintptr_t rva = 0x1E036410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32LE"; using Fn = Fn_ToInt32LE; };
    static ::System::Int32 ToInt32LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOINT32LE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOINT32LE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt32LE = ::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToUInt32LE { static constexpr ::std::uintptr_t rva = 0x1E036480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt32LE"; using Fn = Fn_ToUInt32LE; };
    static ::System::UInt32 ToUInt32LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOUINT32LE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TOUINT32LE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Trim = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Trim { static constexpr ::std::uintptr_t rva = 0x1E0364F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trim"; using Fn = Fn_Trim; };
    static ::Il2CppArray<::System::Byte>* Trim(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TRIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_TRIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromCapiPrivateKeyBlob = ::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FromCapiPrivateKeyBlob { static constexpr ::std::uintptr_t rva = 0x1E036570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCapiPrivateKeyBlob"; using Fn = Fn_FromCapiPrivateKeyBlob; };
    static ::System::Security::Cryptography::RSA* FromCapiPrivateKeyBlob(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPRIVATEKEYBLOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPRIVATEKEYBLOB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromCapiPublicKeyBlob = ::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FromCapiPublicKeyBlob { static constexpr ::std::uintptr_t rva = 0x1E037060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCapiPublicKeyBlob"; using Fn = Fn_FromCapiPublicKeyBlob; };
    static ::System::Security::Cryptography::RSA* FromCapiPublicKeyBlob(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPUBLICKEYBLOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIPUBLICKEYBLOB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromCapiKeyBlob = ::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FromCapiKeyBlob { static constexpr ::std::uintptr_t rva = 0x1E037570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCapiKeyBlob"; using Fn = Fn_FromCapiKeyBlob; };
    static ::System::Security::Cryptography::RSA* FromCapiKeyBlob(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromCapiKeyBlob_2 = ::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FromCapiKeyBlob_2 { static constexpr ::std::uintptr_t rva = 0x1E037580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCapiKeyBlob"; using Fn = Fn_FromCapiKeyBlob_2; };
    static ::System::Security::Cryptography::RSA* FromCapiKeyBlob_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_FROMCAPIKEYBLOB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CryptoConvert) == 0x10, "CryptoConvert size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
