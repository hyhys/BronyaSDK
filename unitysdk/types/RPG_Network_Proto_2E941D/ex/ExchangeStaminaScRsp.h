#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_EXCHANGESTAMINASCRSP_CTOR_OFFSET UNITYSDK_OFFSET(0x20189460)
#define PROTO_EXCHANGESTAMINASCRSP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201894A0)
#define PROTO_EXCHANGESTAMINASCRSP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20189E90)
#define PROTO_EXCHANGESTAMINASCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x20189420)
#define PROTO_EXCHANGESTAMINASCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20189450)
#define PROTO_EXCHANGESTAMINASCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x20189540)
#define PROTO_EXCHANGESTAMINASCRSP_GET_EXCHANGETIMES_OFFSET UNITYSDK_OFFSET(0x20189570)
#define PROTO_EXCHANGESTAMINASCRSP_SET_EXCHANGETIMES_OFFSET UNITYSDK_OFFSET(0x20189580)
#define PROTO_EXCHANGESTAMINASCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x20189590)
#define PROTO_EXCHANGESTAMINASCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x201895A0)
#define PROTO_EXCHANGESTAMINASCRSP_GET_LASTRECOVERTIME_OFFSET UNITYSDK_OFFSET(0x201895B0)
#define PROTO_EXCHANGESTAMINASCRSP_SET_LASTRECOVERTIME_OFFSET UNITYSDK_OFFSET(0x201895C0)
#define PROTO_EXCHANGESTAMINASCRSP_GET_STAMINAADD_OFFSET UNITYSDK_OFFSET(0x201895D0)
#define PROTO_EXCHANGESTAMINASCRSP_SET_STAMINAADD_OFFSET UNITYSDK_OFFSET(0x201895E0)
#define PROTO_EXCHANGESTAMINASCRSP_GET_ITEMCOSTLIST_OFFSET UNITYSDK_OFFSET(0x201895F0)
#define PROTO_EXCHANGESTAMINASCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20189600)
#define PROTO_EXCHANGESTAMINASCRSP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20189630)
#define PROTO_EXCHANGESTAMINASCRSP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201896D0)
#define PROTO_EXCHANGESTAMINASCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20189760)
#define PROTO_EXCHANGESTAMINASCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x201897C0)
#define PROTO_EXCHANGESTAMINASCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201899F0)
#define PROTO_EXCHANGESTAMINASCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20189CC0)
#define PROTO_EXCHANGESTAMINASCRSP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20189D90)

namespace Proto {
namespace offsets {
struct ExchangeStaminaScRsp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33713u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemCostList_ = 0x10u;
    static constexpr ::std::size_t kField__unknownFields = 0x18u;
    static constexpr ::std::size_t kField_lastRecoverTime_ = 0x20u;
    static constexpr ::std::size_t kField_exchangeTimes_ = 0x28u;
    static constexpr ::std::size_t kField_retcode_ = 0x2Cu;
    static constexpr ::std::size_t kField_staminaAdd_ = 0x30u;
    static constexpr ::std::uint32_t kStatic__repeated_itemCostList_codec = 0x2C0D0u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2C0D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20189460u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201894A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20189E90u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x20189420u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20189450u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20189540u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_ExchangeTimes = 0x20189570u;
    static constexpr ::std::uintptr_t kRva_set_ExchangeTimes = 0x20189580u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0x20189590u;
    static constexpr ::std::uintptr_t kRva_set_Retcode = 0x201895A0u;
    static constexpr ::std::uintptr_t kRva_get_LastRecoverTime = 0x201895B0u;
    static constexpr ::std::uintptr_t kRva_set_LastRecoverTime = 0x201895C0u;
    static constexpr ::std::uintptr_t kRva_get_StaminaAdd = 0x201895D0u;
    static constexpr ::std::uintptr_t kRva_set_StaminaAdd = 0x201895E0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCostList = 0x201895F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20189600u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20189630u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201896D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20189760u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201897C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201899F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20189CC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20189D90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExchangeStaminaScRsp_TypeDefinitionIndex = 33713u;
#pragma pack(push, 1)
class ExchangeStaminaScRsp : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::ExchangeStaminaScRsp__u_u_c;
    ::Il2CppObject* itemCostList_; // 0x10
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x18
    ::System::Int64 lastRecoverTime_; // 0x20
    ::System::UInt32 exchangeTimes_; // 0x28
    ::System::UInt32 retcode_; // 0x2C
    ::System::UInt32 staminaAdd_; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_itemCostList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExchangeStaminaScRsp_TypeDefinitionIndex, 0x2C0D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExchangeStaminaScRsp_TypeDefinitionIndex, 0x2C0D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20189460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::ExchangeStaminaScRsp*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201894A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::ExchangeStaminaScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ExchangeStaminaScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20189E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x20189420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20189450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::ExchangeStaminaScRsp* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20189540u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::ExchangeStaminaScRsp* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ExchangeStaminaScRsp* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::ExchangeStaminaScRsp* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::ExchangeStaminaScRsp*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ExchangeTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExchangeTimes { static constexpr ::std::uintptr_t rva = 0x20189570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExchangeTimes"; using Fn = Fn_get_ExchangeTimes; };
    ::System::UInt32 get_ExchangeTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_GET_EXCHANGETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_GET_EXCHANGETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExchangeTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExchangeTimes { static constexpr ::std::uintptr_t rva = 0x20189580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExchangeTimes"; using Fn = Fn_set_ExchangeTimes; };
    ::System::Void set_ExchangeTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_SET_EXCHANGETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_SET_EXCHANGETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Retcode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0x20189590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::System::UInt32 get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Retcode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Retcode { static constexpr ::std::uintptr_t rva = 0x201895A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Retcode"; using Fn = Fn_set_Retcode; };
    ::System::Void set_Retcode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_SET_RETCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_SET_RETCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastRecoverTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRecoverTime { static constexpr ::std::uintptr_t rva = 0x201895B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastRecoverTime"; using Fn = Fn_get_LastRecoverTime; };
    ::System::Int64 get_LastRecoverTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_GET_LASTRECOVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_GET_LASTRECOVERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastRecoverTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LastRecoverTime { static constexpr ::std::uintptr_t rva = 0x201895C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastRecoverTime"; using Fn = Fn_set_LastRecoverTime; };
    ::System::Void set_LastRecoverTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_SET_LASTRECOVERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_SET_LASTRECOVERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaminaAdd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaminaAdd { static constexpr ::std::uintptr_t rva = 0x201895D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaminaAdd"; using Fn = Fn_get_StaminaAdd; };
    ::System::UInt32 get_StaminaAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_GET_STAMINAADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_GET_STAMINAADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StaminaAdd = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StaminaAdd { static constexpr ::std::uintptr_t rva = 0x201895E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StaminaAdd"; using Fn = Fn_set_StaminaAdd; };
    ::System::Void set_StaminaAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_SET_STAMINAADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_SET_STAMINAADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCostList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCostList { static constexpr ::std::uintptr_t rva = 0x201895F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCostList"; using Fn = Fn_get_ItemCostList; };
    ::Il2CppObject* get_ItemCostList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_GET_ITEMCOSTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_GET_ITEMCOSTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20189600u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::ExchangeStaminaScRsp*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20189630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::ExchangeStaminaScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::ExchangeStaminaScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::ExchangeStaminaScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201896D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20189760u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201897C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201899F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::ExchangeStaminaScRsp*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20189CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::ExchangeStaminaScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ExchangeStaminaScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::ExchangeStaminaScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20189D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_EXCHANGESTAMINASCRSP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_EXCHANGESTAMINASCRSP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExchangeStaminaScRsp) == 0x38, "ExchangeStaminaScRsp size mismatch");
static_assert(offsetof(ExchangeStaminaScRsp, itemCostList_) == 0x10, "ExchangeStaminaScRsp.itemCostList_ offset mismatch");
static_assert(offsetof(ExchangeStaminaScRsp, _unknownFields) == 0x18, "ExchangeStaminaScRsp._unknownFields offset mismatch");
static_assert(offsetof(ExchangeStaminaScRsp, lastRecoverTime_) == 0x20, "ExchangeStaminaScRsp.lastRecoverTime_ offset mismatch");
static_assert(offsetof(ExchangeStaminaScRsp, exchangeTimes_) == 0x28, "ExchangeStaminaScRsp.exchangeTimes_ offset mismatch");
static_assert(offsetof(ExchangeStaminaScRsp, retcode_) == 0x2C, "ExchangeStaminaScRsp.retcode_ offset mismatch");
static_assert(offsetof(ExchangeStaminaScRsp, staminaAdd_) == 0x30, "ExchangeStaminaScRsp.staminaAdd_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
