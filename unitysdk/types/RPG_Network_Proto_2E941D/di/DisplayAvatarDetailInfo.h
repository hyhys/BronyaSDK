#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_DISPLAYAVATARDETAILINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20185480)
#define PROTO_DISPLAYAVATARDETAILINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20185540)
#define PROTO_DISPLAYAVATARDETAILINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20186B30)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x20185440)
#define PROTO_DISPLAYAVATARDETAILINFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20185470)
#define PROTO_DISPLAYAVATARDETAILINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x20185680)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_PROMOTION_OFFSET UNITYSDK_OFFSET(0x201856B0)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_PROMOTION_OFFSET UNITYSDK_OFFSET(0x201856C0)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0x201856D0)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0x201856E0)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_DRESSEDSKINID_OFFSET UNITYSDK_OFFSET(0x201856F0)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_DRESSEDSKINID_OFFSET UNITYSDK_OFFSET(0x20185700)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x20185710)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x20185720)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_RANK_OFFSET UNITYSDK_OFFSET(0x20185730)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_RANK_OFFSET UNITYSDK_OFFSET(0x20185740)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0x20185750)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0x20185760)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_RELICLIST_OFFSET UNITYSDK_OFFSET(0x20185770)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_EXP_OFFSET UNITYSDK_OFFSET(0x20185780)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_EXP_OFFSET UNITYSDK_OFFSET(0x20185790)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_EXRANKIDLIST_OFFSET UNITYSDK_OFFSET(0x201857A0)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_SKILLTREELIST_OFFSET UNITYSDK_OFFSET(0x201857B0)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_EQUIPMENT_OFFSET UNITYSDK_OFFSET(0x201857C0)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_EQUIPMENT_OFFSET UNITYSDK_OFFSET(0x201857D0)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x201857E0)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x201857F0)
#define PROTO_DISPLAYAVATARDETAILINFO_GET_POS_OFFSET UNITYSDK_OFFSET(0x20185800)
#define PROTO_DISPLAYAVATARDETAILINFO_SET_POS_OFFSET UNITYSDK_OFFSET(0x20185810)
#define PROTO_DISPLAYAVATARDETAILINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20185820)
#define PROTO_DISPLAYAVATARDETAILINFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20185850)
#define PROTO_DISPLAYAVATARDETAILINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201859A0)
#define PROTO_DISPLAYAVATARDETAILINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20185BA0)
#define PROTO_DISPLAYAVATARDETAILINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20185C00)
#define PROTO_DISPLAYAVATARDETAILINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201860E0)
#define PROTO_DISPLAYAVATARDETAILINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20186670)
#define PROTO_DISPLAYAVATARDETAILINFO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20186870)

namespace Proto {
namespace offsets {
struct DisplayAvatarDetailInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30235u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipment_ = 0x10u;
    static constexpr ::std::size_t kField_relicList_ = 0x18u;
    static constexpr ::std::size_t kField_skilltreeList_ = 0x20u;
    static constexpr ::std::size_t kField__unknownFields = 0x28u;
    static constexpr ::std::size_t kField_exRankIdList_ = 0x30u;
    static constexpr ::std::size_t kField_enhancedId_ = 0x38u;
    static constexpr ::std::size_t kField_dressedSkinId_ = 0x3Cu;
    static constexpr ::std::size_t kField_avatarType_ = 0x40u;
    static constexpr ::std::size_t kField_level_ = 0x44u;
    static constexpr ::std::size_t kField_avatarId_ = 0x48u;
    static constexpr ::std::size_t kField_rank_ = 0x4Cu;
    static constexpr ::std::size_t kField_exp_ = 0x50u;
    static constexpr ::std::size_t kField_pos_ = 0x54u;
    static constexpr ::std::size_t kField_promotion_ = 0x58u;
    static constexpr ::std::uint32_t kStatic__repeated_exRankIdList_codec = 0x6510u;
    static constexpr ::std::uint32_t kStatic__repeated_skilltreeList_codec = 0x6518u;
    static constexpr ::std::uint32_t kStatic__parser = 0x6520u;
    static constexpr ::std::uint32_t kStatic__repeated_relicList_codec = 0x6528u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20185480u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20185540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20186B30u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x20185440u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20185470u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20185680u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_Promotion = 0x201856B0u;
    static constexpr ::std::uintptr_t kRva_set_Promotion = 0x201856C0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarType = 0x201856D0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarType = 0x201856E0u;
    static constexpr ::std::uintptr_t kRva_get_DressedSkinId = 0x201856F0u;
    static constexpr ::std::uintptr_t kRva_set_DressedSkinId = 0x20185700u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x20185710u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x20185720u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0x20185730u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0x20185740u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedId = 0x20185750u;
    static constexpr ::std::uintptr_t kRva_set_EnhancedId = 0x20185760u;
    static constexpr ::std::uintptr_t kRva_get_RelicList = 0x20185770u;
    static constexpr ::std::uintptr_t kRva_get_Exp = 0x20185780u;
    static constexpr ::std::uintptr_t kRva_set_Exp = 0x20185790u;
    static constexpr ::std::uintptr_t kRva_get_ExRankIdList = 0x201857A0u;
    static constexpr ::std::uintptr_t kRva_get_SkilltreeList = 0x201857B0u;
    static constexpr ::std::uintptr_t kRva_get_Equipment = 0x201857C0u;
    static constexpr ::std::uintptr_t kRva_set_Equipment = 0x201857D0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0x201857E0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarId = 0x201857F0u;
    static constexpr ::std::uintptr_t kRva_get_Pos = 0x20185800u;
    static constexpr ::std::uintptr_t kRva_set_Pos = 0x20185810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20185820u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20185850u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201859A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20185BA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20185C00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201860E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20186670u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20186870u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisplayAvatarDetailInfo_TypeDefinitionIndex = 30235u;
#pragma pack(push, 1)
class DisplayAvatarDetailInfo : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::DisplayAvatarDetailInfo__u_u_c;
    ::MLCPGAGPBDL* equipment_; // 0x10
    ::Il2CppObject* relicList_; // 0x18
    ::Il2CppObject* skilltreeList_; // 0x20
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x28
    ::Il2CppObject* exRankIdList_; // 0x30
    ::System::UInt32 enhancedId_; // 0x38
    ::System::UInt32 dressedSkinId_; // 0x3C
    ::System::UInt32 avatarType_; // 0x40
    ::System::UInt32 level_; // 0x44
    ::System::UInt32 avatarId_; // 0x48
    ::System::UInt32 rank_; // 0x4C
    ::System::UInt32 exp_; // 0x50
    ::System::UInt32 pos_; // 0x54
    ::System::UInt32 promotion_; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_exRankIdList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DisplayAvatarDetailInfo_TypeDefinitionIndex, 0x6510u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_skilltreeList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DisplayAvatarDetailInfo_TypeDefinitionIndex, 0x6518u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DisplayAvatarDetailInfo_TypeDefinitionIndex, 0x6520u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__repeated_relicList_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DisplayAvatarDetailInfo_TypeDefinitionIndex, 0x6528u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20185480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20185540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::DisplayAvatarDetailInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20186B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x20185440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20185470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::DisplayAvatarDetailInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20185680u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::DisplayAvatarDetailInfo* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::DisplayAvatarDetailInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::DisplayAvatarDetailInfo* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::DisplayAvatarDetailInfo*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Promotion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Promotion { static constexpr ::std::uintptr_t rva = 0x201856B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Promotion"; using Fn = Fn_get_Promotion; };
    ::System::UInt32 get_Promotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_PROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_PROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Promotion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Promotion { static constexpr ::std::uintptr_t rva = 0x201856C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Promotion"; using Fn = Fn_set_Promotion; };
    ::System::Void set_Promotion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_PROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_PROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarType { static constexpr ::std::uintptr_t rva = 0x201856D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarType"; using Fn = Fn_get_AvatarType; };
    ::System::UInt32 get_AvatarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_AVATARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_AVATARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarType { static constexpr ::std::uintptr_t rva = 0x201856E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarType"; using Fn = Fn_set_AvatarType; };
    ::System::Void set_AvatarType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_AVATARTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_AVATARTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DressedSkinId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressedSkinId { static constexpr ::std::uintptr_t rva = 0x201856F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DressedSkinId"; using Fn = Fn_get_DressedSkinId; };
    ::System::UInt32 get_DressedSkinId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_DRESSEDSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_DRESSEDSKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DressedSkinId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DressedSkinId { static constexpr ::std::uintptr_t rva = 0x20185700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DressedSkinId"; using Fn = Fn_set_DressedSkinId; };
    ::System::Void set_DressedSkinId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_DRESSEDSKINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_DRESSEDSKINID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x20185710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x20185720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0x20185730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0x20185740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhancedId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedId { static constexpr ::std::uintptr_t rva = 0x20185750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedId"; using Fn = Fn_get_EnhancedId; };
    ::System::UInt32 get_EnhancedId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhancedId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnhancedId { static constexpr ::std::uintptr_t rva = 0x20185760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhancedId"; using Fn = Fn_set_EnhancedId; };
    ::System::Void set_EnhancedId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_ENHANCEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_ENHANCEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicList { static constexpr ::std::uintptr_t rva = 0x20185770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicList"; using Fn = Fn_get_RelicList; };
    ::Il2CppObject* get_RelicList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_RELICLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_RELICLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exp { static constexpr ::std::uintptr_t rva = 0x20185780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exp"; using Fn = Fn_get_Exp; };
    ::System::UInt32 get_Exp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_EXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Exp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Exp { static constexpr ::std::uintptr_t rva = 0x20185790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Exp"; using Fn = Fn_set_Exp; };
    ::System::Void set_Exp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_EXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_EXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExRankIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExRankIdList { static constexpr ::std::uintptr_t rva = 0x201857A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExRankIdList"; using Fn = Fn_get_ExRankIdList; };
    ::Il2CppObject* get_ExRankIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_EXRANKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_EXRANKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkilltreeList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkilltreeList { static constexpr ::std::uintptr_t rva = 0x201857B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkilltreeList"; using Fn = Fn_get_SkilltreeList; };
    ::Il2CppObject* get_SkilltreeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_SKILLTREELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_SKILLTREELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equipment = ::MLCPGAGPBDL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equipment { static constexpr ::std::uintptr_t rva = 0x201857C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equipment"; using Fn = Fn_get_Equipment; };
    ::MLCPGAGPBDL* get_Equipment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_EQUIPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLCPGAGPBDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_EQUIPMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equipment = ::System::Void (*)(void*, ::MLCPGAGPBDL*, const ::MethodInfo*);
    struct Hook_set_Equipment { static constexpr ::std::uintptr_t rva = 0x201857D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equipment"; using Fn = Fn_set_Equipment; };
    ::System::Void set_Equipment(::MLCPGAGPBDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_EQUIPMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLCPGAGPBDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_EQUIPMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0x201857E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarId { static constexpr ::std::uintptr_t rva = 0x201857F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarId"; using Fn = Fn_set_AvatarId; };
    ::System::Void set_AvatarId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pos = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pos { static constexpr ::std::uintptr_t rva = 0x20185800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pos"; using Fn = Fn_get_Pos; };
    ::System::UInt32 get_Pos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GET_POS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GET_POS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pos = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Pos { static constexpr ::std::uintptr_t rva = 0x20185810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pos"; using Fn = Fn_set_Pos; };
    ::System::Void set_Pos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_SET_POS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_SET_POS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20185820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20185850u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::DisplayAvatarDetailInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::DisplayAvatarDetailInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201859A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20185BA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20185C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201860E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20186670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::DisplayAvatarDetailInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::DisplayAvatarDetailInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20186870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_DISPLAYAVATARDETAILINFO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_DISPLAYAVATARDETAILINFO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisplayAvatarDetailInfo) == 0x60, "DisplayAvatarDetailInfo size mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, equipment_) == 0x10, "DisplayAvatarDetailInfo.equipment_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, relicList_) == 0x18, "DisplayAvatarDetailInfo.relicList_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, skilltreeList_) == 0x20, "DisplayAvatarDetailInfo.skilltreeList_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, _unknownFields) == 0x28, "DisplayAvatarDetailInfo._unknownFields offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, exRankIdList_) == 0x30, "DisplayAvatarDetailInfo.exRankIdList_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, enhancedId_) == 0x38, "DisplayAvatarDetailInfo.enhancedId_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, dressedSkinId_) == 0x3C, "DisplayAvatarDetailInfo.dressedSkinId_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, avatarType_) == 0x40, "DisplayAvatarDetailInfo.avatarType_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, level_) == 0x44, "DisplayAvatarDetailInfo.level_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, avatarId_) == 0x48, "DisplayAvatarDetailInfo.avatarId_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, rank_) == 0x4C, "DisplayAvatarDetailInfo.rank_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, exp_) == 0x50, "DisplayAvatarDetailInfo.exp_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, pos_) == 0x54, "DisplayAvatarDetailInfo.pos_ offset mismatch");
static_assert(offsetof(DisplayAvatarDetailInfo, promotion_) == 0x58, "DisplayAvatarDetailInfo.promotion_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
