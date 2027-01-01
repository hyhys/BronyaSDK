#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_GETMAILSCRSP_CTOR_OFFSET UNITYSDK_OFFSET(0x2018E400)
#define PROTO_GETMAILSCRSP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2018E460)
#define PROTO_GETMAILSCRSP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2018EFB0)
#define PROTO_GETMAILSCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x2018E3C0)
#define PROTO_GETMAILSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2018E3F0)
#define PROTO_GETMAILSCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x2018E550)
#define PROTO_GETMAILSCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x2018E580)
#define PROTO_GETMAILSCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x2018E590)
#define PROTO_GETMAILSCRSP_GET_START_OFFSET UNITYSDK_OFFSET(0x2018E5A0)
#define PROTO_GETMAILSCRSP_SET_START_OFFSET UNITYSDK_OFFSET(0x2018E5B0)
#define PROTO_GETMAILSCRSP_GET_ISEND_OFFSET UNITYSDK_OFFSET(0x2018E5C0)
#define PROTO_GETMAILSCRSP_SET_ISEND_OFFSET UNITYSDK_OFFSET(0x2018E5D0)
#define PROTO_GETMAILSCRSP_GET_MAILLIST_OFFSET UNITYSDK_OFFSET(0x2018E5E0)
#define PROTO_GETMAILSCRSP_GET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0x2018E5F0)
#define PROTO_GETMAILSCRSP_SET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0x2018E600)
#define PROTO_GETMAILSCRSP_GET_NOTICEMAILLIST_OFFSET UNITYSDK_OFFSET(0x2018E610)
#define PROTO_GETMAILSCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2018E620)
#define PROTO_GETMAILSCRSP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2018E650)
#define PROTO_GETMAILSCRSP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2018E730)
#define PROTO_GETMAILSCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2018E7D0)
#define PROTO_GETMAILSCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2018E830)
#define PROTO_GETMAILSCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2018EAD0)
#define PROTO_GETMAILSCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2018ED30)
#define PROTO_GETMAILSCRSP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2018EE50)

namespace Proto {
namespace offsets {
struct GetMailScRsp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32150u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_mailList_ = 0x18u;
    static constexpr ::std::size_t kField_noticeMailList_ = 0x20u;
    static constexpr ::std::size_t kField_isEnd_ = 0x28u;
    static constexpr ::std::size_t kField_totalNum_ = 0x2Cu;
    static constexpr ::std::size_t kField_retcode_ = 0x30u;
    static constexpr ::std::size_t kField_start_ = 0x34u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2C690u;
    static constexpr ::std::uint32_t kStatic__repeated_noticeMailList_codec = 0x2C698u;
    static constexpr ::std::uint32_t kStatic__repeated_mailList_codec = 0x2C6A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2018E400u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2018E460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2018EFB0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x2018E3C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2018E3F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2018E550u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0x2018E580u;
    static constexpr ::std::uintptr_t kRva_set_Retcode = 0x2018E590u;
    static constexpr ::std::uintptr_t kRva_get_Start = 0x2018E5A0u;
    static constexpr ::std::uintptr_t kRva_set_Start = 0x2018E5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0x2018E5C0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnd = 0x2018E5D0u;
    static constexpr ::std::uintptr_t kRva_get_MailList = 0x2018E5E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalNum = 0x2018E5F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalNum = 0x2018E600u;
    static constexpr ::std::uintptr_t kRva_get_NoticeMailList = 0x2018E610u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2018E620u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2018E650u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2018E730u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2018E7D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2018E830u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2018EAD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2018ED30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2018EE50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GetMailScRsp_TypeDefinitionIndex = 32150u;
#pragma pack(push, 1)
class GetMailScRsp : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::GetMailScRsp__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::Il2CppObject* mailList_; // 0x18
    ::Il2CppObject* noticeMailList_; // 0x20
    ::System::Boolean isEnd_; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 totalNum_; // 0x2C
    ::System::UInt32 retcode_; // 0x30
    ::System::UInt32 start_; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMailScRsp_TypeDefinitionIndex, 0x2C690u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_noticeMailList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMailScRsp_TypeDefinitionIndex, 0x2C698u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_mailList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GetMailScRsp_TypeDefinitionIndex, 0x2C6A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2018E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::GetMailScRsp*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2018E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::GetMailScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GetMailScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2018EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x2018E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2018E3F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::GetMailScRsp* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2018E550u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::GetMailScRsp* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::GetMailScRsp* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::GetMailScRsp* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::GetMailScRsp*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Retcode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0x2018E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::System::UInt32 get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Retcode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Retcode { static constexpr ::std::uintptr_t rva = 0x2018E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Retcode"; using Fn = Fn_set_Retcode; };
    ::System::Void set_Retcode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_SET_RETCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_SET_RETCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Start = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Start { static constexpr ::std::uintptr_t rva = 0x2018E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Start"; using Fn = Fn_get_Start; };
    ::System::UInt32 get_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Start = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Start { static constexpr ::std::uintptr_t rva = 0x2018E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Start"; using Fn = Fn_set_Start; };
    ::System::Void set_Start(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_SET_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_SET_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0x2018E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnd { static constexpr ::std::uintptr_t rva = 0x2018E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnd"; using Fn = Fn_set_IsEnd; };
    ::System::Void set_IsEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_SET_ISEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_SET_ISEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MailList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MailList { static constexpr ::std::uintptr_t rva = 0x2018E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MailList"; using Fn = Fn_get_MailList; };
    ::Il2CppObject* get_MailList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_GET_MAILLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_GET_MAILLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNum { static constexpr ::std::uintptr_t rva = 0x2018E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalNum"; using Fn = Fn_get_TotalNum; };
    ::System::UInt32 get_TotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_GET_TOTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_GET_TOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalNum { static constexpr ::std::uintptr_t rva = 0x2018E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalNum"; using Fn = Fn_set_TotalNum; };
    ::System::Void set_TotalNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_SET_TOTALNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_SET_TOTALNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoticeMailList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoticeMailList { static constexpr ::std::uintptr_t rva = 0x2018E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoticeMailList"; using Fn = Fn_get_NoticeMailList; };
    ::Il2CppObject* get_NoticeMailList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_GET_NOTICEMAILLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_GET_NOTICEMAILLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2018E620u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::GetMailScRsp*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2018E650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::GetMailScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::GetMailScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::GetMailScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2018E730u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2018E7D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2018E830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2018EAD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::GetMailScRsp*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2018ED30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::GetMailScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::GetMailScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::GetMailScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2018EE50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_GETMAILSCRSP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_GETMAILSCRSP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GetMailScRsp) == 0x38, "GetMailScRsp size mismatch");
static_assert(offsetof(GetMailScRsp, _unknownFields) == 0x10, "GetMailScRsp._unknownFields offset mismatch");
static_assert(offsetof(GetMailScRsp, mailList_) == 0x18, "GetMailScRsp.mailList_ offset mismatch");
static_assert(offsetof(GetMailScRsp, noticeMailList_) == 0x20, "GetMailScRsp.noticeMailList_ offset mismatch");
static_assert(offsetof(GetMailScRsp, isEnd_) == 0x28, "GetMailScRsp.isEnd_ offset mismatch");
static_assert(offsetof(GetMailScRsp, totalNum_) == 0x2C, "GetMailScRsp.totalNum_ offset mismatch");
static_assert(offsetof(GetMailScRsp, retcode_) == 0x30, "GetMailScRsp.retcode_ offset mismatch");
static_assert(offsetof(GetMailScRsp, start_) == 0x34, "GetMailScRsp.start_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
