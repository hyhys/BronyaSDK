#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/it/ItemCost__ItemOneofCase.h"

#define PROTO_ITEMCOST_CTOR_OFFSET UNITYSDK_OFFSET(0x20196FF0)
#define PROTO_ITEMCOST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20197000)
#define PROTO_ITEMCOST_CCTOR_OFFSET UNITYSDK_OFFSET(0x20198900)
#define PROTO_ITEMCOST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x20196FB0)
#define PROTO_ITEMCOST_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20196FE0)
#define PROTO_ITEMCOST_CLONE_OFFSET UNITYSDK_OFFSET(0x20197560)
#define PROTO_ITEMCOST_GET_PILEITEM_OFFSET UNITYSDK_OFFSET(0x201972A0)
#define PROTO_ITEMCOST_SET_PILEITEM_OFFSET UNITYSDK_OFFSET(0x20197330)
#define PROTO_ITEMCOST_GET_EQUIPMENTUNIQUEID_OFFSET UNITYSDK_OFFSET(0x20197350)
#define PROTO_ITEMCOST_SET_EQUIPMENTUNIQUEID_OFFSET UNITYSDK_OFFSET(0x201973D0)
#define PROTO_ITEMCOST_GET_RELICUNIQUEID_OFFSET UNITYSDK_OFFSET(0x20197400)
#define PROTO_ITEMCOST_SET_RELICUNIQUEID_OFFSET UNITYSDK_OFFSET(0x20197480)
#define PROTO_ITEMCOST_GET_BLINDBOXPETUID_OFFSET UNITYSDK_OFFSET(0x201974B0)
#define PROTO_ITEMCOST_SET_BLINDBOXPETUID_OFFSET UNITYSDK_OFFSET(0x20197530)
#define PROTO_ITEMCOST_GET_ITEMCASE_OFFSET UNITYSDK_OFFSET(0x20197590)
#define PROTO_ITEMCOST_CLEARITEM_OFFSET UNITYSDK_OFFSET(0x201975A0)
#define PROTO_ITEMCOST_EQUALS_OFFSET UNITYSDK_OFFSET(0x201975B0)
#define PROTO_ITEMCOST_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201975E0)
#define PROTO_ITEMCOST_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20197A30)
#define PROTO_ITEMCOST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20197C90)
#define PROTO_ITEMCOST_WRITETO_OFFSET UNITYSDK_OFFSET(0x20197CF0)
#define PROTO_ITEMCOST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20198040)
#define PROTO_ITEMCOST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201983E0)
#define PROTO_ITEMCOST_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20198750)

namespace Proto {
namespace offsets {
struct ItemCost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29083u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_item_ = 0x18u;
    static constexpr ::std::size_t kField_itemCase_ = 0x20u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2D150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20196FF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20197000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20198900u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x20196FB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20196FE0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20197560u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_PileItem = 0x201972A0u;
    static constexpr ::std::uintptr_t kRva_set_PileItem = 0x20197330u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentUniqueId = 0x20197350u;
    static constexpr ::std::uintptr_t kRva_set_EquipmentUniqueId = 0x201973D0u;
    static constexpr ::std::uintptr_t kRva_get_RelicUniqueId = 0x20197400u;
    static constexpr ::std::uintptr_t kRva_set_RelicUniqueId = 0x20197480u;
    static constexpr ::std::uintptr_t kRva_get_BlindBoxPetUid = 0x201974B0u;
    static constexpr ::std::uintptr_t kRva_set_BlindBoxPetUid = 0x20197530u;
    static constexpr ::std::uintptr_t kRva_get_ItemCase = 0x20197590u;
    static constexpr ::std::uintptr_t kRva_ClearItem = 0x201975A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201975B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201975E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20197A30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20197C90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20197CF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20198040u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201983E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20198750u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemCost_TypeDefinitionIndex = 29083u;
#pragma pack(push, 1)
class ItemCost : public ::Il2CppObject {
public:
    using ItemOneofCase = ::Proto::ItemCost__ItemOneofCase;
    using u_u_c = ::Proto::ItemCost__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::Il2CppObject* item_; // 0x18
    ::Proto::ItemCost__ItemOneofCase itemCase_; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ItemCost_TypeDefinitionIndex, 0x2D150u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20196FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20197000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::ItemCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20198900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x20196FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20196FE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::ItemCost* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20197560u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::ItemCost* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemCost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::ItemCost* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::ItemCost*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_PileItem = ::Proto::PileItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PileItem { static constexpr ::std::uintptr_t rva = 0x201972A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PileItem"; using Fn = Fn_get_PileItem; };
    ::Proto::PileItem* get_PileItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_GET_PILEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::PileItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_GET_PILEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PileItem = ::System::Void (*)(void*, ::Proto::PileItem*, const ::MethodInfo*);
    struct Hook_set_PileItem { static constexpr ::std::uintptr_t rva = 0x20197330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PileItem"; using Fn = Fn_set_PileItem; };
    ::System::Void set_PileItem(::Proto::PileItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_SET_PILEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::PileItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_SET_PILEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipmentUniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentUniqueId { static constexpr ::std::uintptr_t rva = 0x20197350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentUniqueId"; using Fn = Fn_get_EquipmentUniqueId; };
    ::System::UInt32 get_EquipmentUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_GET_EQUIPMENTUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_GET_EQUIPMENTUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipmentUniqueId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipmentUniqueId { static constexpr ::std::uintptr_t rva = 0x201973D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipmentUniqueId"; using Fn = Fn_set_EquipmentUniqueId; };
    ::System::Void set_EquipmentUniqueId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_SET_EQUIPMENTUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_SET_EQUIPMENTUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicUniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicUniqueId { static constexpr ::std::uintptr_t rva = 0x20197400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicUniqueId"; using Fn = Fn_get_RelicUniqueId; };
    ::System::UInt32 get_RelicUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_GET_RELICUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_GET_RELICUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicUniqueId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RelicUniqueId { static constexpr ::std::uintptr_t rva = 0x20197480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicUniqueId"; using Fn = Fn_set_RelicUniqueId; };
    ::System::Void set_RelicUniqueId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_SET_RELICUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_SET_RELICUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlindBoxPetUid = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlindBoxPetUid { static constexpr ::std::uintptr_t rva = 0x201974B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlindBoxPetUid"; using Fn = Fn_get_BlindBoxPetUid; };
    ::System::UInt64 get_BlindBoxPetUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_GET_BLINDBOXPETUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_GET_BLINDBOXPETUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlindBoxPetUid = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_BlindBoxPetUid { static constexpr ::std::uintptr_t rva = 0x20197530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlindBoxPetUid"; using Fn = Fn_set_BlindBoxPetUid; };
    ::System::Void set_BlindBoxPetUid(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_SET_BLINDBOXPETUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_SET_BLINDBOXPETUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCase = ::Proto::ItemCost__ItemOneofCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCase { static constexpr ::std::uintptr_t rva = 0x20197590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCase"; using Fn = Fn_get_ItemCase; };
    ::Proto::ItemCost__ItemOneofCase get_ItemCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_GET_ITEMCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemCost__ItemOneofCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_GET_ITEMCASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearItem { static constexpr ::std::uintptr_t rva = 0x201975A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearItem"; using Fn = Fn_ClearItem; };
    ::System::Void ClearItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_CLEARITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_CLEARITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201975B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201975E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::ItemCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::ItemCost* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20197A30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20197C90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20197CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20198040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201983E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::ItemCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::ItemCost* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20198750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ITEMCOST_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ITEMCOST_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemCost) == 0x28, "ItemCost size mismatch");
static_assert(offsetof(ItemCost, _unknownFields) == 0x10, "ItemCost._unknownFields offset mismatch");
static_assert(offsetof(ItemCost, item_) == 0x18, "ItemCost.item_ offset mismatch");
static_assert(offsetof(ItemCost, itemCase_) == 0x20, "ItemCost.itemCase_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
