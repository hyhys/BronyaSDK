#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB88E20)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB89CD0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1DB88DC0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_GET_DIAGNOSTICONLY_OFFSET UNITYSDK_OFFSET(0x1DB89CE0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET UNITYSDK_OFFSET(0x1DB89D40)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1DB89DA0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_TODIAGNOSTICSTRING_OFFSET UNITYSDK_OFFSET(0x1DB8ACD0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DB8A900)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEMESSAGEFIELDS_OFFSET UNITYSDK_OFFSET(0x1DB8AEB0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_TOCAMELCASE_OFFSET UNITYSDK_OFFSET(0x1DB8CC30)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITENULL_OFFSET UNITYSDK_OFFSET(0x1DB8AE10)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ISDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1DB8B7A0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x1DB8C490)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEWELLKNOWNTYPEVALUE_OFFSET UNITYSDK_OFFSET(0x1DB8A1B0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DB8E750)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDURATION_OFFSET UNITYSDK_OFFSET(0x1DB8EC50)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEFIELDMASK_OFFSET UNITYSDK_OFFSET(0x1DB8F150)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEANY_OFFSET UNITYSDK_OFFSET(0x1DB903D0)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDIAGNOSTICONLYANY_OFFSET UNITYSDK_OFFSET(0x1DB90D50)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRUCT_OFFSET UNITYSDK_OFFSET(0x1DB8F440)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRUCTFIELDVALUE_OFFSET UNITYSDK_OFFSET(0x1DB8FE20)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITELIST_OFFSET UNITYSDK_OFFSET(0x1DB8DC60)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1DB8D250)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x1DB8BE40)
#define MIHOYO_SDK_PROTOBUF_JSONFORMATTER_HEXENCODEUTF16CODEUNIT_OFFSET UNITYSDK_OFFSET(0x1DB916D0)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct JsonFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37411u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x10u;
    static constexpr ::std::uint32_t kStatic_diagnosticFormatter = 0xAB0u;
    static constexpr ::std::uint32_t kStatic_CommonRepresentations = 0xAB8u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0xAC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB88E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB89CD0u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1DB88DC0u;
    static constexpr ::std::uintptr_t kRva_get_DiagnosticOnly = 0x1DB89CE0u;
    static constexpr ::std::uintptr_t kRva_Format = 0x1DB89D40u;
    static constexpr ::std::uintptr_t kRva_Format_2 = 0x1DB89DA0u;
    static constexpr ::std::uintptr_t kRva_ToDiagnosticString = 0x1DB8ACD0u;
    static constexpr ::std::uintptr_t kRva_WriteMessage = 0x1DB8A900u;
    static constexpr ::std::uintptr_t kRva_WriteMessageFields = 0x1DB8AEB0u;
    static constexpr ::std::uintptr_t kRva_ToCamelCase = 0x1DB8CC30u;
    static constexpr ::std::uintptr_t kRva_WriteNull = 0x1DB8AE10u;
    static constexpr ::std::uintptr_t kRva_IsDefaultValue = 0x1DB8B7A0u;
    static constexpr ::std::uintptr_t kRva_WriteValue = 0x1DB8C490u;
    static constexpr ::std::uintptr_t kRva_WriteWellKnownTypeValue = 0x1DB8A1B0u;
    static constexpr ::std::uintptr_t kRva_WriteTimestamp = 0x1DB8E750u;
    static constexpr ::std::uintptr_t kRva_WriteDuration = 0x1DB8EC50u;
    static constexpr ::std::uintptr_t kRva_WriteFieldMask = 0x1DB8F150u;
    static constexpr ::std::uintptr_t kRva_WriteAny = 0x1DB903D0u;
    static constexpr ::std::uintptr_t kRva_WriteDiagnosticOnlyAny = 0x1DB90D50u;
    static constexpr ::std::uintptr_t kRva_WriteStruct = 0x1DB8F440u;
    static constexpr ::std::uintptr_t kRva_WriteStructFieldValue = 0x1DB8FE20u;
    static constexpr ::std::uintptr_t kRva_WriteList = 0x1DB8DC60u;
    static constexpr ::std::uintptr_t kRva_WriteDictionary = 0x1DB8D250u;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x1DB8BE40u;
    static constexpr ::std::uintptr_t kRva_HexEncodeUtf16CodeUnit = 0x1DB916D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonFormatter_TypeDefinitionIndex = 37411u;
#pragma pack(push, 1)
class JsonFormatter : public ::Il2CppObject {
public:
    using Settings = ::MiHoYo::SDK::Protobuf::JsonFormatter__Settings;
    using OriginalEnumValueHelper = ::MiHoYo::SDK::Protobuf::JsonFormatter__OriginalEnumValueHelper;
    ::MiHoYo::SDK::Protobuf::JsonFormatter__Settings* settings; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Protobuf::JsonFormatter** StaticGet_diagnosticFormatter() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Protobuf::JsonFormatter**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter_TypeDefinitionIndex, 0xAB0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_CommonRepresentations() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter_TypeDefinitionIndex, 0xAB8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Protobuf::JsonFormatter** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Protobuf::JsonFormatter**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter_TypeDefinitionIndex, 0xAC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB88E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::JsonFormatter__Settings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB89CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::Protobuf::JsonFormatter__Settings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::JsonFormatter__Settings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Default = ::MiHoYo::SDK::Protobuf::JsonFormatter* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1DB88DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::MiHoYo::SDK::Protobuf::JsonFormatter* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::JsonFormatter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DiagnosticOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiagnosticOnly { static constexpr ::std::uintptr_t rva = 0x1DB89CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiagnosticOnly"; using Fn = Fn_get_DiagnosticOnly; };
    ::System::Boolean get_DiagnosticOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_GET_DIAGNOSTICONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_GET_DIAGNOSTICONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x1DB89D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    ::System::String* Format(::MiHoYo::SDK::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Format_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_Format_2 { static constexpr ::std::uintptr_t rva = 0x1DB89DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_2; };
    ::System::Void Format_2(::MiHoYo::SDK::Protobuf::IMessage* a1, ::System::IO::TextWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToDiagnosticString = ::System::String* (*)(::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_ToDiagnosticString { static constexpr ::std::uintptr_t rva = 0x1DB8ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDiagnosticString"; using Fn = Fn_ToDiagnosticString; };
    static ::System::String* ToDiagnosticString(::MiHoYo::SDK::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_TODIAGNOSTICSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_TODIAGNOSTICSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteMessage = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteMessage { static constexpr ::std::uintptr_t rva = 0x1DB8A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMessage"; using Fn = Fn_WriteMessage; };
    ::System::Void WriteMessage(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteMessageFields = ::System::Boolean (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteMessageFields { static constexpr ::std::uintptr_t rva = 0x1DB8AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMessageFields"; using Fn = Fn_WriteMessageFields; };
    ::System::Boolean WriteMessageFields(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEMESSAGEFIELDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEMESSAGEFIELDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToCamelCase = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToCamelCase { static constexpr ::std::uintptr_t rva = 0x1DB8CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCamelCase"; using Fn = Fn_ToCamelCase; };
    static ::System::String* ToCamelCase(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_TOCAMELCASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_TOCAMELCASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteNull = ::System::Void (*)(::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_WriteNull { static constexpr ::std::uintptr_t rva = 0x1DB8AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteNull"; using Fn = Fn_WriteNull; };
    static ::System::Void WriteNull(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITENULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITENULL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDefaultValue = ::System::Boolean (*)(::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsDefaultValue { static constexpr ::std::uintptr_t rva = 0x1DB8B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefaultValue"; using Fn = Fn_IsDefaultValue; };
    static ::System::Boolean IsDefaultValue(::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ISDEFAULTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_ISDEFAULTVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteValue = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue { static constexpr ::std::uintptr_t rva = 0x1DB8C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue; };
    ::System::Void WriteValue(::System::IO::TextWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteWellKnownTypeValue = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteWellKnownTypeValue { static constexpr ::std::uintptr_t rva = 0x1DB8A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteWellKnownTypeValue"; using Fn = Fn_WriteWellKnownTypeValue; };
    ::System::Void WriteWellKnownTypeValue(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEWELLKNOWNTYPEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEWELLKNOWNTYPEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTimestamp = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteTimestamp { static constexpr ::std::uintptr_t rva = 0x1DB8E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTimestamp"; using Fn = Fn_WriteTimestamp; };
    ::System::Void WriteTimestamp(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITETIMESTAMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteDuration = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteDuration { static constexpr ::std::uintptr_t rva = 0x1DB8EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDuration"; using Fn = Fn_WriteDuration; };
    ::System::Void WriteDuration(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDURATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteFieldMask = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteFieldMask { static constexpr ::std::uintptr_t rva = 0x1DB8F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteFieldMask"; using Fn = Fn_WriteFieldMask; };
    ::System::Void WriteFieldMask(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEFIELDMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEFIELDMASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteAny = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteAny { static constexpr ::std::uintptr_t rva = 0x1DB903D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAny"; using Fn = Fn_WriteAny; };
    ::System::Void WriteAny(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEANY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteDiagnosticOnlyAny = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteDiagnosticOnlyAny { static constexpr ::std::uintptr_t rva = 0x1DB90D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDiagnosticOnlyAny"; using Fn = Fn_WriteDiagnosticOnlyAny; };
    ::System::Void WriteDiagnosticOnlyAny(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDIAGNOSTICONLYANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDIAGNOSTICONLYANY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteStruct = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteStruct { static constexpr ::std::uintptr_t rva = 0x1DB8F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStruct"; using Fn = Fn_WriteStruct; };
    ::System::Void WriteStruct(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteStructFieldValue = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteStructFieldValue { static constexpr ::std::uintptr_t rva = 0x1DB8FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStructFieldValue"; using Fn = Fn_WriteStructFieldValue; };
    ::System::Void WriteStructFieldValue(::System::IO::TextWriter* a1, ::MiHoYo::SDK::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRUCTFIELDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRUCTFIELDVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteList = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_WriteList { static constexpr ::std::uintptr_t rva = 0x1DB8DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteList"; using Fn = Fn_WriteList; };
    ::System::Void WriteList(::System::IO::TextWriter* a1, ::System::Collections::IList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteDictionary = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_WriteDictionary { static constexpr ::std::uintptr_t rva = 0x1DB8D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDictionary"; using Fn = Fn_WriteDictionary; };
    ::System::Void WriteDictionary(::System::IO::TextWriter* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITEDICTIONARY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteString = ::System::Void (*)(::System::IO::TextWriter*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x1DB8BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    static ::System::Void WriteString(::System::IO::TextWriter* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_WRITESTRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HexEncodeUtf16CodeUnit = ::System::Void (*)(::System::IO::TextWriter*, ::System::Char, const ::MethodInfo*);
    struct Hook_HexEncodeUtf16CodeUnit { static constexpr ::std::uintptr_t rva = 0x1DB916D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexEncodeUtf16CodeUnit"; using Fn = Fn_HexEncodeUtf16CodeUnit; };
    static ::System::Void HexEncodeUtf16CodeUnit(::System::IO::TextWriter* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_JSONFORMATTER_HEXENCODEUTF16CODEUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_JSONFORMATTER_HEXENCODEUTF16CODEUNIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonFormatter) == 0x18, "JsonFormatter size mismatch");
static_assert(offsetof(JsonFormatter, settings) == 0x10, "JsonFormatter.settings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
