#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/it/Item__ExtraInfoOneofCase.h"

#define PROTO_ITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x20196040)
#define PROTO_ITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20196050)
#define PROTO_ITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20196E50)
#define PROTO_ITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x20196000)
#define PROTO_ITEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20196030)
#define PROTO_ITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x20196160)
#define PROTO_ITEM_GET_PROMOTION_OFFSET UNITYSDK_OFFSET(0x20196190)
#define PROTO_ITEM_SET_PROMOTION_OFFSET UNITYSDK_OFFSET(0x201961A0)
#define PROTO_ITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x201961B0)
#define PROTO_ITEM_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x201961C0)
#define PROTO_ITEM_GET_NUM_OFFSET UNITYSDK_OFFSET(0x201961D0)
#define PROTO_ITEM_SET_NUM_OFFSET UNITYSDK_OFFSET(0x201961E0)
#define PROTO_ITEM_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0x201961F0)
#define PROTO_ITEM_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0x20196200)
#define PROTO_ITEM_GET_MAINAFFIXID_OFFSET UNITYSDK_OFFSET(0x20196210)
#define PROTO_ITEM_SET_MAINAFFIXID_OFFSET UNITYSDK_OFFSET(0x20196220)
#define PROTO_ITEM_GET_RANK_OFFSET UNITYSDK_OFFSET(0x20196230)
#define PROTO_ITEM_SET_RANK_OFFSET UNITYSDK_OFFSET(0x20196240)
#define PROTO_ITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x20196250)
#define PROTO_ITEM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x20196260)
#define PROTO_ITEM_GET_BLINDBOXPETEXTRAINFO_OFFSET UNITYSDK_OFFSET(0x20196100)
#define PROTO_ITEM_SET_BLINDBOXPETEXTRAINFO_OFFSET UNITYSDK_OFFSET(0x20196140)
#define PROTO_ITEM_GET_EXTRAINFOCASE_OFFSET UNITYSDK_OFFSET(0x20196270)
#define PROTO_ITEM_CLEAREXTRAINFO_OFFSET UNITYSDK_OFFSET(0x20196280)
#define PROTO_ITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20196290)
#define PROTO_ITEM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201962C0)
#define PROTO_ITEM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20196360)
#define PROTO_ITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20196410)
#define PROTO_ITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20196470)
#define PROTO_ITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20196770)
#define PROTO_ITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20196B40)
#define PROTO_ITEM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20196C90)

namespace Proto {
namespace offsets {
struct Item_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29076u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extraInfo_ = 0x10u;
    static constexpr ::std::size_t kField__unknownFields = 0x18u;
    static constexpr ::std::size_t kField_promotion_ = 0x20u;
    static constexpr ::std::size_t kField_level_ = 0x24u;
    static constexpr ::std::size_t kField_rank_ = 0x28u;
    static constexpr ::std::size_t kField_num_ = 0x2Cu;
    static constexpr ::std::size_t kField_uniqueId_ = 0x30u;
    static constexpr ::std::size_t kField_itemId_ = 0x34u;
    static constexpr ::std::size_t kField_extraInfoCase_ = 0x38u;
    static constexpr ::std::size_t kField_mainAffixId_ = 0x3Cu;
    static constexpr ::std::uint32_t kStatic__parser = 0x2D800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20196040u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20196050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20196E50u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x20196000u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20196030u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20196160u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_Promotion = 0x20196190u;
    static constexpr ::std::uintptr_t kRva_set_Promotion = 0x201961A0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x201961B0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x201961C0u;
    static constexpr ::std::uintptr_t kRva_get_Num = 0x201961D0u;
    static constexpr ::std::uintptr_t kRva_set_Num = 0x201961E0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueId = 0x201961F0u;
    static constexpr ::std::uintptr_t kRva_set_UniqueId = 0x20196200u;
    static constexpr ::std::uintptr_t kRva_get_MainAffixId = 0x20196210u;
    static constexpr ::std::uintptr_t kRva_set_MainAffixId = 0x20196220u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0x20196230u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0x20196240u;
    static constexpr ::std::uintptr_t kRva_get_ItemId = 0x20196250u;
    static constexpr ::std::uintptr_t kRva_set_ItemId = 0x20196260u;
    static constexpr ::std::uintptr_t kRva_get_BlindBoxPetExtraInfo = 0x20196100u;
    static constexpr ::std::uintptr_t kRva_set_BlindBoxPetExtraInfo = 0x20196140u;
    static constexpr ::std::uintptr_t kRva_get_ExtraInfoCase = 0x20196270u;
    static constexpr ::std::uintptr_t kRva_ClearExtraInfo = 0x20196280u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20196290u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201962C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20196360u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20196410u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20196470u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20196770u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20196B40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20196C90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Item_TypeDefinitionIndex = 29076u;
#pragma pack(push, 1)
class Item : public ::Il2CppObject {
public:
    using ExtraInfoOneofCase = ::Proto::Item__ExtraInfoOneofCase;
    using u_u_c = ::Proto::Item__u_u_c;
    ::Il2CppObject* extraInfo_; // 0x10
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x18
    ::System::UInt32 promotion_; // 0x20
    ::System::UInt32 level_; // 0x24
    ::System::UInt32 rank_; // 0x28
    ::System::UInt32 num_; // 0x2C
    ::System::UInt32 uniqueId_; // 0x30
    ::System::UInt32 itemId_; // 0x34
    ::Proto::Item__ExtraInfoOneofCase extraInfoCase_; // 0x38
    ::System::UInt32 mainAffixId_; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Item_TypeDefinitionIndex, 0x2D800u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20196040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::Item*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20196050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::Item* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::Item*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20196E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x20196000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20196030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::Item* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20196160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::Item* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::Item* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::Item* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::Item*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Promotion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Promotion { static constexpr ::std::uintptr_t rva = 0x20196190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Promotion"; using Fn = Fn_get_Promotion; };
    ::System::UInt32 get_Promotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_PROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_PROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Promotion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Promotion { static constexpr ::std::uintptr_t rva = 0x201961A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Promotion"; using Fn = Fn_set_Promotion; };
    ::System::Void set_Promotion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_SET_PROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_SET_PROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x201961B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x201961C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Num = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Num { static constexpr ::std::uintptr_t rva = 0x201961D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Num"; using Fn = Fn_get_Num; };
    ::System::UInt32 get_Num(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_NUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_NUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Num = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Num { static constexpr ::std::uintptr_t rva = 0x201961E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Num"; using Fn = Fn_set_Num; };
    ::System::Void set_Num(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_SET_NUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_SET_NUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueId { static constexpr ::std::uintptr_t rva = 0x201961F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueId"; using Fn = Fn_get_UniqueId; };
    ::System::UInt32 get_UniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueId { static constexpr ::std::uintptr_t rva = 0x20196200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueId"; using Fn = Fn_set_UniqueId; };
    ::System::Void set_UniqueId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainAffixId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAffixId { static constexpr ::std::uintptr_t rva = 0x20196210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAffixId"; using Fn = Fn_get_MainAffixId; };
    ::System::UInt32 get_MainAffixId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_MAINAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_MAINAFFIXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAffixId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainAffixId { static constexpr ::std::uintptr_t rva = 0x20196220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAffixId"; using Fn = Fn_set_MainAffixId; };
    ::System::Void set_MainAffixId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_SET_MAINAFFIXID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_SET_MAINAFFIXID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0x20196230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0x20196240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemId { static constexpr ::std::uintptr_t rva = 0x20196250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemId"; using Fn = Fn_get_ItemId; };
    ::System::UInt32 get_ItemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemId { static constexpr ::std::uintptr_t rva = 0x20196260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemId"; using Fn = Fn_set_ItemId; };
    ::System::Void set_ItemId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlindBoxPetExtraInfo = ::LHCBKDNHGCG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlindBoxPetExtraInfo { static constexpr ::std::uintptr_t rva = 0x20196100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlindBoxPetExtraInfo"; using Fn = Fn_get_BlindBoxPetExtraInfo; };
    ::LHCBKDNHGCG* get_BlindBoxPetExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_BLINDBOXPETEXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LHCBKDNHGCG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_BLINDBOXPETEXTRAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlindBoxPetExtraInfo = ::System::Void (*)(void*, ::LHCBKDNHGCG*, const ::MethodInfo*);
    struct Hook_set_BlindBoxPetExtraInfo { static constexpr ::std::uintptr_t rva = 0x20196140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlindBoxPetExtraInfo"; using Fn = Fn_set_BlindBoxPetExtraInfo; };
    ::System::Void set_BlindBoxPetExtraInfo(::LHCBKDNHGCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_SET_BLINDBOXPETEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHCBKDNHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_SET_BLINDBOXPETEXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraInfoCase = ::Proto::Item__ExtraInfoOneofCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraInfoCase { static constexpr ::std::uintptr_t rva = 0x20196270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraInfoCase"; using Fn = Fn_get_ExtraInfoCase; };
    ::Proto::Item__ExtraInfoOneofCase get_ExtraInfoCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GET_EXTRAINFOCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Proto::Item__ExtraInfoOneofCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GET_EXTRAINFOCASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearExtraInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearExtraInfo { static constexpr ::std::uintptr_t rva = 0x20196280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearExtraInfo"; using Fn = Fn_ClearExtraInfo; };
    ::System::Void ClearExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_CLEAREXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_CLEAREXTRAINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20196290u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::Item*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201962C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::Item* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::Item*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::Item* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20196360u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20196410u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20196470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20196770u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::Item*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20196B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::Item* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::Item*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::Item* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20196C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Item) == 0x40, "Item size mismatch");
static_assert(offsetof(Item, extraInfo_) == 0x10, "Item.extraInfo_ offset mismatch");
static_assert(offsetof(Item, _unknownFields) == 0x18, "Item._unknownFields offset mismatch");
static_assert(offsetof(Item, promotion_) == 0x20, "Item.promotion_ offset mismatch");
static_assert(offsetof(Item, level_) == 0x24, "Item.level_ offset mismatch");
static_assert(offsetof(Item, rank_) == 0x28, "Item.rank_ offset mismatch");
static_assert(offsetof(Item, num_) == 0x2C, "Item.num_ offset mismatch");
static_assert(offsetof(Item, uniqueId_) == 0x30, "Item.uniqueId_ offset mismatch");
static_assert(offsetof(Item, itemId_) == 0x34, "Item.itemId_ offset mismatch");
static_assert(offsetof(Item, extraInfoCase_) == 0x38, "Item.extraInfoCase_ offset mismatch");
static_assert(offsetof(Item, mainAffixId_) == 0x3C, "Item.mainAffixId_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
