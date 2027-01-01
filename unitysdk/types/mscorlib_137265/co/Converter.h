#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2DEAA0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOCODE_OFFSET UNITYSDK_OFFSET(0x1E2D8670)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_ISWRITEASBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1E2DD740)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TYPELENGTH_OFFSET UNITYSDK_OFFSET(0x1E2DD760)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D8F00)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITTYPEA_OFFSET UNITYSDK_OFFSET(0x1E2DDDB0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITARRAYTYPEA_OFFSET UNITYSDK_OFFSET(0x1E2DD780)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D8E00)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_CREATEPRIMITIVEARRAY_OFFSET UNITYSDK_OFFSET(0x1E2DE3E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_ISPRIMITIVEARRAY_OFFSET UNITYSDK_OFFSET(0x1E2D7EC0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITVALUEA_OFFSET UNITYSDK_OFFSET(0x1E2DE450)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOCOMTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D8D00)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITTYPECODEA_OFFSET UNITYSDK_OFFSET(0x1E2DE620)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOTYPECODE_OFFSET UNITYSDK_OFFSET(0x1E2DE790)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITCODEA_OFFSET UNITYSDK_OFFSET(0x1E2DE880)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOPRIMITIVETYPEENUM_OFFSET UNITYSDK_OFFSET(0x1E2DD650)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x1E2DEA20)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct Converter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1165u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_typeofTimeSpanArray = 0x1E1D0u;
    static constexpr ::std::uint32_t kStatic_typeofBooleanArray = 0x1E1D8u;
    static constexpr ::std::uint32_t kStatic_typeofSByteArray = 0x1E1E0u;
    static constexpr ::std::uint32_t kStatic_typeofUInt16 = 0x1E1E8u;
    static constexpr ::std::uint32_t kStatic_typeofDouble = 0x1E1F0u;
    static constexpr ::std::uint32_t kStatic_typeofDecimalArray = 0x1E1F8u;
    static constexpr ::std::uint32_t kStatic_typeofUInt16Array = 0x1E200u;
    static constexpr ::std::uint32_t kStatic_typeofSByte = 0x1E208u;
    static constexpr ::std::uint32_t kStatic_typeofChar = 0x1E210u;
    static constexpr ::std::uint32_t kStatic_typeofInt16 = 0x1E218u;
    static constexpr ::std::uint32_t kStatic_typeofInt32 = 0x1E220u;
    static constexpr ::std::uint32_t kStatic_typeofUInt32Array = 0x1E228u;
    static constexpr ::std::uint32_t kStatic_typeofBoolean = 0x1E230u;
    static constexpr ::std::uint32_t kStatic_typeofStringArray = 0x1E238u;
    static constexpr ::std::uint32_t kStatic_typeofDateTime = 0x1E240u;
    static constexpr ::std::uint32_t kStatic_typeofInt64 = 0x1E248u;
    static constexpr ::std::uint32_t kStatic_typeofTimeSpan = 0x1E250u;
    static constexpr ::std::uint32_t kStatic_typeofInt32Array = 0x1E258u;
    static constexpr ::std::uint32_t kStatic_typeofObjectArray = 0x1E260u;
    static constexpr ::std::uint32_t kStatic_typeofUInt64 = 0x1E268u;
    static constexpr ::std::uint32_t kStatic_typeofCharArray = 0x1E270u;
    static constexpr ::std::uint32_t kStatic_typeofDecimal = 0x1E278u;
    static constexpr ::std::uint32_t kStatic_typeofByteArray = 0x1E280u;
    static constexpr ::std::uint32_t kStatic_typeCodeA = 0x1E288u;
    static constexpr ::std::uint32_t kStatic_typeofObject = 0x1E290u;
    static constexpr ::std::uint32_t kStatic_typeofUInt32 = 0x1E298u;
    static constexpr ::std::uint32_t kStatic_typeofByte = 0x1E2A0u;
    static constexpr ::std::uint32_t kStatic_typeofString = 0x1E2A8u;
    static constexpr ::std::uint32_t kStatic_typeofSingle = 0x1E2B0u;
    static constexpr ::std::uint32_t kStatic_typeofDoubleArray = 0x1E2B8u;
    static constexpr ::std::uint32_t kStatic_typeofInt16Array = 0x1E2C0u;
    static constexpr ::std::uint32_t kStatic_urtAssemblyString = 0x1E2C8u;
    static constexpr ::std::uint32_t kStatic_urtAssembly = 0x1E2D0u;
    static constexpr ::std::uint32_t kStatic_codeA = 0x1E2D8u;
    static constexpr ::std::uint32_t kStatic_typeA = 0x1E2E0u;
    static constexpr ::std::uint32_t kStatic_valueA = 0x1E2E8u;
    static constexpr ::std::uint32_t kStatic_typeofConverter = 0x1E2F0u;
    static constexpr ::std::uint32_t kStatic_typeofTypeArray = 0x1E2F8u;
    static constexpr ::std::uint32_t kStatic_typeofSystemVoid = 0x1E300u;
    static constexpr ::std::uint32_t kStatic_arrayTypeA = 0x1E308u;
    static constexpr ::std::uint32_t kStatic_typeofUInt64Array = 0x1E310u;
    static constexpr ::std::uint32_t kStatic_typeofSingleArray = 0x1E318u;
    static constexpr ::std::uint32_t kStatic_typeofDateTimeArray = 0x1E320u;
    static constexpr ::std::uint32_t kStatic_typeofISerializable = 0x1E328u;
    static constexpr ::std::uint32_t kStatic_typeofMarshalByRefObject = 0x1E330u;
    static constexpr ::std::uint32_t kStatic_typeofInt64Array = 0x1E338u;
    static constexpr ::std::uint32_t kStatic_primitiveTypeEnumLength = 0x7810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2DEAA0u;
    static constexpr ::std::uintptr_t kRva_ToCode = 0x1E2D8670u;
    static constexpr ::std::uintptr_t kRva_IsWriteAsByteArray = 0x1E2DD740u;
    static constexpr ::std::uintptr_t kRva_TypeLength = 0x1E2DD760u;
    static constexpr ::std::uintptr_t kRva_ToArrayType = 0x1E2D8F00u;
    static constexpr ::std::uintptr_t kRva_InitTypeA = 0x1E2DDDB0u;
    static constexpr ::std::uintptr_t kRva_InitArrayTypeA = 0x1E2DD780u;
    static constexpr ::std::uintptr_t kRva_ToType = 0x1E2D8E00u;
    static constexpr ::std::uintptr_t kRva_CreatePrimitiveArray = 0x1E2DE3E0u;
    static constexpr ::std::uintptr_t kRva_IsPrimitiveArray = 0x1E2D7EC0u;
    static constexpr ::std::uintptr_t kRva_InitValueA = 0x1E2DE450u;
    static constexpr ::std::uintptr_t kRva_ToComType = 0x1E2D8D00u;
    static constexpr ::std::uintptr_t kRva_InitTypeCodeA = 0x1E2DE620u;
    static constexpr ::std::uintptr_t kRva_ToTypeCode = 0x1E2DE790u;
    static constexpr ::std::uintptr_t kRva_InitCodeA = 0x1E2DE880u;
    static constexpr ::std::uintptr_t kRva_ToPrimitiveTypeEnum = 0x1E2DD650u;
    static constexpr ::std::uintptr_t kRva_FromString = 0x1E2DEA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Converter_TypeDefinitionIndex = 1165u;
#pragma pack(push, 1)
class Converter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_typeofTimeSpanArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E1D0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofBooleanArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E1D8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofSByteArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E1E0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofUInt16() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E1E8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofDouble() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E1F0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofDecimalArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E1F8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofUInt16Array() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E200u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofSByte() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E208u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofChar() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E210u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofInt16() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E218u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofInt32() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E220u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofUInt32Array() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E228u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofBoolean() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E230u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofStringArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E238u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofDateTime() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E240u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofInt64() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E248u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofTimeSpan() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E250u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofInt32Array() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E258u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofObjectArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E260u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofUInt64() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E268u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofCharArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E270u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofDecimal() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E278u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofByteArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E280u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::TypeCode>** StaticGet_typeCodeA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::TypeCode>**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E288u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofObject() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E290u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofUInt32() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E298u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofByte() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2A0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofString() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2A8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofSingle() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2B0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofDoubleArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2B8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofInt16Array() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_urtAssemblyString() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2C8u));
    }
    [[nodiscard]] static ::System::Reflection::Assembly** StaticGet_urtAssembly() noexcept {
        return reinterpret_cast<::System::Reflection::Assembly**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE>** StaticGet_codeA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE>**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2D8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_typeA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_valueA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2E8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofConverter() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2F0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofTypeArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E2F8u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofSystemVoid() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E300u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_arrayTypeA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E308u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofUInt64Array() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E310u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofSingleArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E318u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofDateTimeArray() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E320u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofISerializable() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E328u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofMarshalByRefObject() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E330u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_typeofInt64Array() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x1E338u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_primitiveTypeEnumLength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Converter_TypeDefinitionIndex, 0x7810u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2DEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToCode = ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ToCode { static constexpr ::std::uintptr_t rva = 0x1E2D8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCode"; using Fn = Fn_ToCode; };
    static ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE ToCode(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWriteAsByteArray = ::System::Boolean (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*);
    struct Hook_IsWriteAsByteArray { static constexpr ::std::uintptr_t rva = 0x1E2DD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWriteAsByteArray"; using Fn = Fn_IsWriteAsByteArray; };
    static ::System::Boolean IsWriteAsByteArray(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_ISWRITEASBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_ISWRITEASBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TypeLength = ::System::Int32 (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*);
    struct Hook_TypeLength { static constexpr ::std::uintptr_t rva = 0x1E2DD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeLength"; using Fn = Fn_TypeLength; };
    static ::System::Int32 TypeLength(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TYPELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TYPELENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToArrayType = ::System::Type* (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*);
    struct Hook_ToArrayType { static constexpr ::std::uintptr_t rva = 0x1E2D8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToArrayType"; using Fn = Fn_ToArrayType; };
    static ::System::Type* ToArrayType(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOARRAYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOARRAYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitTypeA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitTypeA { static constexpr ::std::uintptr_t rva = 0x1E2DDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTypeA"; using Fn = Fn_InitTypeA; };
    static ::System::Void InitTypeA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITTYPEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITTYPEA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitArrayTypeA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitArrayTypeA { static constexpr ::std::uintptr_t rva = 0x1E2DD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitArrayTypeA"; using Fn = Fn_InitArrayTypeA; };
    static ::System::Void InitArrayTypeA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITARRAYTYPEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITARRAYTYPEA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToType = ::System::Type* (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*);
    struct Hook_ToType { static constexpr ::std::uintptr_t rva = 0x1E2D8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToType"; using Fn = Fn_ToType; };
    static ::System::Type* ToType(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePrimitiveArray = ::System::Array* (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreatePrimitiveArray { static constexpr ::std::uintptr_t rva = 0x1E2DE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePrimitiveArray"; using Fn = Fn_CreatePrimitiveArray; };
    static ::System::Array* CreatePrimitiveArray(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_CREATEPRIMITIVEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_CREATEPRIMITIVEARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPrimitiveArray = ::System::Boolean (*)(::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_IsPrimitiveArray { static constexpr ::std::uintptr_t rva = 0x1E2D7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrimitiveArray"; using Fn = Fn_IsPrimitiveArray; };
    static ::System::Boolean IsPrimitiveArray(::System::Type* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_ISPRIMITIVEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_ISPRIMITIVEARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitValueA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitValueA { static constexpr ::std::uintptr_t rva = 0x1E2DE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitValueA"; using Fn = Fn_InitValueA; };
    static ::System::Void InitValueA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITVALUEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITVALUEA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToComType = ::System::String* (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*);
    struct Hook_ToComType { static constexpr ::std::uintptr_t rva = 0x1E2D8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToComType"; using Fn = Fn_ToComType; };
    static ::System::String* ToComType(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOCOMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOCOMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitTypeCodeA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitTypeCodeA { static constexpr ::std::uintptr_t rva = 0x1E2DE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTypeCodeA"; using Fn = Fn_InitTypeCodeA; };
    static ::System::Void InitTypeCodeA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITTYPECODEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITTYPECODEA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToTypeCode = ::System::TypeCode (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*);
    struct Hook_ToTypeCode { static constexpr ::std::uintptr_t rva = 0x1E2DE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTypeCode"; using Fn = Fn_ToTypeCode; };
    static ::System::TypeCode ToTypeCode(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TypeCode (*)(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOTYPECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitCodeA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitCodeA { static constexpr ::std::uintptr_t rva = 0x1E2DE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCodeA"; using Fn = Fn_InitCodeA; };
    static ::System::Void InitCodeA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITCODEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_INITCODEA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToPrimitiveTypeEnum = ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE (*)(::System::TypeCode, const ::MethodInfo*);
    struct Hook_ToPrimitiveTypeEnum { static constexpr ::std::uintptr_t rva = 0x1E2DD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToPrimitiveTypeEnum"; using Fn = Fn_ToPrimitiveTypeEnum; };
    static ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE ToPrimitiveTypeEnum(::System::TypeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOPRIMITIVETYPEENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE (*)(::System::TypeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_TOPRIMITIVETYPEENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromString = ::Il2CppObject* (*)(::System::String*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*);
    struct Hook_FromString { static constexpr ::std::uintptr_t rva = 0x1E2DEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromString"; using Fn = Fn_FromString; };
    static ::Il2CppObject* FromString(::System::String* a1, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_FROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_CONVERTER_FROMSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Converter) == 0x10, "Converter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
