#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNONNULLABLETYPE_OFFSET UNITYSDK_OFFSET(0x20F3BE20)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNULLABLETYPE_OFFSET UNITYSDK_OFFSET(0x20F3C000)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNULLABLETYPE_OFFSET UNITYSDK_OFFSET(0x20F3BED0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNULLABLEORREFERENCETYPE_OFFSET UNITYSDK_OFFSET(0x20F3C1D0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISBOOL_OFFSET UNITYSDK_OFFSET(0x20F3C270)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNUMERIC_OFFSET UNITYSDK_OFFSET(0x20F3C2B0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINTEGER_OFFSET UNITYSDK_OFFSET(0x20F3C410)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISARITHMETIC_OFFSET UNITYSDK_OFFSET(0x20F3C570)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISUNSIGNEDINT_OFFSET UNITYSDK_OFFSET(0x20F3C6D0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINTEGERORBOOL_OFFSET UNITYSDK_OFFSET(0x20F3C850)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNUMERICORBOOL_OFFSET UNITYSDK_OFFSET(0x20F3C9D0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISVALIDINSTANCETYPE_OFFSET UNITYSDK_OFFSET(0x20F3CA20)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASIDENTITYPRIMITIVEORNULLABLECONVERSIONTO_OFFSET UNITYSDK_OFFSET(0x20F3CFD0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASREFERENCECONVERSIONTO_OFFSET UNITYSDK_OFFSET(0x20F3D530)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCOVARIANT_OFFSET UNITYSDK_OFFSET(0x20F3DF50)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCONTRAVARIANT_OFFSET UNITYSDK_OFFSET(0x20F3DFE0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINVARIANT_OFFSET UNITYSDK_OFFSET(0x20F3E070)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISDELEGATE_OFFSET UNITYSDK_OFFSET(0x20F3E100)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISLEGALEXPLICITVARIANTDELEGATECONVERSION_OFFSET UNITYSDK_OFFSET(0x20F3D760)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCONVERTIBLE_OFFSET UNITYSDK_OFFSET(0x20F3D3D0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASREFERENCEEQUALITY_OFFSET UNITYSDK_OFFSET(0x20F3E1C0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASBUILTINEQUALITYOPERATOR_OFFSET UNITYSDK_OFFSET(0x20F3E330)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITLYCONVERTIBLETO_OFFSET UNITYSDK_OFFSET(0x20F3E700)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETUSERDEFINEDCOERCIONMETHOD_OFFSET UNITYSDK_OFFSET(0x20F3ED40)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_FINDCONVERSIONOPERATOR_OFFSET UNITYSDK_OFFSET(0x20F3F020)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITNUMERICCONVERSION_OFFSET UNITYSDK_OFFSET(0x20F3E8A0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITREFERENCECONVERSION_OFFSET UNITYSDK_OFFSET(0x20F3EAC0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITBOXINGCONVERSION_OFFSET UNITYSDK_OFFSET(0x20F3EB60)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITNULLABLECONVERSION_OFFSET UNITYSDK_OFFSET(0x20F3ECF0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_FINDGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x20F3F4A0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETBOOLEANOPERATOR_OFFSET UNITYSDK_OFFSET(0x20F3FD10)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNONREFTYPE_OFFSET UNITYSDK_OFFSET(0x20F40010)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_AREEQUIVALENT_OFFSET UNITYSDK_OFFSET(0x20F3D330)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_AREREFERENCEASSIGNABLE_OFFSET UNITYSDK_OFFSET(0x20F39B30)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISSAMEORSUBCLASS_OFFSET UNITYSDK_OFFSET(0x20F3A460)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET UNITYSDK_OFFSET(0x20F40120)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET_2 UNITYSDK_OFFSET(0x20F399A0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET_3 UNITYSDK_OFFSET(0x20F40130)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GET_MSCORLIB_OFFSET UNITYSDK_OFFSET(0x20F406B0)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_CANCACHE_OFFSET UNITYSDK_OFFSET(0x20F3BB10)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETINVOKEMETHOD_OFFSET UNITYSDK_OFFSET(0x20F40780)

namespace System::Dynamic::Utils {
namespace offsets {
struct TypeUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3691u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_mscorlib = 0x4ED00u;
    static constexpr ::std::uintptr_t kRva_GetNonNullableType = 0x20F3BE20u;
    static constexpr ::std::uintptr_t kRva_GetNullableType = 0x20F3C000u;
    static constexpr ::std::uintptr_t kRva_IsNullableType = 0x20F3BED0u;
    static constexpr ::std::uintptr_t kRva_IsNullableOrReferenceType = 0x20F3C1D0u;
    static constexpr ::std::uintptr_t kRva_IsBool = 0x20F3C270u;
    static constexpr ::std::uintptr_t kRva_IsNumeric = 0x20F3C2B0u;
    static constexpr ::std::uintptr_t kRva_IsInteger = 0x20F3C410u;
    static constexpr ::std::uintptr_t kRva_IsArithmetic = 0x20F3C570u;
    static constexpr ::std::uintptr_t kRva_IsUnsignedInt = 0x20F3C6D0u;
    static constexpr ::std::uintptr_t kRva_IsIntegerOrBool = 0x20F3C850u;
    static constexpr ::std::uintptr_t kRva_IsNumericOrBool = 0x20F3C9D0u;
    static constexpr ::std::uintptr_t kRva_IsValidInstanceType = 0x20F3CA20u;
    static constexpr ::std::uintptr_t kRva_HasIdentityPrimitiveOrNullableConversionTo = 0x20F3CFD0u;
    static constexpr ::std::uintptr_t kRva_HasReferenceConversionTo = 0x20F3D530u;
    static constexpr ::std::uintptr_t kRva_IsCovariant = 0x20F3DF50u;
    static constexpr ::std::uintptr_t kRva_IsContravariant = 0x20F3DFE0u;
    static constexpr ::std::uintptr_t kRva_IsInvariant = 0x20F3E070u;
    static constexpr ::std::uintptr_t kRva_IsDelegate = 0x20F3E100u;
    static constexpr ::std::uintptr_t kRva_IsLegalExplicitVariantDelegateConversion = 0x20F3D760u;
    static constexpr ::std::uintptr_t kRva_IsConvertible = 0x20F3D3D0u;
    static constexpr ::std::uintptr_t kRva_HasReferenceEquality = 0x20F3E1C0u;
    static constexpr ::std::uintptr_t kRva_HasBuiltInEqualityOperator = 0x20F3E330u;
    static constexpr ::std::uintptr_t kRva_IsImplicitlyConvertibleTo = 0x20F3E700u;
    static constexpr ::std::uintptr_t kRva_GetUserDefinedCoercionMethod = 0x20F3ED40u;
    static constexpr ::std::uintptr_t kRva_FindConversionOperator = 0x20F3F020u;
    static constexpr ::std::uintptr_t kRva_IsImplicitNumericConversion = 0x20F3E8A0u;
    static constexpr ::std::uintptr_t kRva_IsImplicitReferenceConversion = 0x20F3EAC0u;
    static constexpr ::std::uintptr_t kRva_IsImplicitBoxingConversion = 0x20F3EB60u;
    static constexpr ::std::uintptr_t kRva_IsImplicitNullableConversion = 0x20F3ECF0u;
    static constexpr ::std::uintptr_t kRva_FindGenericType = 0x20F3F4A0u;
    static constexpr ::std::uintptr_t kRva_GetBooleanOperator = 0x20F3FD10u;
    static constexpr ::std::uintptr_t kRva_GetNonRefType = 0x20F40010u;
    static constexpr ::std::uintptr_t kRva_AreEquivalent = 0x20F3D330u;
    static constexpr ::std::uintptr_t kRva_AreReferenceAssignable = 0x20F39B30u;
    static constexpr ::std::uintptr_t kRva_IsSameOrSubclass = 0x20F3A460u;
    static constexpr ::std::uintptr_t kRva_ValidateType = 0x20F40120u;
    static constexpr ::std::uintptr_t kRva_ValidateType_2 = 0x20F399A0u;
    static constexpr ::std::uintptr_t kRva_ValidateType_3 = 0x20F40130u;
    static constexpr ::std::uintptr_t kRva_get_MsCorLib = 0x20F406B0u;
    static constexpr ::std::uintptr_t kRva_CanCache = 0x20F3BB10u;
    static constexpr ::std::uintptr_t kRva_GetInvokeMethod = 0x20F40780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeUtils_TypeDefinitionIndex = 3691u;
#pragma pack(push, 1)
class TypeUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::Assembly** StaticGet_s_mscorlib() noexcept {
        return reinterpret_cast<::System::Reflection::Assembly**>(::Il2CppClass::GetStaticFieldFromIndex(TypeUtils_TypeDefinitionIndex, 0x4ED00u));
    }
    using Fn_GetNonNullableType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetNonNullableType { static constexpr ::std::uintptr_t rva = 0x20F3BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNonNullableType"; using Fn = Fn_GetNonNullableType; };
    static ::System::Type* GetNonNullableType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNONNULLABLETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNONNULLABLETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNullableType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetNullableType { static constexpr ::std::uintptr_t rva = 0x20F3C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNullableType"; using Fn = Fn_GetNullableType; };
    static ::System::Type* GetNullableType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNULLABLETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNULLABLETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNullableType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsNullableType { static constexpr ::std::uintptr_t rva = 0x20F3BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullableType"; using Fn = Fn_IsNullableType; };
    static ::System::Boolean IsNullableType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNULLABLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNULLABLETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNullableOrReferenceType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsNullableOrReferenceType { static constexpr ::std::uintptr_t rva = 0x20F3C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullableOrReferenceType"; using Fn = Fn_IsNullableOrReferenceType; };
    static ::System::Boolean IsNullableOrReferenceType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNULLABLEORREFERENCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNULLABLEORREFERENCETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBool = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsBool { static constexpr ::std::uintptr_t rva = 0x20F3C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBool"; using Fn = Fn_IsBool; };
    static ::System::Boolean IsBool(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISBOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNumeric = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsNumeric { static constexpr ::std::uintptr_t rva = 0x20F3C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumeric"; using Fn = Fn_IsNumeric; };
    static ::System::Boolean IsNumeric(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNUMERIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNUMERIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInteger = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsInteger { static constexpr ::std::uintptr_t rva = 0x20F3C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInteger"; using Fn = Fn_IsInteger; };
    static ::System::Boolean IsInteger(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINTEGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsArithmetic = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsArithmetic { static constexpr ::std::uintptr_t rva = 0x20F3C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsArithmetic"; using Fn = Fn_IsArithmetic; };
    static ::System::Boolean IsArithmetic(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISARITHMETIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISARITHMETIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUnsignedInt = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsUnsignedInt { static constexpr ::std::uintptr_t rva = 0x20F3C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnsignedInt"; using Fn = Fn_IsUnsignedInt; };
    static ::System::Boolean IsUnsignedInt(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISUNSIGNEDINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISUNSIGNEDINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsIntegerOrBool = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsIntegerOrBool { static constexpr ::std::uintptr_t rva = 0x20F3C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIntegerOrBool"; using Fn = Fn_IsIntegerOrBool; };
    static ::System::Boolean IsIntegerOrBool(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINTEGERORBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINTEGERORBOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNumericOrBool = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsNumericOrBool { static constexpr ::std::uintptr_t rva = 0x20F3C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNumericOrBool"; using Fn = Fn_IsNumericOrBool; };
    static ::System::Boolean IsNumericOrBool(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNUMERICORBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISNUMERICORBOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidInstanceType = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsValidInstanceType { static constexpr ::std::uintptr_t rva = 0x20F3CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidInstanceType"; using Fn = Fn_IsValidInstanceType; };
    static ::System::Boolean IsValidInstanceType(::System::Reflection::MemberInfo* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISVALIDINSTANCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISVALIDINSTANCETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasIdentityPrimitiveOrNullableConversionTo = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HasIdentityPrimitiveOrNullableConversionTo { static constexpr ::std::uintptr_t rva = 0x20F3CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIdentityPrimitiveOrNullableConversionTo"; using Fn = Fn_HasIdentityPrimitiveOrNullableConversionTo; };
    static ::System::Boolean HasIdentityPrimitiveOrNullableConversionTo(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASIDENTITYPRIMITIVEORNULLABLECONVERSIONTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASIDENTITYPRIMITIVEORNULLABLECONVERSIONTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasReferenceConversionTo = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HasReferenceConversionTo { static constexpr ::std::uintptr_t rva = 0x20F3D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReferenceConversionTo"; using Fn = Fn_HasReferenceConversionTo; };
    static ::System::Boolean HasReferenceConversionTo(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASREFERENCECONVERSIONTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASREFERENCECONVERSIONTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsCovariant = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsCovariant { static constexpr ::std::uintptr_t rva = 0x20F3DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCovariant"; using Fn = Fn_IsCovariant; };
    static ::System::Boolean IsCovariant(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCOVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCOVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsContravariant = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsContravariant { static constexpr ::std::uintptr_t rva = 0x20F3DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContravariant"; using Fn = Fn_IsContravariant; };
    static ::System::Boolean IsContravariant(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCONTRAVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCONTRAVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInvariant = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsInvariant { static constexpr ::std::uintptr_t rva = 0x20F3E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvariant"; using Fn = Fn_IsInvariant; };
    static ::System::Boolean IsInvariant(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISINVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDelegate = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsDelegate { static constexpr ::std::uintptr_t rva = 0x20F3E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDelegate"; using Fn = Fn_IsDelegate; };
    static ::System::Boolean IsDelegate(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISDELEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISDELEGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLegalExplicitVariantDelegateConversion = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsLegalExplicitVariantDelegateConversion { static constexpr ::std::uintptr_t rva = 0x20F3D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLegalExplicitVariantDelegateConversion"; using Fn = Fn_IsLegalExplicitVariantDelegateConversion; };
    static ::System::Boolean IsLegalExplicitVariantDelegateConversion(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISLEGALEXPLICITVARIANTDELEGATECONVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISLEGALEXPLICITVARIANTDELEGATECONVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsConvertible = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsConvertible { static constexpr ::std::uintptr_t rva = 0x20F3D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsConvertible"; using Fn = Fn_IsConvertible; };
    static ::System::Boolean IsConvertible(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCONVERTIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISCONVERTIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasReferenceEquality = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HasReferenceEquality { static constexpr ::std::uintptr_t rva = 0x20F3E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReferenceEquality"; using Fn = Fn_HasReferenceEquality; };
    static ::System::Boolean HasReferenceEquality(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASREFERENCEEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASREFERENCEEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasBuiltInEqualityOperator = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HasBuiltInEqualityOperator { static constexpr ::std::uintptr_t rva = 0x20F3E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBuiltInEqualityOperator"; using Fn = Fn_HasBuiltInEqualityOperator; };
    static ::System::Boolean HasBuiltInEqualityOperator(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASBUILTINEQUALITYOPERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_HASBUILTINEQUALITYOPERATOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsImplicitlyConvertibleTo = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsImplicitlyConvertibleTo { static constexpr ::std::uintptr_t rva = 0x20F3E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsImplicitlyConvertibleTo"; using Fn = Fn_IsImplicitlyConvertibleTo; };
    static ::System::Boolean IsImplicitlyConvertibleTo(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITLYCONVERTIBLETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITLYCONVERTIBLETO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUserDefinedCoercionMethod = ::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetUserDefinedCoercionMethod { static constexpr ::std::uintptr_t rva = 0x20F3ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserDefinedCoercionMethod"; using Fn = Fn_GetUserDefinedCoercionMethod; };
    static ::System::Reflection::MethodInfo_* GetUserDefinedCoercionMethod(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETUSERDEFINEDCOERCIONMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETUSERDEFINEDCOERCIONMETHOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindConversionOperator = ::System::Reflection::MethodInfo_* (*)(::Il2CppArray<::System::Reflection::MethodInfo_*>*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FindConversionOperator { static constexpr ::std::uintptr_t rva = 0x20F3F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindConversionOperator"; using Fn = Fn_FindConversionOperator; };
    static ::System::Reflection::MethodInfo_* FindConversionOperator(::Il2CppArray<::System::Reflection::MethodInfo_*>* a1, ::System::Type* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_FINDCONVERSIONOPERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::Il2CppArray<::System::Reflection::MethodInfo_*>*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_FINDCONVERSIONOPERATOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsImplicitNumericConversion = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsImplicitNumericConversion { static constexpr ::std::uintptr_t rva = 0x20F3E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsImplicitNumericConversion"; using Fn = Fn_IsImplicitNumericConversion; };
    static ::System::Boolean IsImplicitNumericConversion(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITNUMERICCONVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITNUMERICCONVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsImplicitReferenceConversion = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsImplicitReferenceConversion { static constexpr ::std::uintptr_t rva = 0x20F3EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsImplicitReferenceConversion"; using Fn = Fn_IsImplicitReferenceConversion; };
    static ::System::Boolean IsImplicitReferenceConversion(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITREFERENCECONVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITREFERENCECONVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsImplicitBoxingConversion = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsImplicitBoxingConversion { static constexpr ::std::uintptr_t rva = 0x20F3EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsImplicitBoxingConversion"; using Fn = Fn_IsImplicitBoxingConversion; };
    static ::System::Boolean IsImplicitBoxingConversion(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITBOXINGCONVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITBOXINGCONVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsImplicitNullableConversion = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsImplicitNullableConversion { static constexpr ::std::uintptr_t rva = 0x20F3ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsImplicitNullableConversion"; using Fn = Fn_IsImplicitNullableConversion; };
    static ::System::Boolean IsImplicitNullableConversion(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITNULLABLECONVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISIMPLICITNULLABLECONVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindGenericType = ::System::Type* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FindGenericType { static constexpr ::std::uintptr_t rva = 0x20F3F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindGenericType"; using Fn = Fn_FindGenericType; };
    static ::System::Type* FindGenericType(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_FINDGENERICTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_FINDGENERICTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBooleanOperator = ::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBooleanOperator { static constexpr ::std::uintptr_t rva = 0x20F3FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBooleanOperator"; using Fn = Fn_GetBooleanOperator; };
    static ::System::Reflection::MethodInfo_* GetBooleanOperator(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETBOOLEANOPERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETBOOLEANOPERATOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNonRefType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetNonRefType { static constexpr ::std::uintptr_t rva = 0x20F40010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNonRefType"; using Fn = Fn_GetNonRefType; };
    static ::System::Type* GetNonRefType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNONREFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETNONREFTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AreEquivalent = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AreEquivalent { static constexpr ::std::uintptr_t rva = 0x20F3D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreEquivalent"; using Fn = Fn_AreEquivalent; };
    static ::System::Boolean AreEquivalent(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_AREEQUIVALENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_AREEQUIVALENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AreReferenceAssignable = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AreReferenceAssignable { static constexpr ::std::uintptr_t rva = 0x20F39B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreReferenceAssignable"; using Fn = Fn_AreReferenceAssignable; };
    static ::System::Boolean AreReferenceAssignable(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_AREREFERENCEASSIGNABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_AREREFERENCEASSIGNABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSameOrSubclass = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsSameOrSubclass { static constexpr ::std::uintptr_t rva = 0x20F3A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameOrSubclass"; using Fn = Fn_IsSameOrSubclass; };
    static ::System::Boolean IsSameOrSubclass(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISSAMEORSUBCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_ISSAMEORSUBCLASS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidateType = ::System::Void (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateType { static constexpr ::std::uintptr_t rva = 0x20F40120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateType"; using Fn = Fn_ValidateType; };
    static ::System::Void ValidateType(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidateType_2 = ::System::Void (*)(::System::Type*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ValidateType_2 { static constexpr ::std::uintptr_t rva = 0x20F399A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateType"; using Fn = Fn_ValidateType_2; };
    static ::System::Void ValidateType_2(::System::Type* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ValidateType_3 = ::System::Boolean (*)(::System::Type*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ValidateType_3 { static constexpr ::std::uintptr_t rva = 0x20F40130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateType"; using Fn = Fn_ValidateType_3; };
    static ::System::Boolean ValidateType_3(::System::Type* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_VALIDATETYPE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MsCorLib = ::System::Reflection::Assembly* (*)(const ::MethodInfo*);
    struct Hook_get_MsCorLib { static constexpr ::std::uintptr_t rva = 0x20F406B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MsCorLib"; using Fn = Fn_get_MsCorLib; };
    static ::System::Reflection::Assembly* get_MsCorLib(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GET_MSCORLIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GET_MSCORLIB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CanCache = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CanCache { static constexpr ::std::uintptr_t rva = 0x20F3BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCache"; using Fn = Fn_CanCache; };
    static ::System::Boolean CanCache(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_CANCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_CANCACHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInvokeMethod = ::System::Reflection::MethodInfo_* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetInvokeMethod { static constexpr ::std::uintptr_t rva = 0x20F40780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvokeMethod"; using Fn = Fn_GetInvokeMethod; };
    static ::System::Reflection::MethodInfo_* GetInvokeMethod(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETINVOKEMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_TYPEUTILS_GETINVOKEMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeUtils) == 0x10, "TypeUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Dynamic::Utils
