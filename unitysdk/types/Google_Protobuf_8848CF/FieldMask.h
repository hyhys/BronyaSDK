#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8516C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D851700)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D852500)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1D851420)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1D851480)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1D851660)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CLONE_OFFSET UNITYSDK_OFFSET(0x1D851850)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_PATHS_OFFSET UNITYSDK_OFFSET(0x1D8518A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D8518B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1D851A30)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D851B50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D851BC0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x1D851C20)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1D851CD0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1D851D70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1D851ED0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TOJSON_OFFSET UNITYSDK_OFFSET(0x1D852090)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TODIAGNOSTICSTRING_OFFSET UNITYSDK_OFFSET(0x1D852400)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_ISPATHVALID_OFFSET UNITYSDK_OFFSET(0x1D852460)

namespace Google::Protobuf::WellKnownTypes {
namespace offsets {
struct FieldMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5441u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_paths_ = 0x18u;
    static constexpr ::std::uint32_t kStatic__repeated_paths_codec = 0x1B920u;
    static constexpr ::std::uint32_t kStatic__parser = 0x1B928u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8516C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D851700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D852500u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1D851420u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1D851480u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1D851660u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1D851850u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_Paths = 0x1D8518A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D8518B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1D851A30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D851B50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D851BC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1D851C20u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1D851CD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1D851D70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1D851ED0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1D852090u;
    static constexpr ::std::uintptr_t kRva_ToDiagnosticString = 0x1D852400u;
    static constexpr int kSlot_ToDiagnosticString = 11;
    static constexpr ::std::uintptr_t kRva_IsPathValid = 0x1D852460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldMask_TypeDefinitionIndex = 5441u;
#pragma pack(push, 1)
class FieldMask : public ::Il2CppObject {
public:
    using u_u_c = ::Google::Protobuf::WellKnownTypes::FieldMask__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::Il2CppObject* paths_; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_paths_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FieldMask_TypeDefinitionIndex, 0x1B920u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FieldMask_TypeDefinitionIndex, 0x1B928u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8516C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Google::Protobuf::WellKnownTypes::FieldMask*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D851700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Google::Protobuf::WellKnownTypes::FieldMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::WellKnownTypes::FieldMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D852500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1D851420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1D851480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1D851660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Google::Protobuf::WellKnownTypes::FieldMask* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1D851850u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Google::Protobuf::WellKnownTypes::FieldMask* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::WellKnownTypes::FieldMask* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::WellKnownTypes::FieldMask* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::WellKnownTypes::FieldMask*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Paths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Paths { static constexpr ::std::uintptr_t rva = 0x1D8518A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Paths"; using Fn = Fn_get_Paths; };
    ::Il2CppObject* get_Paths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_PATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GET_PATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D8518B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Google::Protobuf::WellKnownTypes::FieldMask*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1D851A30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Google::Protobuf::WellKnownTypes::FieldMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::WellKnownTypes::FieldMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Google::Protobuf::WellKnownTypes::FieldMask* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D851B50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D851BC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1D851C20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1D851CD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Google::Protobuf::WellKnownTypes::FieldMask*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1D851D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Google::Protobuf::WellKnownTypes::FieldMask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::WellKnownTypes::FieldMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Google::Protobuf::WellKnownTypes::FieldMask* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1D851ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToJson = ::System::String* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1D852090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    static ::System::String* ToJson(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TOJSON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToDiagnosticString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToDiagnosticString { static constexpr ::std::uintptr_t rva = 0x1D852400u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ToDiagnosticString"; using Fn = Fn_ToDiagnosticString; };
    ::System::String* ToDiagnosticString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TODIAGNOSTICSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_TODIAGNOSTICSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToDiagnosticString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsPathValid = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPathValid { static constexpr ::std::uintptr_t rva = 0x1D852460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPathValid"; using Fn = Fn_IsPathValid; };
    static ::System::Boolean IsPathValid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_ISPATHVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_ISPATHVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldMask) == 0x20, "FieldMask size mismatch");
static_assert(offsetof(FieldMask, _unknownFields) == 0x10, "FieldMask._unknownFields offset mismatch");
static_assert(offsetof(FieldMask, paths_) == 0x18, "FieldMask.paths_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::WellKnownTypes
