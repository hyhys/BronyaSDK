#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_SHOP_CTOR_OFFSET UNITYSDK_OFFSET(0x201AB620)
#define PROTO_SHOP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201AB660)
#define PROTO_SHOP_CCTOR_OFFSET UNITYSDK_OFFSET(0x201AC3C0)
#define PROTO_SHOP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x201AB5E0)
#define PROTO_SHOP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201AB610)
#define PROTO_SHOP_CLONE_OFFSET UNITYSDK_OFFSET(0x201AB720)
#define PROTO_SHOP_GET_CITYLEVEL_OFFSET UNITYSDK_OFFSET(0x201AB750)
#define PROTO_SHOP_SET_CITYLEVEL_OFFSET UNITYSDK_OFFSET(0x201AB760)
#define PROTO_SHOP_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x201AB770)
#define PROTO_SHOP_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x201AB780)
#define PROTO_SHOP_GET_GOODSLIST_OFFSET UNITYSDK_OFFSET(0x201AB790)
#define PROTO_SHOP_GET_CITYTAKENLEVELREWARD_OFFSET UNITYSDK_OFFSET(0x201AB7A0)
#define PROTO_SHOP_SET_CITYTAKENLEVELREWARD_OFFSET UNITYSDK_OFFSET(0x201AB7B0)
#define PROTO_SHOP_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x201AB7C0)
#define PROTO_SHOP_SET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x201AB7D0)
#define PROTO_SHOP_GET_CITYEXP_OFFSET UNITYSDK_OFFSET(0x201AB7E0)
#define PROTO_SHOP_SET_CITYEXP_OFFSET UNITYSDK_OFFSET(0x201AB7F0)
#define PROTO_SHOP_GET_SHOPID_OFFSET UNITYSDK_OFFSET(0x201AB800)
#define PROTO_SHOP_SET_SHOPID_OFFSET UNITYSDK_OFFSET(0x201AB810)
#define PROTO_SHOP_EQUALS_OFFSET UNITYSDK_OFFSET(0x201AB820)
#define PROTO_SHOP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201AB850)
#define PROTO_SHOP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201AB910)
#define PROTO_SHOP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201AB9E0)
#define PROTO_SHOP_WRITETO_OFFSET UNITYSDK_OFFSET(0x201ABA40)
#define PROTO_SHOP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201ABD20)
#define PROTO_SHOP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201AC190)
#define PROTO_SHOP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201AC280)

namespace Proto {
namespace offsets {
struct Shop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35844u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_goodsList_ = 0x18u;
    static constexpr ::std::size_t kField_endTime_ = 0x20u;
    static constexpr ::std::size_t kField_cityLevel_ = 0x28u;
    static constexpr ::std::size_t kField_beginTime_ = 0x30u;
    static constexpr ::std::size_t kField_shopId_ = 0x38u;
    static constexpr ::std::size_t kField_cityExp_ = 0x3Cu;
    static constexpr ::std::size_t kField_cityTakenLevelReward_ = 0x40u;
    static constexpr ::std::uint32_t kStatic__repeated_goodsList_codec = 0x2D2A0u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2D2A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201AB620u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201AB660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201AC3C0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x201AB5E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201AB610u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201AB720u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_CityLevel = 0x201AB750u;
    static constexpr ::std::uintptr_t kRva_set_CityLevel = 0x201AB760u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0x201AB770u;
    static constexpr ::std::uintptr_t kRva_set_EndTime = 0x201AB780u;
    static constexpr ::std::uintptr_t kRva_get_GoodsList = 0x201AB790u;
    static constexpr ::std::uintptr_t kRva_get_CityTakenLevelReward = 0x201AB7A0u;
    static constexpr ::std::uintptr_t kRva_set_CityTakenLevelReward = 0x201AB7B0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTime = 0x201AB7C0u;
    static constexpr ::std::uintptr_t kRva_set_BeginTime = 0x201AB7D0u;
    static constexpr ::std::uintptr_t kRva_get_CityExp = 0x201AB7E0u;
    static constexpr ::std::uintptr_t kRva_set_CityExp = 0x201AB7F0u;
    static constexpr ::std::uintptr_t kRva_get_ShopId = 0x201AB800u;
    static constexpr ::std::uintptr_t kRva_set_ShopId = 0x201AB810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201AB820u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201AB850u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201AB910u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201AB9E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201ABA40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201ABD20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201AC190u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201AC280u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Shop_TypeDefinitionIndex = 35844u;
#pragma pack(push, 1)
class Shop : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::Shop__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::Il2CppObject* goodsList_; // 0x18
    ::System::Int64 endTime_; // 0x20
    ::System::UInt32 cityLevel_; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Int64 beginTime_; // 0x30
    ::System::UInt32 shopId_; // 0x38
    ::System::UInt32 cityExp_; // 0x3C
    ::System::UInt64 cityTakenLevelReward_; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_goodsList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Shop_TypeDefinitionIndex, 0x2D2A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Shop_TypeDefinitionIndex, 0x2D2A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201AB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::Shop*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201AB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::Shop* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::Shop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201AC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x201AB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201AB610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::Shop* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201AB720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::Shop* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::Shop* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::Shop* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::Shop*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CityLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CityLevel { static constexpr ::std::uintptr_t rva = 0x201AB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CityLevel"; using Fn = Fn_get_CityLevel; };
    ::System::UInt32 get_CityLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GET_CITYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GET_CITYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CityLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CityLevel { static constexpr ::std::uintptr_t rva = 0x201AB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CityLevel"; using Fn = Fn_set_CityLevel; };
    ::System::Void set_CityLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_SET_CITYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_SET_CITYLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0x201AB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::Int64 get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EndTime { static constexpr ::std::uintptr_t rva = 0x201AB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTime"; using Fn = Fn_set_EndTime; };
    ::System::Void set_EndTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_SET_ENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_SET_ENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodsList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsList { static constexpr ::std::uintptr_t rva = 0x201AB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsList"; using Fn = Fn_get_GoodsList; };
    ::Il2CppObject* get_GoodsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GET_GOODSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GET_GOODSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CityTakenLevelReward = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CityTakenLevelReward { static constexpr ::std::uintptr_t rva = 0x201AB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CityTakenLevelReward"; using Fn = Fn_get_CityTakenLevelReward; };
    ::System::UInt64 get_CityTakenLevelReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GET_CITYTAKENLEVELREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GET_CITYTAKENLEVELREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CityTakenLevelReward = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CityTakenLevelReward { static constexpr ::std::uintptr_t rva = 0x201AB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CityTakenLevelReward"; using Fn = Fn_set_CityTakenLevelReward; };
    ::System::Void set_CityTakenLevelReward(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_SET_CITYTAKENLEVELREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_SET_CITYTAKENLEVELREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTime { static constexpr ::std::uintptr_t rva = 0x201AB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTime"; using Fn = Fn_get_BeginTime; };
    ::System::Int64 get_BeginTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GET_BEGINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GET_BEGINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_BeginTime { static constexpr ::std::uintptr_t rva = 0x201AB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTime"; using Fn = Fn_set_BeginTime; };
    ::System::Void set_BeginTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_SET_BEGINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_SET_BEGINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CityExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CityExp { static constexpr ::std::uintptr_t rva = 0x201AB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CityExp"; using Fn = Fn_get_CityExp; };
    ::System::UInt32 get_CityExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GET_CITYEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GET_CITYEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CityExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CityExp { static constexpr ::std::uintptr_t rva = 0x201AB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CityExp"; using Fn = Fn_set_CityExp; };
    ::System::Void set_CityExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_SET_CITYEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_SET_CITYEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopId { static constexpr ::std::uintptr_t rva = 0x201AB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopId"; using Fn = Fn_get_ShopId; };
    ::System::UInt32 get_ShopId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GET_SHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GET_SHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShopId { static constexpr ::std::uintptr_t rva = 0x201AB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopId"; using Fn = Fn_set_ShopId; };
    ::System::Void set_ShopId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_SET_SHOPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_SET_SHOPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201AB820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::Shop*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201AB850u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::Shop* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::Shop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::Shop* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201AB910u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201AB9E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201ABA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201ABD20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::Shop*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201AC190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::Shop* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::Shop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::Shop* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201AC280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SHOP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SHOP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Shop) == 0x48, "Shop size mismatch");
static_assert(offsetof(Shop, _unknownFields) == 0x10, "Shop._unknownFields offset mismatch");
static_assert(offsetof(Shop, goodsList_) == 0x18, "Shop.goodsList_ offset mismatch");
static_assert(offsetof(Shop, endTime_) == 0x20, "Shop.endTime_ offset mismatch");
static_assert(offsetof(Shop, cityLevel_) == 0x28, "Shop.cityLevel_ offset mismatch");
static_assert(offsetof(Shop, beginTime_) == 0x30, "Shop.beginTime_ offset mismatch");
static_assert(offsetof(Shop, shopId_) == 0x38, "Shop.shopId_ offset mismatch");
static_assert(offsetof(Shop, cityExp_) == 0x3C, "Shop.cityExp_ offset mismatch");
static_assert(offsetof(Shop, cityTakenLevelReward_) == 0x40, "Shop.cityTakenLevelReward_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
