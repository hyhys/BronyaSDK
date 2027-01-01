#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB96560)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DBAED80)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBAF4C0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1DB9BA10)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1DBAEB40)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1DBAED20)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CLONE_OFFSET UNITYSDK_OFFSET(0x1DB95420)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_MESSAGESETWIREFORMAT_OFFSET UNITYSDK_OFFSET(0x1DBA0A10)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_MESSAGESETWIREFORMAT_OFFSET UNITYSDK_OFFSET(0x1DBAEE30)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_NOSTANDARDDESCRIPTORACCESSOR_OFFSET UNITYSDK_OFFSET(0x1DBAEE40)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_NOSTANDARDDESCRIPTORACCESSOR_OFFSET UNITYSDK_OFFSET(0x1DBAEE50)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_DEPRECATED_OFFSET UNITYSDK_OFFSET(0x1DBAEE60)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_DEPRECATED_OFFSET UNITYSDK_OFFSET(0x1DBAEE70)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_MAPENTRY_OFFSET UNITYSDK_OFFSET(0x1DBA0590)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_MAPENTRY_OFFSET UNITYSDK_OFFSET(0x1DBAEE80)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0x1DBAEE90)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1DBAEEF0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1DB95A60)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DBAEFB0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_WRITETO_OFFSET UNITYSDK_OFFSET(0x1DBAF010)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1DBAF2D0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1DBAF3A0)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct MessageOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uninterpretedOption_ = 0x10u;
    static constexpr ::std::size_t kField_deprecated_ = 0x18u;
    static constexpr ::std::size_t kField_messageSetWireFormat_ = 0x19u;
    static constexpr ::std::size_t kField_noStandardDescriptorAccessor_ = 0x1Au;
    static constexpr ::std::size_t kField_mapEntry_ = 0x1Bu;
    static constexpr ::std::uint32_t kStatic__parser = 0x40360u;
    static constexpr ::std::uint32_t kStatic__repeated_uninterpretedOption_codec = 0x40368u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB96560u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DBAED80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBAF4C0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1DB9BA10u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1DBAEB40u;
    static constexpr ::std::uintptr_t kRva_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 0x1DBAED20u;
    static constexpr int kSlot_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 7;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1DB95420u;
    static constexpr int kSlot_Clone = 9;
    static constexpr ::std::uintptr_t kRva_get_MessageSetWireFormat = 0x1DBA0A10u;
    static constexpr ::std::uintptr_t kRva_set_MessageSetWireFormat = 0x1DBAEE30u;
    static constexpr ::std::uintptr_t kRva_get_NoStandardDescriptorAccessor = 0x1DBAEE40u;
    static constexpr ::std::uintptr_t kRva_set_NoStandardDescriptorAccessor = 0x1DBAEE50u;
    static constexpr ::std::uintptr_t kRva_get_Deprecated = 0x1DBAEE60u;
    static constexpr ::std::uintptr_t kRva_set_Deprecated = 0x1DBAEE70u;
    static constexpr ::std::uintptr_t kRva_get_MapEntry = 0x1DBA0590u;
    static constexpr ::std::uintptr_t kRva_set_MapEntry = 0x1DBAEE80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1DBAEE90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1DBAEEF0u;
    static constexpr int kSlot_Equals_2 = 8;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1DB95A60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DBAEFB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1DBAF010u;
    static constexpr int kSlot_WriteTo = 5;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1DBAF2D0u;
    static constexpr int kSlot_CalculateSize = 6;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1DBAF3A0u;
    static constexpr int kSlot_MergeFrom = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageOptions_TypeDefinitionIndex = 37474u;
#pragma pack(push, 1)
class MessageOptions : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::Protobuf::Reflection::MessageOptions__u_u_c;
    ::Il2CppObject* uninterpretedOption_; // 0x10
    ::System::Boolean deprecated_; // 0x18
    ::System::Boolean messageSetWireFormat_; // 0x19
    ::System::Boolean noStandardDescriptorAccessor_; // 0x1A
    ::System::Boolean mapEntry_; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessageOptions_TypeDefinitionIndex, 0x40360u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_uninterpretedOption_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessageOptions_TypeDefinitionIndex, 0x40368u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB96560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::MessageOptions*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DBAED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::Protobuf::Reflection::MessageOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::MessageOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBAF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1DB9BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1DBAEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    static ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1DBAED20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "pb::MiHoYo.SDK.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Clone = ::MiHoYo::SDK::Protobuf::Reflection::MessageOptions* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1DB95420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageOptions* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageOptions* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::Reflection::MessageOptions* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::Reflection::MessageOptions*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MessageSetWireFormat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageSetWireFormat { static constexpr ::std::uintptr_t rva = 0x1DBA0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageSetWireFormat"; using Fn = Fn_get_MessageSetWireFormat; };
    ::System::Boolean get_MessageSetWireFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_MESSAGESETWIREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_MESSAGESETWIREFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageSetWireFormat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MessageSetWireFormat { static constexpr ::std::uintptr_t rva = 0x1DBAEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageSetWireFormat"; using Fn = Fn_set_MessageSetWireFormat; };
    ::System::Void set_MessageSetWireFormat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_MESSAGESETWIREFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_MESSAGESETWIREFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoStandardDescriptorAccessor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoStandardDescriptorAccessor { static constexpr ::std::uintptr_t rva = 0x1DBAEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoStandardDescriptorAccessor"; using Fn = Fn_get_NoStandardDescriptorAccessor; };
    ::System::Boolean get_NoStandardDescriptorAccessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_NOSTANDARDDESCRIPTORACCESSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_NOSTANDARDDESCRIPTORACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NoStandardDescriptorAccessor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NoStandardDescriptorAccessor { static constexpr ::std::uintptr_t rva = 0x1DBAEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NoStandardDescriptorAccessor"; using Fn = Fn_set_NoStandardDescriptorAccessor; };
    ::System::Void set_NoStandardDescriptorAccessor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_NOSTANDARDDESCRIPTORACCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_NOSTANDARDDESCRIPTORACCESSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Deprecated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Deprecated { static constexpr ::std::uintptr_t rva = 0x1DBAEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Deprecated"; using Fn = Fn_get_Deprecated; };
    ::System::Boolean get_Deprecated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_DEPRECATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_DEPRECATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Deprecated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Deprecated { static constexpr ::std::uintptr_t rva = 0x1DBAEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Deprecated"; using Fn = Fn_set_Deprecated; };
    ::System::Void set_Deprecated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_DEPRECATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_DEPRECATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapEntry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapEntry { static constexpr ::std::uintptr_t rva = 0x1DBA0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapEntry"; using Fn = Fn_get_MapEntry; };
    ::System::Boolean get_MapEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_MAPENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GET_MAPENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapEntry = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MapEntry { static constexpr ::std::uintptr_t rva = 0x1DBAEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapEntry"; using Fn = Fn_set_MapEntry; };
    ::System::Void set_MapEntry(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_MAPENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_SET_MAPENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1DBAEE90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::MessageOptions*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1DBAEEF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MiHoYo::SDK::Protobuf::Reflection::MessageOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::MessageOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MiHoYo::SDK::Protobuf::Reflection::MessageOptions* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1DB95A60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DBAEFB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1DBAF010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1DBAF2D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1DBAF3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MiHoYo::SDK::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEOPTIONS_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MiHoYo::SDK::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageOptions) == 0x20, "MessageOptions size mismatch");
static_assert(offsetof(MessageOptions, uninterpretedOption_) == 0x10, "MessageOptions.uninterpretedOption_ offset mismatch");
static_assert(offsetof(MessageOptions, deprecated_) == 0x18, "MessageOptions.deprecated_ offset mismatch");
static_assert(offsetof(MessageOptions, messageSetWireFormat_) == 0x19, "MessageOptions.messageSetWireFormat_ offset mismatch");
static_assert(offsetof(MessageOptions, noStandardDescriptorAccessor_) == 0x1A, "MessageOptions.noStandardDescriptorAccessor_ offset mismatch");
static_assert(offsetof(MessageOptions, mapEntry_) == 0x1B, "MessageOptions.mapEntry_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
