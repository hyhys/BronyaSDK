#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYo_SDK_Protobuf_EEF5DA/Value__KindOneofCase.h"

#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC0950)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DBC0960)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBC29B0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1DBBDFD0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1DBC0710)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1DBC08F0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x1DBC1240)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_NULLVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC0E00)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_NULLVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC0EA0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_NUMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC0EF0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_NUMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC0F70)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC0FA0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC0FE0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC1080)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC1110)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_STRUCTVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC1140)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_STRUCTVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC11A0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_LISTVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC11C0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_LISTVALUE_OFFSET UNITYSDK_OFFSET(0x1DBC1220)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_KINDCASE_OFFSET UNITYSDK_OFFSET(0x1DBC0DF0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1DBC1290)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1DBC12F0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1DBC1820)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DBC1C00)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1DBC1C60)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1DBC2170)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1DBC2520)

namespace MiHoYo::SDK::Protobuf::WellKnownTypes {
namespace offsets {
struct Value_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37435u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_kind_ = 0x10u;
    static constexpr ::std::size_t kField_kindCase_ = 0x18u;
    static constexpr ::std::uint32_t kStatic__parser = 0xA90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC0950u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DBC0960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBC29B0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1DBBDFD0u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1DBC0710u;
    static constexpr ::std::uintptr_t kRva_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 0x1DBC08F0u;
    static constexpr int kSlot_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 7;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1DBC1240u;
    static constexpr int kSlot_Clone = 9;
    static constexpr ::std::uintptr_t kRva_get_NullValue = 0x1DBC0E00u;
    static constexpr ::std::uintptr_t kRva_set_NullValue = 0x1DBC0EA0u;
    static constexpr ::std::uintptr_t kRva_get_NumberValue = 0x1DBC0EF0u;
    static constexpr ::std::uintptr_t kRva_set_NumberValue = 0x1DBC0F70u;
    static constexpr ::std::uintptr_t kRva_get_StringValue = 0x1DBC0FA0u;
    static constexpr ::std::uintptr_t kRva_set_StringValue = 0x1DBC0FE0u;
    static constexpr ::std::uintptr_t kRva_get_BoolValue = 0x1DBC1080u;
    static constexpr ::std::uintptr_t kRva_set_BoolValue = 0x1DBC1110u;
    static constexpr ::std::uintptr_t kRva_get_StructValue = 0x1DBC1140u;
    static constexpr ::std::uintptr_t kRva_set_StructValue = 0x1DBC11A0u;
    static constexpr ::std::uintptr_t kRva_get_ListValue = 0x1DBC11C0u;
    static constexpr ::std::uintptr_t kRva_set_ListValue = 0x1DBC1220u;
    static constexpr ::std::uintptr_t kRva_get_KindCase = 0x1DBC0DF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1DBC1290u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1DBC12F0u;
    static constexpr int kSlot_Equals_2 = 8;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1DBC1820u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DBC1C00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1DBC1C60u;
    static constexpr int kSlot_WriteTo = 5;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1DBC2170u;
    static constexpr int kSlot_CalculateSize = 6;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1DBC2520u;
    static constexpr int kSlot_MergeFrom = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Value_TypeDefinitionIndex = 37435u;
#pragma pack(push, 1)
class Value : public ::Il2CppObject {
public:
    using KindOneofCase = ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value__KindOneofCase;
    using u_u_c = ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value__u_u_c;
    ::Il2CppObject* kind_; // 0x10
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value__KindOneofCase kindCase_; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Value_TypeDefinitionIndex, 0xA90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DBC0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::Protobuf::WellKnownTypes::Value* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBC29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1DBBDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1DBC0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    static ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1DBC08F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "pb::MiHoYo.SDK.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Clone = ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1DBC1240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::WellKnownTypes::Value* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::WellKnownTypes::Value*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_NullValue = ::MiHoYo::SDK::Protobuf::WellKnownTypes::NullValue (*)(void*, const ::MethodInfo*);
    struct Hook_get_NullValue { static constexpr ::std::uintptr_t rva = 0x1DBC0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NullValue"; using Fn = Fn_get_NullValue; };
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::NullValue get_NullValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_NULLVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::WellKnownTypes::NullValue (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_NULLVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NullValue = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::NullValue, const ::MethodInfo*);
    struct Hook_set_NullValue { static constexpr ::std::uintptr_t rva = 0x1DBC0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NullValue"; using Fn = Fn_set_NullValue; };
    ::System::Void set_NullValue(::MiHoYo::SDK::Protobuf::WellKnownTypes::NullValue a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_NULLVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::NullValue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_NULLVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NumberValue = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumberValue { static constexpr ::std::uintptr_t rva = 0x1DBC0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumberValue"; using Fn = Fn_get_NumberValue; };
    ::System::Double get_NumberValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_NUMBERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_NUMBERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NumberValue = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_NumberValue { static constexpr ::std::uintptr_t rva = 0x1DBC0F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NumberValue"; using Fn = Fn_set_NumberValue; };
    ::System::Void set_NumberValue(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_NUMBERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_NUMBERVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StringValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringValue { static constexpr ::std::uintptr_t rva = 0x1DBC0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringValue"; using Fn = Fn_get_StringValue; };
    ::System::String* get_StringValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_STRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_STRINGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StringValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_StringValue { static constexpr ::std::uintptr_t rva = 0x1DBC0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StringValue"; using Fn = Fn_set_StringValue; };
    ::System::Void set_StringValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_STRINGVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_STRINGVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoolValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoolValue { static constexpr ::std::uintptr_t rva = 0x1DBC1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoolValue"; using Fn = Fn_get_BoolValue; };
    ::System::Boolean get_BoolValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_BOOLVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_BOOLVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoolValue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BoolValue { static constexpr ::std::uintptr_t rva = 0x1DBC1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoolValue"; using Fn = Fn_set_BoolValue; };
    ::System::Void set_BoolValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_BOOLVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_BOOLVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StructValue = ::MiHoYo::SDK::Protobuf::WellKnownTypes::Struct* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StructValue { static constexpr ::std::uintptr_t rva = 0x1DBC1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StructValue"; using Fn = Fn_get_StructValue; };
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::Struct* get_StructValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_STRUCTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::WellKnownTypes::Struct* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_STRUCTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StructValue = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::Struct*, const ::MethodInfo*);
    struct Hook_set_StructValue { static constexpr ::std::uintptr_t rva = 0x1DBC11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StructValue"; using Fn = Fn_set_StructValue; };
    ::System::Void set_StructValue(::MiHoYo::SDK::Protobuf::WellKnownTypes::Struct* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_STRUCTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::Struct*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_STRUCTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ListValue = ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListValue { static constexpr ::std::uintptr_t rva = 0x1DBC11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListValue"; using Fn = Fn_get_ListValue; };
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* get_ListValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_LISTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_LISTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ListValue = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*, const ::MethodInfo*);
    struct Hook_set_ListValue { static constexpr ::std::uintptr_t rva = 0x1DBC1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ListValue"; using Fn = Fn_set_ListValue; };
    ::System::Void set_ListValue(::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_LISTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_SET_LISTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KindCase = ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value__KindOneofCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_KindCase { static constexpr ::std::uintptr_t rva = 0x1DBC0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KindCase"; using Fn = Fn_get_KindCase; };
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value__KindOneofCase get_KindCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_KINDCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::WellKnownTypes::Value__KindOneofCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GET_KINDCASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1DBC1290u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1DBC12F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MiHoYo::SDK::Protobuf::WellKnownTypes::Value* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::Value*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MiHoYo::SDK::Protobuf::WellKnownTypes::Value* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1DBC1820u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DBC1C00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1DBC1C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1DBC2170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1DBC2520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MiHoYo::SDK::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_VALUE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MiHoYo::SDK::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Value) == 0x20, "Value size mismatch");
static_assert(offsetof(Value, kind_) == 0x10, "Value.kind_ offset mismatch");
static_assert(offsetof(Value, kindCase_) == 0x18, "Value.kindCase_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::WellKnownTypes
