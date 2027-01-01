#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_TAKEMAILATTACHMENTSCRSP_CTOR_OFFSET UNITYSDK_OFFSET(0x201AFDB0)
#define PROTO_TAKEMAILATTACHMENTSCRSP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201AFE40)
#define PROTO_TAKEMAILATTACHMENTSCRSP_CCTOR_OFFSET UNITYSDK_OFFSET(0x201B0C00)
#define PROTO_TAKEMAILATTACHMENTSCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x201AFD70)
#define PROTO_TAKEMAILATTACHMENTSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201AFDA0)
#define PROTO_TAKEMAILATTACHMENTSCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x201B0020)
#define PROTO_TAKEMAILATTACHMENTSCRSP_GET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x201B0050)
#define PROTO_TAKEMAILATTACHMENTSCRSP_SET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x201B0060)
#define PROTO_TAKEMAILATTACHMENTSCRSP_GET_FAILMAILLIST_OFFSET UNITYSDK_OFFSET(0x201B0070)
#define PROTO_TAKEMAILATTACHMENTSCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x201B0080)
#define PROTO_TAKEMAILATTACHMENTSCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x201B0090)
#define PROTO_TAKEMAILATTACHMENTSCRSP_GET_SUCCMAILIDLIST_OFFSET UNITYSDK_OFFSET(0x201B00A0)
#define PROTO_TAKEMAILATTACHMENTSCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x201B00B0)
#define PROTO_TAKEMAILATTACHMENTSCRSP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201B00E0)
#define PROTO_TAKEMAILATTACHMENTSCRSP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201B02E0)
#define PROTO_TAKEMAILATTACHMENTSCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201B04B0)
#define PROTO_TAKEMAILATTACHMENTSCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x201B0510)
#define PROTO_TAKEMAILATTACHMENTSCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201B06B0)
#define PROTO_TAKEMAILATTACHMENTSCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201B0870)
#define PROTO_TAKEMAILATTACHMENTSCRSP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201B0A50)

namespace Proto {
namespace offsets {
struct TakeMailAttachmentScRsp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32164u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_failMailList_ = 0x10u;
    static constexpr ::std::size_t kField_attachment_ = 0x18u;
    static constexpr ::std::size_t kField_succMailIdList_ = 0x20u;
    static constexpr ::std::size_t kField__unknownFields = 0x28u;
    static constexpr ::std::size_t kField_retcode_ = 0x30u;
    static constexpr ::std::uint32_t kStatic__repeated_failMailList_codec = 0x21A00u;
    static constexpr ::std::uint32_t kStatic__repeated_succMailIdList_codec = 0x21A08u;
    static constexpr ::std::uint32_t kStatic__parser = 0x21A10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201AFDB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201AFE40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201B0C00u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x201AFD70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201AFDA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201B0020u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_Attachment = 0x201B0050u;
    static constexpr ::std::uintptr_t kRva_set_Attachment = 0x201B0060u;
    static constexpr ::std::uintptr_t kRva_get_FailMailList = 0x201B0070u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0x201B0080u;
    static constexpr ::std::uintptr_t kRva_set_Retcode = 0x201B0090u;
    static constexpr ::std::uintptr_t kRva_get_SuccMailIdList = 0x201B00A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201B00B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201B00E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201B02E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201B04B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201B0510u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201B06B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201B0870u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201B0A50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TakeMailAttachmentScRsp_TypeDefinitionIndex = 32164u;
#pragma pack(push, 1)
class TakeMailAttachmentScRsp : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::TakeMailAttachmentScRsp__u_u_c;
    ::Il2CppObject* failMailList_; // 0x10
    ::Proto::ItemList* attachment_; // 0x18
    ::Il2CppObject* succMailIdList_; // 0x20
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x28
    ::System::UInt32 retcode_; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_failMailList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TakeMailAttachmentScRsp_TypeDefinitionIndex, 0x21A00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_succMailIdList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TakeMailAttachmentScRsp_TypeDefinitionIndex, 0x21A08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TakeMailAttachmentScRsp_TypeDefinitionIndex, 0x21A10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201AFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::TakeMailAttachmentScRsp*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201AFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::TakeMailAttachmentScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::TakeMailAttachmentScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201B0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x201AFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201AFDA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::TakeMailAttachmentScRsp* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201B0020u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::TakeMailAttachmentScRsp* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::TakeMailAttachmentScRsp* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::TakeMailAttachmentScRsp* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::TakeMailAttachmentScRsp*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Attachment = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attachment { static constexpr ::std::uintptr_t rva = 0x201B0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attachment"; using Fn = Fn_get_Attachment; };
    ::Proto::ItemList* get_Attachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_GET_ATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_GET_ATTACHMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attachment = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_set_Attachment { static constexpr ::std::uintptr_t rva = 0x201B0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attachment"; using Fn = Fn_set_Attachment; };
    ::System::Void set_Attachment(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_SET_ATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_SET_ATTACHMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FailMailList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailMailList { static constexpr ::std::uintptr_t rva = 0x201B0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FailMailList"; using Fn = Fn_get_FailMailList; };
    ::Il2CppObject* get_FailMailList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_GET_FAILMAILLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_GET_FAILMAILLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Retcode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0x201B0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::System::UInt32 get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Retcode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Retcode { static constexpr ::std::uintptr_t rva = 0x201B0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Retcode"; using Fn = Fn_set_Retcode; };
    ::System::Void set_Retcode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_SET_RETCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_SET_RETCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuccMailIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccMailIdList { static constexpr ::std::uintptr_t rva = 0x201B00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuccMailIdList"; using Fn = Fn_get_SuccMailIdList; };
    ::Il2CppObject* get_SuccMailIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_GET_SUCCMAILIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_GET_SUCCMAILIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201B00B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::TakeMailAttachmentScRsp*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201B00E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::TakeMailAttachmentScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::TakeMailAttachmentScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::TakeMailAttachmentScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201B02E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201B04B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201B0510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201B06B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::TakeMailAttachmentScRsp*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201B0870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::TakeMailAttachmentScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::TakeMailAttachmentScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::TakeMailAttachmentScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201B0A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_TAKEMAILATTACHMENTSCRSP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_TAKEMAILATTACHMENTSCRSP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TakeMailAttachmentScRsp) == 0x38, "TakeMailAttachmentScRsp size mismatch");
static_assert(offsetof(TakeMailAttachmentScRsp, failMailList_) == 0x10, "TakeMailAttachmentScRsp.failMailList_ offset mismatch");
static_assert(offsetof(TakeMailAttachmentScRsp, attachment_) == 0x18, "TakeMailAttachmentScRsp.attachment_ offset mismatch");
static_assert(offsetof(TakeMailAttachmentScRsp, succMailIdList_) == 0x20, "TakeMailAttachmentScRsp.succMailIdList_ offset mismatch");
static_assert(offsetof(TakeMailAttachmentScRsp, _unknownFields) == 0x28, "TakeMailAttachmentScRsp._unknownFields offset mismatch");
static_assert(offsetof(TakeMailAttachmentScRsp, retcode_) == 0x30, "TakeMailAttachmentScRsp.retcode_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
