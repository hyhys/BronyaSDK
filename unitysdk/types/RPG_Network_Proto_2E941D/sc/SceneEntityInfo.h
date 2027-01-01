#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/sc/SceneEntityInfo__EntityOneofCase.h"

#define PROTO_SCENEENTITYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x201A9940)
#define PROTO_SCENEENTITYINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201A9950)
#define PROTO_SCENEENTITYINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x201AB450)
#define PROTO_SCENEENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x201A9900)
#define PROTO_SCENEENTITYINFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201A9930)
#define PROTO_SCENEENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x201A9D60)
#define PROTO_SCENEENTITYINFO_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x201A9D90)
#define PROTO_SCENEENTITYINFO_SET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x201A9DA0)
#define PROTO_SCENEENTITYINFO_GET_INSTID_OFFSET UNITYSDK_OFFSET(0x201A9DB0)
#define PROTO_SCENEENTITYINFO_SET_INSTID_OFFSET UNITYSDK_OFFSET(0x201A9DC0)
#define PROTO_SCENEENTITYINFO_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x201A9DD0)
#define PROTO_SCENEENTITYINFO_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x201A9DE0)
#define PROTO_SCENEENTITYINFO_GET_MOTION_OFFSET UNITYSDK_OFFSET(0x201A9DF0)
#define PROTO_SCENEENTITYINFO_SET_MOTION_OFFSET UNITYSDK_OFFSET(0x201A9E00)
#define PROTO_SCENEENTITYINFO_GET_ACTOR_OFFSET UNITYSDK_OFFSET(0x201A9B80)
#define PROTO_SCENEENTITYINFO_SET_ACTOR_OFFSET UNITYSDK_OFFSET(0x201A9BC0)
#define PROTO_SCENEENTITYINFO_GET_NPCMONSTER_OFFSET UNITYSDK_OFFSET(0x201A9BE0)
#define PROTO_SCENEENTITYINFO_SET_NPCMONSTER_OFFSET UNITYSDK_OFFSET(0x201A9C20)
#define PROTO_SCENEENTITYINFO_GET_NPC_OFFSET UNITYSDK_OFFSET(0x201A9C40)
#define PROTO_SCENEENTITYINFO_SET_NPC_OFFSET UNITYSDK_OFFSET(0x201A9C80)
#define PROTO_SCENEENTITYINFO_GET_PROP_OFFSET UNITYSDK_OFFSET(0x201A9CA0)
#define PROTO_SCENEENTITYINFO_SET_PROP_OFFSET UNITYSDK_OFFSET(0x201A9CE0)
#define PROTO_SCENEENTITYINFO_GET_SUMMONUNIT_OFFSET UNITYSDK_OFFSET(0x201A9D00)
#define PROTO_SCENEENTITYINFO_SET_SUMMONUNIT_OFFSET UNITYSDK_OFFSET(0x201A9D40)
#define PROTO_SCENEENTITYINFO_GET_ENTITYCASE_OFFSET UNITYSDK_OFFSET(0x201A9E10)
#define PROTO_SCENEENTITYINFO_CLEARENTITY_OFFSET UNITYSDK_OFFSET(0x201A9E20)
#define PROTO_SCENEENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x201A9E30)
#define PROTO_SCENEENTITYINFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201A9E60)
#define PROTO_SCENEENTITYINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201AA100)
#define PROTO_SCENEENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201AA3A0)
#define PROTO_SCENEENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x201AA400)
#define PROTO_SCENEENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201AA800)
#define PROTO_SCENEENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201AAB40)
#define PROTO_SCENEENTITYINFO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201AB040)

namespace Proto {
namespace offsets {
struct SceneEntityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35612u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_motion_ = 0x18u;
    static constexpr ::std::size_t kField_entity_ = 0x20u;
    static constexpr ::std::size_t kField_entityCase_ = 0x28u;
    static constexpr ::std::size_t kField_groupId_ = 0x2Cu;
    static constexpr ::std::size_t kField_entityId_ = 0x30u;
    static constexpr ::std::size_t kField_instId_ = 0x34u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2FAF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201A9940u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201A9950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201AB450u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x201A9900u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201A9930u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201A9D60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_EntityId = 0x201A9D90u;
    static constexpr ::std::uintptr_t kRva_set_EntityId = 0x201A9DA0u;
    static constexpr ::std::uintptr_t kRva_get_InstId = 0x201A9DB0u;
    static constexpr ::std::uintptr_t kRva_set_InstId = 0x201A9DC0u;
    static constexpr ::std::uintptr_t kRva_get_GroupId = 0x201A9DD0u;
    static constexpr ::std::uintptr_t kRva_set_GroupId = 0x201A9DE0u;
    static constexpr ::std::uintptr_t kRva_get_Motion = 0x201A9DF0u;
    static constexpr ::std::uintptr_t kRva_set_Motion = 0x201A9E00u;
    static constexpr ::std::uintptr_t kRva_get_Actor = 0x201A9B80u;
    static constexpr ::std::uintptr_t kRva_set_Actor = 0x201A9BC0u;
    static constexpr ::std::uintptr_t kRva_get_NpcMonster = 0x201A9BE0u;
    static constexpr ::std::uintptr_t kRva_set_NpcMonster = 0x201A9C20u;
    static constexpr ::std::uintptr_t kRva_get_Npc = 0x201A9C40u;
    static constexpr ::std::uintptr_t kRva_set_Npc = 0x201A9C80u;
    static constexpr ::std::uintptr_t kRva_get_Prop = 0x201A9CA0u;
    static constexpr ::std::uintptr_t kRva_set_Prop = 0x201A9CE0u;
    static constexpr ::std::uintptr_t kRva_get_SummonUnit = 0x201A9D00u;
    static constexpr ::std::uintptr_t kRva_set_SummonUnit = 0x201A9D40u;
    static constexpr ::std::uintptr_t kRva_get_EntityCase = 0x201A9E10u;
    static constexpr ::std::uintptr_t kRva_ClearEntity = 0x201A9E20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201A9E30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201A9E60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201AA100u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201AA3A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201AA400u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201AA800u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201AAB40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201AB040u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneEntityInfo_TypeDefinitionIndex = 35612u;
#pragma pack(push, 1)
class SceneEntityInfo : public ::Il2CppObject {
public:
    using EntityOneofCase = ::Proto::SceneEntityInfo__EntityOneofCase;
    using u_u_c = ::Proto::SceneEntityInfo__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::NPEHFAHLDNM* motion_; // 0x18
    ::Il2CppObject* entity_; // 0x20
    ::Proto::SceneEntityInfo__EntityOneofCase entityCase_; // 0x28
    ::System::UInt32 groupId_; // 0x2C
    ::System::UInt32 entityId_; // 0x30
    ::System::UInt32 instId_; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SceneEntityInfo_TypeDefinitionIndex, 0x2FAF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201A9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201A9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::SceneEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201AB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x201A9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201A9930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::SceneEntityInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201A9D60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::SceneEntityInfo* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::SceneEntityInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::SceneEntityInfo* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::SceneEntityInfo*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_EntityId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityId { static constexpr ::std::uintptr_t rva = 0x201A9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityId"; using Fn = Fn_get_EntityId; };
    ::System::UInt32 get_EntityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityId { static constexpr ::std::uintptr_t rva = 0x201A9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityId"; using Fn = Fn_set_EntityId; };
    ::System::Void set_EntityId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_ENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_ENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstId { static constexpr ::std::uintptr_t rva = 0x201A9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstId"; using Fn = Fn_get_InstId; };
    ::System::UInt32 get_InstId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_INSTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_INSTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstId { static constexpr ::std::uintptr_t rva = 0x201A9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstId"; using Fn = Fn_set_InstId; };
    ::System::Void set_InstId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_INSTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_INSTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupId { static constexpr ::std::uintptr_t rva = 0x201A9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupId"; using Fn = Fn_get_GroupId; };
    ::System::UInt32 get_GroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupId { static constexpr ::std::uintptr_t rva = 0x201A9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupId"; using Fn = Fn_set_GroupId; };
    ::System::Void set_GroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Motion = ::NPEHFAHLDNM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Motion { static constexpr ::std::uintptr_t rva = 0x201A9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Motion"; using Fn = Fn_get_Motion; };
    ::NPEHFAHLDNM* get_Motion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_MOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPEHFAHLDNM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_MOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Motion = ::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*);
    struct Hook_set_Motion { static constexpr ::std::uintptr_t rva = 0x201A9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Motion"; using Fn = Fn_set_Motion; };
    ::System::Void set_Motion(::NPEHFAHLDNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_MOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_MOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Actor = ::CHEOAHFDAOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Actor { static constexpr ::std::uintptr_t rva = 0x201A9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Actor"; using Fn = Fn_get_Actor; };
    ::CHEOAHFDAOG* get_Actor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_ACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHEOAHFDAOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_ACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Actor = ::System::Void (*)(void*, ::CHEOAHFDAOG*, const ::MethodInfo*);
    struct Hook_set_Actor { static constexpr ::std::uintptr_t rva = 0x201A9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Actor"; using Fn = Fn_set_Actor; };
    ::System::Void set_Actor(::CHEOAHFDAOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_ACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHEOAHFDAOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_ACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcMonster = ::KBDOJBJDMOI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcMonster { static constexpr ::std::uintptr_t rva = 0x201A9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcMonster"; using Fn = Fn_get_NpcMonster; };
    ::KBDOJBJDMOI* get_NpcMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_NPCMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBDOJBJDMOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_NPCMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcMonster = ::System::Void (*)(void*, ::KBDOJBJDMOI*, const ::MethodInfo*);
    struct Hook_set_NpcMonster { static constexpr ::std::uintptr_t rva = 0x201A9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcMonster"; using Fn = Fn_set_NpcMonster; };
    ::System::Void set_NpcMonster(::KBDOJBJDMOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_NPCMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBDOJBJDMOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_NPCMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Npc = ::EGOBMOAGCFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Npc { static constexpr ::std::uintptr_t rva = 0x201A9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Npc"; using Fn = Fn_get_Npc; };
    ::EGOBMOAGCFL* get_Npc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_NPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGOBMOAGCFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_NPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Npc = ::System::Void (*)(void*, ::EGOBMOAGCFL*, const ::MethodInfo*);
    struct Hook_set_Npc { static constexpr ::std::uintptr_t rva = 0x201A9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Npc"; using Fn = Fn_set_Npc; };
    ::System::Void set_Npc(::EGOBMOAGCFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_NPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGOBMOAGCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_NPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Prop = ::GLLAALNAHNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prop { static constexpr ::std::uintptr_t rva = 0x201A9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prop"; using Fn = Fn_get_Prop; };
    ::GLLAALNAHNE* get_Prop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_PROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLLAALNAHNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_PROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Prop = ::System::Void (*)(void*, ::GLLAALNAHNE*, const ::MethodInfo*);
    struct Hook_set_Prop { static constexpr ::std::uintptr_t rva = 0x201A9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prop"; using Fn = Fn_set_Prop; };
    ::System::Void set_Prop(::GLLAALNAHNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_PROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLLAALNAHNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_PROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SummonUnit = ::JMKCMFMGBJO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonUnit { static constexpr ::std::uintptr_t rva = 0x201A9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonUnit"; using Fn = Fn_get_SummonUnit; };
    ::JMKCMFMGBJO* get_SummonUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_SUMMONUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMKCMFMGBJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_SUMMONUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonUnit = ::System::Void (*)(void*, ::JMKCMFMGBJO*, const ::MethodInfo*);
    struct Hook_set_SummonUnit { static constexpr ::std::uintptr_t rva = 0x201A9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonUnit"; using Fn = Fn_set_SummonUnit; };
    ::System::Void set_SummonUnit(::JMKCMFMGBJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_SET_SUMMONUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMKCMFMGBJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_SET_SUMMONUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityCase = ::Proto::SceneEntityInfo__EntityOneofCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityCase { static constexpr ::std::uintptr_t rva = 0x201A9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityCase"; using Fn = Fn_get_EntityCase; };
    ::Proto::SceneEntityInfo__EntityOneofCase get_EntityCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GET_ENTITYCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Proto::SceneEntityInfo__EntityOneofCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GET_ENTITYCASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEntity { static constexpr ::std::uintptr_t rva = 0x201A9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEntity"; using Fn = Fn_ClearEntity; };
    ::System::Void ClearEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_CLEARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_CLEARENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201A9E30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201A9E60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::SceneEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::SceneEntityInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201AA100u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201AA3A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201AA400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201AA800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201AAB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::SceneEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::SceneEntityInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201AB040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_SCENEENTITYINFO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_SCENEENTITYINFO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneEntityInfo) == 0x38, "SceneEntityInfo size mismatch");
static_assert(offsetof(SceneEntityInfo, _unknownFields) == 0x10, "SceneEntityInfo._unknownFields offset mismatch");
static_assert(offsetof(SceneEntityInfo, motion_) == 0x18, "SceneEntityInfo.motion_ offset mismatch");
static_assert(offsetof(SceneEntityInfo, entity_) == 0x20, "SceneEntityInfo.entity_ offset mismatch");
static_assert(offsetof(SceneEntityInfo, entityCase_) == 0x28, "SceneEntityInfo.entityCase_ offset mismatch");
static_assert(offsetof(SceneEntityInfo, groupId_) == 0x2C, "SceneEntityInfo.groupId_ offset mismatch");
static_assert(offsetof(SceneEntityInfo, entityId_) == 0x30, "SceneEntityInfo.entityId_ offset mismatch");
static_assert(offsetof(SceneEntityInfo, instId_) == 0x34, "SceneEntityInfo.instId_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
