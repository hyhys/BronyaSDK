#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOINT32LE_OFFSET UNITYSDK_OFFSET(0x1DFF2EF0)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOUINT32LE_OFFSET UNITYSDK_OFFSET(0x1DFF2F60)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TRIM_OFFSET UNITYSDK_OFFSET(0x1DFF2FD0)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_FROMCAPIPRIVATEKEYBLOB_OFFSET UNITYSDK_OFFSET(0x1DFF1C30)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_FROMCAPIPRIVATEKEYBLOB_OFFSET_2 UNITYSDK_OFFSET(0x1DFF3050)
#define MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOHEX_OFFSET UNITYSDK_OFFSET(0x1DFF3D00)

namespace Mono::Security::Cryptography {
namespace offsets {
struct CryptoConvert_T2300_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2300u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToInt32LE = 0x1DFF2EF0u;
    static constexpr ::std::uintptr_t kRva_ToUInt32LE = 0x1DFF2F60u;
    static constexpr ::std::uintptr_t kRva_Trim = 0x1DFF2FD0u;
    static constexpr ::std::uintptr_t kRva_FromCapiPrivateKeyBlob = 0x1DFF1C30u;
    static constexpr ::std::uintptr_t kRva_FromCapiPrivateKeyBlob_2 = 0x1DFF3050u;
    static constexpr ::std::uintptr_t kRva_ToHex = 0x1DFF3D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CryptoConvert_T2300_TypeDefinitionIndex = 2300u;
#pragma pack(push, 1)
class CryptoConvert_T2300 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToInt32LE = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToInt32LE { static constexpr ::std::uintptr_t rva = 0x1DFF2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32LE"; using Fn = Fn_ToInt32LE; };
    static ::System::Int32 ToInt32LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOINT32LE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOINT32LE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUInt32LE = ::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToUInt32LE { static constexpr ::std::uintptr_t rva = 0x1DFF2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt32LE"; using Fn = Fn_ToUInt32LE; };
    static ::System::UInt32 ToUInt32LE(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOUINT32LE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOUINT32LE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Trim = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Trim { static constexpr ::std::uintptr_t rva = 0x1DFF2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trim"; using Fn = Fn_Trim; };
    static ::Il2CppArray<::System::Byte>* Trim(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TRIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TRIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromCapiPrivateKeyBlob = ::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FromCapiPrivateKeyBlob { static constexpr ::std::uintptr_t rva = 0x1DFF1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCapiPrivateKeyBlob"; using Fn = Fn_FromCapiPrivateKeyBlob; };
    static ::System::Security::Cryptography::RSA* FromCapiPrivateKeyBlob(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_FROMCAPIPRIVATEKEYBLOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_FROMCAPIPRIVATEKEYBLOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromCapiPrivateKeyBlob_2 = ::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FromCapiPrivateKeyBlob_2 { static constexpr ::std::uintptr_t rva = 0x1DFF3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCapiPrivateKeyBlob"; using Fn = Fn_FromCapiPrivateKeyBlob_2; };
    static ::System::Security::Cryptography::RSA* FromCapiPrivateKeyBlob_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_FROMCAPIPRIVATEKEYBLOB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_FROMCAPIPRIVATEKEYBLOB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToHex = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ToHex { static constexpr ::std::uintptr_t rva = 0x1DFF3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHex"; using Fn = Fn_ToHex; };
    static ::System::String* ToHex(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOHEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_CRYPTOCONVERT_T2300_TOHEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CryptoConvert_T2300) == 0x10, "CryptoConvert_T2300 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
