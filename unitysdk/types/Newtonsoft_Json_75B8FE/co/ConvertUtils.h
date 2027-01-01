#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/co/ConvertUtils__TypeConvertKey.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3CE720)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x1E3A1770)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_OFFSET_2 UNITYSDK_OFFSET(0x1E38EAD0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPEINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E3CCB90)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISCONVERTIBLE_OFFSET UNITYSDK_OFFSET(0x1E3A7080)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_PARSETIMESPAN_OFFSET UNITYSDK_OFFSET(0x1E38CF90)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CREATECASTCONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3CCCD0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERT_OFFSET UNITYSDK_OFFSET(0x1E3CCF60)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3CD000)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CONVERTORCAST_OFFSET UNITYSDK_OFFSET(0x1E3B69C0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ENSURETYPEASSIGNABLE_OFFSET UNITYSDK_OFFSET(0x1E3CDE90)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3A17B0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_VERSIONTRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E3CDDD0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISINTEGER_OFFSET UNITYSDK_OFFSET(0x1E3B6950)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT32TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E3CE0C0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT64TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E3CE240)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTGUID_OFFSET UNITYSDK_OFFSET(0x1E3CE3B0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_HEXTEXTTOINT_OFFSET UNITYSDK_OFFSET(0x1E3CE570)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_HEXCHARTOINT_OFFSET UNITYSDK_OFFSET(0x1E3CE690)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ConvertUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9794u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_TypeCodeMap = 0x2FCB0u;
    static constexpr ::std::uint32_t kStatic_PrimitiveTypeCodes = 0x2FCB8u;
    static constexpr ::std::uint32_t kStatic_CastConverters = 0x2FCC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3CE720u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode = 0x1E3A1770u;
    static constexpr ::std::uintptr_t kRva_GetTypeCode_2 = 0x1E38EAD0u;
    static constexpr ::std::uintptr_t kRva_GetTypeInformation = 0x1E3CCB90u;
    static constexpr ::std::uintptr_t kRva_IsConvertible = 0x1E3A7080u;
    static constexpr ::std::uintptr_t kRva_ParseTimeSpan = 0x1E38CF90u;
    static constexpr ::std::uintptr_t kRva_CreateCastConverter = 0x1E3CCCD0u;
    static constexpr ::std::uintptr_t kRva_TryConvert = 0x1E3CCF60u;
    static constexpr ::std::uintptr_t kRva_TryConvertInternal = 0x1E3CD000u;
    static constexpr ::std::uintptr_t kRva_ConvertOrCast = 0x1E3B69C0u;
    static constexpr ::std::uintptr_t kRva_EnsureTypeAssignable = 0x1E3CDE90u;
    static constexpr ::std::uintptr_t kRva_GetConverter = 0x1E3A17B0u;
    static constexpr ::std::uintptr_t kRva_VersionTryParse = 0x1E3CDDD0u;
    static constexpr ::std::uintptr_t kRva_IsInteger = 0x1E3B6950u;
    static constexpr ::std::uintptr_t kRva_Int32TryParse = 0x1E3CE0C0u;
    static constexpr ::std::uintptr_t kRva_Int64TryParse = 0x1E3CE240u;
    static constexpr ::std::uintptr_t kRva_TryConvertGuid = 0x1E3CE3B0u;
    static constexpr ::std::uintptr_t kRva_HexTextToInt = 0x1E3CE570u;
    static constexpr ::std::uintptr_t kRva_HexCharToInt = 0x1E3CE690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvertUtils_TypeDefinitionIndex = 9794u;
#pragma pack(push, 1)
class ConvertUtils : public ::Il2CppObject {
public:
    using TypeConvertKey = ::Newtonsoft::Json::Utilities::ConvertUtils__TypeConvertKey;
    using ConvertResult = ::Newtonsoft::Json::Utilities::ConvertUtils__ConvertResult;
    using u_u_c_u_DisplayClass9_0 = ::Newtonsoft::Json::Utilities::ConvertUtils__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode>** StaticGet_TypeCodeMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode>**>(::Il2CppClass::GetStaticFieldFromIndex(ConvertUtils_TypeDefinitionIndex, 0x2FCB0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Newtonsoft::Json::Utilities::TypeInformation*>** StaticGet_PrimitiveTypeCodes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Newtonsoft::Json::Utilities::TypeInformation*>**>(::Il2CppClass::GetStaticFieldFromIndex(ConvertUtils_TypeDefinitionIndex, 0x2FCB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CastConverters() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ConvertUtils_TypeDefinitionIndex, 0x2FCC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3CE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTypeCode = ::Newtonsoft::Json::Utilities::PrimitiveTypeCode (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeCode { static constexpr ::std::uintptr_t rva = 0x1E3A1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode; };
    static ::Newtonsoft::Json::Utilities::PrimitiveTypeCode GetTypeCode(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::PrimitiveTypeCode (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeCode_2 = ::Newtonsoft::Json::Utilities::PrimitiveTypeCode (*)(::System::Type*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetTypeCode_2 { static constexpr ::std::uintptr_t rva = 0x1E38EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeCode"; using Fn = Fn_GetTypeCode_2; };
    static ::Newtonsoft::Json::Utilities::PrimitiveTypeCode GetTypeCode_2(::System::Type* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::PrimitiveTypeCode (*)(::System::Type*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeInformation = ::Newtonsoft::Json::Utilities::TypeInformation* (*)(::System::IConvertible*, const ::MethodInfo*);
    struct Hook_GetTypeInformation { static constexpr ::std::uintptr_t rva = 0x1E3CCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeInformation"; using Fn = Fn_GetTypeInformation; };
    static ::Newtonsoft::Json::Utilities::TypeInformation* GetTypeInformation(::System::IConvertible* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPEINFORMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::TypeInformation* (*)(::System::IConvertible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPEINFORMATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsConvertible = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsConvertible { static constexpr ::std::uintptr_t rva = 0x1E3A7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsConvertible"; using Fn = Fn_IsConvertible; };
    static ::System::Boolean IsConvertible(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISCONVERTIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISCONVERTIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseTimeSpan = ::System::TimeSpan (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseTimeSpan { static constexpr ::std::uintptr_t rva = 0x1E38CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTimeSpan"; using Fn = Fn_ParseTimeSpan; };
    static ::System::TimeSpan ParseTimeSpan(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_PARSETIMESPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_PARSETIMESPAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateCastConverter = ::Il2CppObject* (*)(::Newtonsoft::Json::Utilities::ConvertUtils__TypeConvertKey, const ::MethodInfo*);
    struct Hook_CreateCastConverter { static constexpr ::std::uintptr_t rva = 0x1E3CCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCastConverter"; using Fn = Fn_CreateCastConverter; };
    static ::Il2CppObject* CreateCastConverter(::Newtonsoft::Json::Utilities::ConvertUtils__TypeConvertKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CREATECASTCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Newtonsoft::Json::Utilities::ConvertUtils__TypeConvertKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CREATECASTCONVERTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryConvert = ::System::Boolean (*)(::Il2CppObject*, ::System::Globalization::CultureInfo*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryConvert { static constexpr ::std::uintptr_t rva = 0x1E3CCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConvert"; using Fn = Fn_TryConvert; };
    static ::System::Boolean TryConvert(::Il2CppObject* a1, ::System::Globalization::CultureInfo* a2, ::System::Type* a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Globalization::CultureInfo*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryConvertInternal = ::Newtonsoft::Json::Utilities::ConvertUtils__ConvertResult (*)(::Il2CppObject*, ::System::Globalization::CultureInfo*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryConvertInternal { static constexpr ::std::uintptr_t rva = 0x1E3CD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConvertInternal"; using Fn = Fn_TryConvertInternal; };
    static ::Newtonsoft::Json::Utilities::ConvertUtils__ConvertResult TryConvertInternal(::Il2CppObject* a1, ::System::Globalization::CultureInfo* a2, ::System::Type* a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::ConvertUtils__ConvertResult (*)(::Il2CppObject*, ::System::Globalization::CultureInfo*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertOrCast = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Globalization::CultureInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ConvertOrCast { static constexpr ::std::uintptr_t rva = 0x1E3B69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertOrCast"; using Fn = Fn_ConvertOrCast; };
    static ::Il2CppObject* ConvertOrCast(::Il2CppObject* a1, ::System::Globalization::CultureInfo* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CONVERTORCAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Globalization::CultureInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CONVERTORCAST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EnsureTypeAssignable = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EnsureTypeAssignable { static constexpr ::std::uintptr_t rva = 0x1E3CDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureTypeAssignable"; using Fn = Fn_EnsureTypeAssignable; };
    static ::Il2CppObject* EnsureTypeAssignable(::Il2CppObject* a1, ::System::Type* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ENSURETYPEASSIGNABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ENSURETYPEASSIGNABLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetConverter = ::System::ComponentModel::TypeConverter* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetConverter { static constexpr ::std::uintptr_t rva = 0x1E3A17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConverter"; using Fn = Fn_GetConverter; };
    static ::System::ComponentModel::TypeConverter* GetConverter(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETCONVERTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VersionTryParse = ::System::Boolean (*)(::System::String*, ::System::Version**, const ::MethodInfo*);
    struct Hook_VersionTryParse { static constexpr ::std::uintptr_t rva = 0x1E3CDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VersionTryParse"; using Fn = Fn_VersionTryParse; };
    static ::System::Boolean VersionTryParse(::System::String* a1, ::System::Version** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_VERSIONTRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Version**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_VERSIONTRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInteger = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsInteger { static constexpr ::std::uintptr_t rva = 0x1E3B6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInteger"; using Fn = Fn_IsInteger; };
    static ::System::Boolean IsInteger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISINTEGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Int32TryParse = ::Newtonsoft::Json::Utilities::ParseResult (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Int32TryParse { static constexpr ::std::uintptr_t rva = 0x1E3CE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int32TryParse"; using Fn = Fn_Int32TryParse; };
    static ::Newtonsoft::Json::Utilities::ParseResult Int32TryParse(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT32TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::ParseResult (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT32TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Int64TryParse = ::Newtonsoft::Json::Utilities::ParseResult (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int64*, const ::MethodInfo*);
    struct Hook_Int64TryParse { static constexpr ::std::uintptr_t rva = 0x1E3CE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int64TryParse"; using Fn = Fn_Int64TryParse; };
    static ::Newtonsoft::Json::Utilities::ParseResult Int64TryParse(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT64TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::ParseResult (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT64TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryConvertGuid = ::System::Boolean (*)(::System::String*, ::System::Guid*, const ::MethodInfo*);
    struct Hook_TryConvertGuid { static constexpr ::std::uintptr_t rva = 0x1E3CE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConvertGuid"; using Fn = Fn_TryConvertGuid; };
    static ::System::Boolean TryConvertGuid(::System::String* a1, ::System::Guid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTGUID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HexTextToInt = ::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HexTextToInt { static constexpr ::std::uintptr_t rva = 0x1E3CE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexTextToInt"; using Fn = Fn_HexTextToInt; };
    static ::System::Int32 HexTextToInt(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_HEXTEXTTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_HEXTEXTTOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HexCharToInt = ::System::Int32 (*)(::System::Char, const ::MethodInfo*);
    struct Hook_HexCharToInt { static constexpr ::std::uintptr_t rva = 0x1E3CE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexCharToInt"; using Fn = Fn_HexCharToInt; };
    static ::System::Int32 HexCharToInt(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_HEXCHARTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_HEXCHARTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvertUtils) == 0x10, "ConvertUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
