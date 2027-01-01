#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_JSONFORMATTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D7FB1C0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D7FC070)
#define GOOGLE_PROTOBUF_JSONFORMATTER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1D7FB160)
#define GOOGLE_PROTOBUF_JSONFORMATTER_GET_DIAGNOSTICONLY_OFFSET UNITYSDK_OFFSET(0x1D7FC080)
#define GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET UNITYSDK_OFFSET(0x1D7FC0E0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1D7FC140)
#define GOOGLE_PROTOBUF_JSONFORMATTER_TODIAGNOSTICSTRING_OFFSET UNITYSDK_OFFSET(0x1D7FD1C0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D7FCDF0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGEFIELDS_OFFSET UNITYSDK_OFFSET(0x1D7FD360)
#define GOOGLE_PROTOBUF_JSONFORMATTER_TOJSONNAME_OFFSET UNITYSDK_OFFSET(0x1D7FF4E0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITENULL_OFFSET UNITYSDK_OFFSET(0x1D7FD2C0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_ISDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1D7FDD00)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x1D7FED10)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEWELLKNOWNTYPEVALUE_OFFSET UNITYSDK_OFFSET(0x1D7FC5C0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1D800DE0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDURATION_OFFSET UNITYSDK_OFFSET(0x1D801490)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEFIELDMASK_OFFSET UNITYSDK_OFFSET(0x1D801B40)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEANY_OFFSET UNITYSDK_OFFSET(0x1D803190)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDIAGNOSTICONLYANY_OFFSET UNITYSDK_OFFSET(0x1D803B30)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCT_OFFSET UNITYSDK_OFFSET(0x1D801F10)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCTFIELDVALUE_OFFSET UNITYSDK_OFFSET(0x1D8029F0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITELIST_OFFSET UNITYSDK_OFFSET(0x1D8002C0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1D7FF8A0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x1D7FE6B0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_HEXENCODEUTF16CODEUNIT_OFFSET UNITYSDK_OFFSET(0x1D8045B0)

namespace Google::Protobuf {
namespace offsets {
struct JsonFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5419u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_settings = 0x10u;
    static constexpr ::std::uint32_t kStatic_diagnosticFormatter = 0x13390u;
    static constexpr ::std::uint32_t kStatic_CommonRepresentations = 0x13398u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x133A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D7FB1C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D7FC070u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1D7FB160u;
    static constexpr ::std::uintptr_t kRva_get_DiagnosticOnly = 0x1D7FC080u;
    static constexpr ::std::uintptr_t kRva_Format = 0x1D7FC0E0u;
    static constexpr ::std::uintptr_t kRva_Format_2 = 0x1D7FC140u;
    static constexpr ::std::uintptr_t kRva_ToDiagnosticString = 0x1D7FD1C0u;
    static constexpr ::std::uintptr_t kRva_WriteMessage = 0x1D7FCDF0u;
    static constexpr ::std::uintptr_t kRva_WriteMessageFields = 0x1D7FD360u;
    static constexpr ::std::uintptr_t kRva_ToJsonName = 0x1D7FF4E0u;
    static constexpr ::std::uintptr_t kRva_WriteNull = 0x1D7FD2C0u;
    static constexpr ::std::uintptr_t kRva_IsDefaultValue = 0x1D7FDD00u;
    static constexpr ::std::uintptr_t kRva_WriteValue = 0x1D7FED10u;
    static constexpr ::std::uintptr_t kRva_WriteWellKnownTypeValue = 0x1D7FC5C0u;
    static constexpr ::std::uintptr_t kRva_WriteTimestamp = 0x1D800DE0u;
    static constexpr ::std::uintptr_t kRva_WriteDuration = 0x1D801490u;
    static constexpr ::std::uintptr_t kRva_WriteFieldMask = 0x1D801B40u;
    static constexpr ::std::uintptr_t kRva_WriteAny = 0x1D803190u;
    static constexpr ::std::uintptr_t kRva_WriteDiagnosticOnlyAny = 0x1D803B30u;
    static constexpr ::std::uintptr_t kRva_WriteStruct = 0x1D801F10u;
    static constexpr ::std::uintptr_t kRva_WriteStructFieldValue = 0x1D8029F0u;
    static constexpr ::std::uintptr_t kRva_WriteList = 0x1D8002C0u;
    static constexpr ::std::uintptr_t kRva_WriteDictionary = 0x1D7FF8A0u;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x1D7FE6B0u;
    static constexpr ::std::uintptr_t kRva_HexEncodeUtf16CodeUnit = 0x1D8045B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonFormatter_TypeDefinitionIndex = 5419u;
#pragma pack(push, 1)
class JsonFormatter : public ::Il2CppObject {
public:
    using Settings = ::Google::Protobuf::JsonFormatter__Settings;
    using OriginalEnumValueHelper = ::Google::Protobuf::JsonFormatter__OriginalEnumValueHelper;
    ::Google::Protobuf::JsonFormatter__Settings* settings; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Google::Protobuf::JsonFormatter** StaticGet_diagnosticFormatter() noexcept {
        return reinterpret_cast<::Google::Protobuf::JsonFormatter**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter_TypeDefinitionIndex, 0x13390u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_CommonRepresentations() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter_TypeDefinitionIndex, 0x13398u));
    }
    [[nodiscard]] static ::Google::Protobuf::JsonFormatter** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::Google::Protobuf::JsonFormatter**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter_TypeDefinitionIndex, 0x133A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D7FB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::JsonFormatter__Settings*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D7FC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::JsonFormatter__Settings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::JsonFormatter__Settings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Default = ::Google::Protobuf::JsonFormatter* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1D7FB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::Google::Protobuf::JsonFormatter* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::JsonFormatter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DiagnosticOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiagnosticOnly { static constexpr ::std::uintptr_t rva = 0x1D7FC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiagnosticOnly"; using Fn = Fn_get_DiagnosticOnly; };
    ::System::Boolean get_DiagnosticOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_GET_DIAGNOSTICONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_GET_DIAGNOSTICONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x1D7FC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    ::System::String* Format(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Format_2 = ::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_Format_2 { static constexpr ::std::uintptr_t rva = 0x1D7FC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_2; };
    ::System::Void Format_2(::Google::Protobuf::IMessage* a1, ::System::IO::TextWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_FORMAT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToDiagnosticString = ::System::String* (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_ToDiagnosticString { static constexpr ::std::uintptr_t rva = 0x1D7FD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDiagnosticString"; using Fn = Fn_ToDiagnosticString; };
    static ::System::String* ToDiagnosticString(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_TODIAGNOSTICSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_TODIAGNOSTICSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteMessage = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteMessage { static constexpr ::std::uintptr_t rva = 0x1D7FCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMessage"; using Fn = Fn_WriteMessage; };
    ::System::Void WriteMessage(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteMessageFields = ::System::Boolean (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteMessageFields { static constexpr ::std::uintptr_t rva = 0x1D7FD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMessageFields"; using Fn = Fn_WriteMessageFields; };
    ::System::Boolean WriteMessageFields(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGEFIELDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEMESSAGEFIELDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToJsonName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToJsonName { static constexpr ::std::uintptr_t rva = 0x1D7FF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJsonName"; using Fn = Fn_ToJsonName; };
    static ::System::String* ToJsonName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_TOJSONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_TOJSONNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteNull = ::System::Void (*)(::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_WriteNull { static constexpr ::std::uintptr_t rva = 0x1D7FD2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteNull"; using Fn = Fn_WriteNull; };
    static ::System::Void WriteNull(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITENULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITENULL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDefaultValue = ::System::Boolean (*)(::Google::Protobuf::Reflection::IFieldAccessor*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsDefaultValue { static constexpr ::std::uintptr_t rva = 0x1D7FDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefaultValue"; using Fn = Fn_IsDefaultValue; };
    static ::System::Boolean IsDefaultValue(::Google::Protobuf::Reflection::IFieldAccessor* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_ISDEFAULTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Google::Protobuf::Reflection::IFieldAccessor*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_ISDEFAULTVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteValue = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue { static constexpr ::std::uintptr_t rva = 0x1D7FED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue; };
    ::System::Void WriteValue(::System::IO::TextWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteWellKnownTypeValue = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteWellKnownTypeValue { static constexpr ::std::uintptr_t rva = 0x1D7FC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteWellKnownTypeValue"; using Fn = Fn_WriteWellKnownTypeValue; };
    ::System::Void WriteWellKnownTypeValue(::System::IO::TextWriter* a1, ::Google::Protobuf::Reflection::MessageDescriptor* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEWELLKNOWNTYPEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEWELLKNOWNTYPEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTimestamp = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteTimestamp { static constexpr ::std::uintptr_t rva = 0x1D800DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTimestamp"; using Fn = Fn_WriteTimestamp; };
    ::System::Void WriteTimestamp(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITETIMESTAMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteDuration = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteDuration { static constexpr ::std::uintptr_t rva = 0x1D801490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDuration"; using Fn = Fn_WriteDuration; };
    ::System::Void WriteDuration(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDURATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteFieldMask = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteFieldMask { static constexpr ::std::uintptr_t rva = 0x1D801B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteFieldMask"; using Fn = Fn_WriteFieldMask; };
    ::System::Void WriteFieldMask(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEFIELDMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEFIELDMASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteAny = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteAny { static constexpr ::std::uintptr_t rva = 0x1D803190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAny"; using Fn = Fn_WriteAny; };
    ::System::Void WriteAny(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEANY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteDiagnosticOnlyAny = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteDiagnosticOnlyAny { static constexpr ::std::uintptr_t rva = 0x1D803B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDiagnosticOnlyAny"; using Fn = Fn_WriteDiagnosticOnlyAny; };
    ::System::Void WriteDiagnosticOnlyAny(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDIAGNOSTICONLYANY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDIAGNOSTICONLYANY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteStruct = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteStruct { static constexpr ::std::uintptr_t rva = 0x1D801F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStruct"; using Fn = Fn_WriteStruct; };
    ::System::Void WriteStruct(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteStructFieldValue = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_WriteStructFieldValue { static constexpr ::std::uintptr_t rva = 0x1D8029F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStructFieldValue"; using Fn = Fn_WriteStructFieldValue; };
    ::System::Void WriteStructFieldValue(::System::IO::TextWriter* a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCTFIELDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRUCTFIELDVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteList = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_WriteList { static constexpr ::std::uintptr_t rva = 0x1D8002C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteList"; using Fn = Fn_WriteList; };
    ::System::Void WriteList(::System::IO::TextWriter* a1, ::System::Collections::IList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteDictionary = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_WriteDictionary { static constexpr ::std::uintptr_t rva = 0x1D7FF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDictionary"; using Fn = Fn_WriteDictionary; };
    ::System::Void WriteDictionary(::System::IO::TextWriter* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITEDICTIONARY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteString = ::System::Void (*)(::System::IO::TextWriter*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x1D7FE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    static ::System::Void WriteString(::System::IO::TextWriter* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_WRITESTRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HexEncodeUtf16CodeUnit = ::System::Void (*)(::System::IO::TextWriter*, ::System::Char, const ::MethodInfo*);
    struct Hook_HexEncodeUtf16CodeUnit { static constexpr ::std::uintptr_t rva = 0x1D8045B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexEncodeUtf16CodeUnit"; using Fn = Fn_HexEncodeUtf16CodeUnit; };
    static ::System::Void HexEncodeUtf16CodeUnit(::System::IO::TextWriter* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_HEXENCODEUTF16CODEUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_HEXENCODEUTF16CODEUNIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonFormatter) == 0x18, "JsonFormatter size mismatch");
static_assert(offsetof(JsonFormatter, settings) == 0x10, "JsonFormatter.settings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
