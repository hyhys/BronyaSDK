#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MONO_SECURITY_ASN1CONVERT_FROMINT32_OFFSET UNITYSDK_OFFSET(0x1E034470)
#define MONO_SECURITY_ASN1CONVERT_FROMOID_OFFSET UNITYSDK_OFFSET(0x1E0347F0)
#define MONO_SECURITY_ASN1CONVERT_TOINT32_OFFSET UNITYSDK_OFFSET(0x1E034880)
#define MONO_SECURITY_ASN1CONVERT_TOOID_OFFSET UNITYSDK_OFFSET(0x1E034990)
#define MONO_SECURITY_ASN1CONVERT_TODATETIME_OFFSET UNITYSDK_OFFSET(0x1E034BB0)

namespace Mono::Security {
namespace offsets {
struct ASN1Convert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FromInt32 = 0x1E034470u;
    static constexpr ::std::uintptr_t kRva_FromOid = 0x1E0347F0u;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x1E034880u;
    static constexpr ::std::uintptr_t kRva_ToOid = 0x1E034990u;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x1E034BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ASN1Convert_TypeDefinitionIndex = 46u;
#pragma pack(push, 1)
class ASN1Convert : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FromInt32 = ::Mono::Security::ASN1* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FromInt32 { static constexpr ::std::uintptr_t rva = 0x1E034470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromInt32"; using Fn = Fn_FromInt32; };
    static ::Mono::Security::ASN1* FromInt32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_FROMINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_FROMINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromOid = ::Mono::Security::ASN1* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromOid { static constexpr ::std::uintptr_t rva = 0x1E0347F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromOid"; using Fn = Fn_FromOid; };
    static ::Mono::Security::ASN1* FromOid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_FROMOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_FROMOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(::Mono::Security::ASN1*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x1E034880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    static ::System::Int32 ToInt32(::Mono::Security::ASN1* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Mono::Security::ASN1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_TOINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToOid = ::System::String* (*)(::Mono::Security::ASN1*, const ::MethodInfo*);
    struct Hook_ToOid { static constexpr ::std::uintptr_t rva = 0x1E034990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToOid"; using Fn = Fn_ToOid; };
    static ::System::String* ToOid(::Mono::Security::ASN1* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_TOOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Mono::Security::ASN1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_TOOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(::Mono::Security::ASN1*, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x1E034BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    static ::System::DateTime ToDateTime(::Mono::Security::ASN1* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1CONVERT_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::Mono::Security::ASN1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1CONVERT_TODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ASN1Convert) == 0x10, "ASN1Convert size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security
