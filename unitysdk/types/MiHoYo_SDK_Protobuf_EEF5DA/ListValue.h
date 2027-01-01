#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBBD7C0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DBBD810)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBBDE40)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1DBBD4C0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1DBBD520)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1DBBD760)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x1DBBD8B0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1DBBD900)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1DBBD9B0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1DBBDA20)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DBBDA70)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1DBBDAD0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1DBBDB60)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1DBBDBF0)
#define MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1DBBDC80)

namespace MiHoYo::SDK::Protobuf::WellKnownTypes {
namespace offsets {
struct ListValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37438u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_values_ = 0x10u;
    static constexpr ::std::uint32_t kStatic__repeated_values_codec = 0xA10u;
    static constexpr ::std::uint32_t kStatic__parser = 0xA18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBBD7C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DBBD810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBBDE40u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1DBBD4C0u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1DBBD520u;
    static constexpr ::std::uintptr_t kRva_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 0x1DBBD760u;
    static constexpr int kSlot_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 7;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1DBBD8B0u;
    static constexpr int kSlot_Clone = 9;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1DBBD900u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1DBBD9B0u;
    static constexpr int kSlot_Equals_2 = 8;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1DBBDA20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DBBDA70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1DBBDAD0u;
    static constexpr int kSlot_WriteTo = 5;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1DBBDB60u;
    static constexpr int kSlot_CalculateSize = 6;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1DBBDBF0u;
    static constexpr int kSlot_MergeFrom = 10;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1DBBDC80u;
    static constexpr int kSlot_MergeFrom_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListValue_TypeDefinitionIndex = 37438u;
#pragma pack(push, 1)
class ListValue : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue__u_u_c;
    ::Il2CppObject* values_; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_values_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ListValue_TypeDefinitionIndex, 0xA10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ListValue_TypeDefinitionIndex, 0xA18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBBD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DBBD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBBDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1DBBD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1DBBD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    static ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1DBBD760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "pb::MiHoYo.SDK.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Clone = ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1DBBD8B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1DBBD900u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1DBBD9B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1DBBDA20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DBBDA70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1DBBDAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1DBBDB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1DBBDBF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MiHoYo::SDK::Protobuf::WellKnownTypes::ListValue* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1DBBDC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::MiHoYo::SDK::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_WELLKNOWNTYPES_LISTVALUE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::MiHoYo::SDK::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListValue) == 0x18, "ListValue size mismatch");
static_assert(offsetof(ListValue, values_) == 0x10, "ListValue.values_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::WellKnownTypes
