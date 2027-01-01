#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D83F150)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D83FBC0)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D840540)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1D83F920)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1D83F980)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1D83FB60)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CLONE_OFFSET UNITYSDK_OFFSET(0x1D83E440)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_DEPRECATED_OFFSET UNITYSDK_OFFSET(0x1D83FD70)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_SET_DEPRECATED_OFFSET UNITYSDK_OFFSET(0x1D83FDD0)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_HASDEPRECATED_OFFSET UNITYSDK_OFFSET(0x1D83FDE0)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D83FDF0)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1D83FE50)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D83EA20)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D8400D0)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_WRITETO_OFFSET UNITYSDK_OFFSET(0x1D840130)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1D840290)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1D83F1A0)
#define GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1D840340)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ServiceOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5522u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__extensions = 0x10u;
    static constexpr ::std::size_t kField_uninterpretedOption_ = 0x18u;
    static constexpr ::std::size_t kField__unknownFields = 0x20u;
    static constexpr ::std::size_t kField_deprecated_ = 0x28u;
    static constexpr ::std::size_t kField__hasBits0 = 0x2Cu;
    static constexpr ::std::uint32_t kStatic__repeated_uninterpretedOption_codec = 0x19DA0u;
    static constexpr ::std::uint32_t kStatic__parser = 0x19DA8u;
    static constexpr ::std::uint32_t kStatic_DeprecatedDefaultValue = 0x66C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D83F150u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D83FBC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D840540u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1D83F920u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1D83F980u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1D83FB60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1D83E440u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_Deprecated = 0x1D83FD70u;
    static constexpr ::std::uintptr_t kRva_set_Deprecated = 0x1D83FDD0u;
    static constexpr ::std::uintptr_t kRva_get_HasDeprecated = 0x1D83FDE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D83FDF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1D83FE50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D83EA20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D8400D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1D840130u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1D840290u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1D83F1A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1D840340u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServiceOptions_TypeDefinitionIndex = 5522u;
#pragma pack(push, 1)
class ServiceOptions : public ::Il2CppObject {
public:
    using u_u_c = ::Google::Protobuf::Reflection::ServiceOptions__u_u_c;
    ::Il2CppObject* _extensions; // 0x10
    ::Il2CppObject* uninterpretedOption_; // 0x18
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x20
    ::System::Boolean deprecated_; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 _hasBits0; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_uninterpretedOption_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ServiceOptions_TypeDefinitionIndex, 0x19DA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ServiceOptions_TypeDefinitionIndex, 0x19DA8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DeprecatedDefaultValue() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ServiceOptions_TypeDefinitionIndex, 0x66C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D83F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::ServiceOptions*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D83FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Google::Protobuf::Reflection::ServiceOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::ServiceOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D840540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1D83F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1D83F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1D83FB60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Google::Protobuf::Reflection::ServiceOptions* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1D83E440u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Google::Protobuf::Reflection::ServiceOptions* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::ServiceOptions* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::ServiceOptions* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::ServiceOptions*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Deprecated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Deprecated { static constexpr ::std::uintptr_t rva = 0x1D83FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Deprecated"; using Fn = Fn_get_Deprecated; };
    ::System::Boolean get_Deprecated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_DEPRECATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_DEPRECATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Deprecated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Deprecated { static constexpr ::std::uintptr_t rva = 0x1D83FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Deprecated"; using Fn = Fn_set_Deprecated; };
    ::System::Void set_Deprecated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_SET_DEPRECATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_SET_DEPRECATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasDeprecated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDeprecated { static constexpr ::std::uintptr_t rva = 0x1D83FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDeprecated"; using Fn = Fn_get_HasDeprecated; };
    ::System::Boolean get_HasDeprecated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_HASDEPRECATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GET_HASDEPRECATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D83FDF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Google::Protobuf::Reflection::ServiceOptions*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1D83FE50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Google::Protobuf::Reflection::ServiceOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::Reflection::ServiceOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Google::Protobuf::Reflection::ServiceOptions* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D83EA20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D8400D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1D840130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1D840290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::ServiceOptions*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1D83F1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Google::Protobuf::Reflection::ServiceOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::ServiceOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Google::Protobuf::Reflection::ServiceOptions* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1D840340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SERVICEOPTIONS_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServiceOptions) == 0x30, "ServiceOptions size mismatch");
static_assert(offsetof(ServiceOptions, _extensions) == 0x10, "ServiceOptions._extensions offset mismatch");
static_assert(offsetof(ServiceOptions, uninterpretedOption_) == 0x18, "ServiceOptions.uninterpretedOption_ offset mismatch");
static_assert(offsetof(ServiceOptions, _unknownFields) == 0x20, "ServiceOptions._unknownFields offset mismatch");
static_assert(offsetof(ServiceOptions, deprecated_) == 0x28, "ServiceOptions.deprecated_ offset mismatch");
static_assert(offsetof(ServiceOptions, _hasBits0) == 0x2C, "ServiceOptions._hasBits0 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
