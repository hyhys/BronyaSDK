#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETBINARYTYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E2D7AD0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETPARSERBINARYTYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E2D8330)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_WRITETYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E2D62F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_READTYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E2D7210)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_TYPEFROMINFO_OFFSET UNITYSDK_OFFSET(0x1E2D8890)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1143u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetBinaryTypeInfo = 0x1E2D7AD0u;
    static constexpr ::std::uintptr_t kRva_GetParserBinaryTypeInfo = 0x1E2D8330u;
    static constexpr ::std::uintptr_t kRva_WriteTypeInfo = 0x1E2D62F0u;
    static constexpr ::std::uintptr_t kRva_ReadTypeInfo = 0x1E2D7210u;
    static constexpr ::std::uintptr_t kRva_TypeFromInfo = 0x1E2D8890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryConverter_TypeDefinitionIndex = 1143u;
#pragma pack(push, 1)
class BinaryConverter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetBinaryTypeInfo = ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum (*)(::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::String*, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter*, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetBinaryTypeInfo { static constexpr ::std::uintptr_t rva = 0x1E2D7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBinaryTypeInfo"; using Fn = Fn_GetBinaryTypeInfo; };
    static ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum GetBinaryTypeInfo(::System::Type* a1, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a2, ::System::String* a3, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter* a4, ::Il2CppObject** a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETBINARYTYPEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum (*)(::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::String*, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter*, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETBINARYTYPEINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetParserBinaryTypeInfo = ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum (*)(::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_GetParserBinaryTypeInfo { static constexpr ::std::uintptr_t rva = 0x1E2D8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParserBinaryTypeInfo"; using Fn = Fn_GetParserBinaryTypeInfo; };
    static ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum GetParserBinaryTypeInfo(::System::Type* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETPARSERBINARYTYPEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum (*)(::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_GETPARSERBINARYTYPEINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteTypeInfo = ::System::Void (*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::Il2CppObject*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*);
    struct Hook_WriteTypeInfo { static constexpr ::std::uintptr_t rva = 0x1E2D62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTypeInfo"; using Fn = Fn_WriteTypeInfo; };
    static ::System::Void WriteTypeInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_WRITETYPEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::Il2CppObject*, ::System::Int32, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_WRITETYPEINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadTypeInfo = ::Il2CppObject* (*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReadTypeInfo { static constexpr ::std::uintptr_t rva = 0x1E2D7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadTypeInfo"; using Fn = Fn_ReadTypeInfo; };
    static ::Il2CppObject* ReadTypeInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum a1, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_READTYPEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_READTYPEINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TypeFromInfo = ::System::Void (*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE*, ::System::String**, ::System::Type**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TypeFromInfo { static constexpr ::std::uintptr_t rva = 0x1E2D8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeFromInfo"; using Fn = Fn_TypeFromInfo; };
    static ::System::Void TypeFromInfo(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum a1, ::Il2CppObject* a2, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader* a3, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* a4, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE* a5, ::System::String** a6, ::System::Type** a7, ::System::Boolean* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_TYPEFROMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::ObjectReader*, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE*, ::System::String**, ::System::Type**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYCONVERTER_TYPEFROMINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryConverter) == 0x10, "BinaryConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
