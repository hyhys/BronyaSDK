#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MONO_SECURITY_ASN1CONVERT_T2258_FROMINT32_OFFSET UNITYSDK_OFFSET(0x1DFF0420)
#define MONO_SECURITY_ASN1CONVERT_T2258_FROMOID_OFFSET UNITYSDK_OFFSET(0x1DFF07A0)
#define MONO_SECURITY_ASN1CONVERT_T2258_FROMUNSIGNEDBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x1DFF0830)
#define MONO_SECURITY_ASN1CONVERT_T2258_TOINT32_OFFSET UNITYSDK_OFFSET(0x1DFF08F0)
#define MONO_SECURITY_ASN1CONVERT_T2258_TOOID_OFFSET UNITYSDK_OFFSET(0x1DFF0A00)
#define MONO_SECURITY_ASN1CONVERT_T2258_TODATETIME_OFFSET UNITYSDK_OFFSET(0x1DFF0C20)

namespace Mono::Security {
namespace offsets {
struct ASN1Convert_T2258_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2258u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FromInt32 = 0x1DFF0420u;
    static constexpr ::std::uintptr_t kRva_FromOid = 0x1DFF07A0u;
    static constexpr ::std::uintptr_t kRva_FromUnsignedBigInteger = 0x1DFF0830u;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x1DFF08F0u;
    static constexpr ::std::uintptr_t kRva_ToOid = 0x1DFF0A00u;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x1DFF0C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ASN1Convert_T2258_TypeDefinitionIndex = 2258u;
#pragma pack(push, 1)
class ASN1Convert_T2258 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FromInt32 = ::Mono::Security::ASN1_T2257* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FromInt32 { static constexpr ::std::uintptr_t rva = 0x1DFF0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromInt32"; using Fn = Fn_FromInt32; };
    static ::Mono::Security::ASN1_T2257* FromInt32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_T2258_FROMINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_T2258_FROMINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromOid = ::Mono::Security::ASN1_T2257* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromOid { static constexpr ::std::uintptr_t rva = 0x1DFF07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromOid"; using Fn = Fn_FromOid; };
    static ::Mono::Security::ASN1_T2257* FromOid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_T2258_FROMOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_T2258_FROMOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromUnsignedBigInteger = ::Mono::Security::ASN1_T2257* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FromUnsignedBigInteger { static constexpr ::std::uintptr_t rva = 0x1DFF0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromUnsignedBigInteger"; using Fn = Fn_FromUnsignedBigInteger; };
    static ::Mono::Security::ASN1_T2257* FromUnsignedBigInteger(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_T2258_FROMUNSIGNEDBIGINTEGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_T2258_FROMUNSIGNEDBIGINTEGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1DFF08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    static ::System::Int32 ToInt32(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_T2258_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_T2258_TOINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToOid = ::System::String* (*)(::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook_ToOid { static constexpr ::std::uintptr_t rva = 0x1DFF0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToOid"; using Fn = Fn_ToOid; };
    static ::System::String* ToOid(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_T2258_TOOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_T2258_TOOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x1DFF0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    static ::System::DateTime ToDateTime(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_T2258_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_T2258_TODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ASN1Convert_T2258) == 0x10, "ASN1Convert_T2258 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security
