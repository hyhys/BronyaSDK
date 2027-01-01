#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ab/ABPEEALGKAO.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/en/EntitySnapshot__EntityOneofCase.h"

#define PROTO_ENTITYSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0x20186E80)
#define PROTO_ENTITYSNAPSHOT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20186E90)
#define PROTO_ENTITYSNAPSHOT_CCTOR_OFFSET UNITYSDK_OFFSET(0x20187D50)
#define PROTO_ENTITYSNAPSHOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x20186E10)
#define PROTO_ENTITYSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20186E70)
#define PROTO_ENTITYSNAPSHOT_CLONE_OFFSET UNITYSDK_OFFSET(0x20187060)
#define PROTO_ENTITYSNAPSHOT_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x201870B0)
#define PROTO_ENTITYSNAPSHOT_SET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x201870C0)
#define PROTO_ENTITYSNAPSHOT_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x201870D0)
#define PROTO_ENTITYSNAPSHOT_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x201870E0)
#define PROTO_ENTITYSNAPSHOT_GET_MOTIONINFO_OFFSET UNITYSDK_OFFSET(0x201870F0)
#define PROTO_ENTITYSNAPSHOT_SET_MOTIONINFO_OFFSET UNITYSDK_OFFSET(0x20187100)
#define PROTO_ENTITYSNAPSHOT_GET_MAPOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x20187110)
#define PROTO_ENTITYSNAPSHOT_SET_MAPOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x20187120)
#define PROTO_ENTITYSNAPSHOT_GET_PROP_OFFSET UNITYSDK_OFFSET(0x20186FE0)
#define PROTO_ENTITYSNAPSHOT_SET_PROP_OFFSET UNITYSDK_OFFSET(0x20187040)
#define PROTO_ENTITYSNAPSHOT_GET_ENTITYCASE_OFFSET UNITYSDK_OFFSET(0x20187130)
#define PROTO_ENTITYSNAPSHOT_CLEARENTITY_OFFSET UNITYSDK_OFFSET(0x20187140)
#define PROTO_ENTITYSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x20187150)
#define PROTO_ENTITYSNAPSHOT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201871B0)
#define PROTO_ENTITYSNAPSHOT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201873E0)
#define PROTO_ENTITYSNAPSHOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20187490)
#define PROTO_ENTITYSNAPSHOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x201874F0)
#define PROTO_ENTITYSNAPSHOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20187740)
#define PROTO_ENTITYSNAPSHOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201879D0)
#define PROTO_ENTITYSNAPSHOT_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20187BB0)

namespace Proto {
namespace offsets {
struct EntitySnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26978u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity_ = 0x10u;
    static constexpr ::std::size_t kField__unknownFields = 0x18u;
    static constexpr ::std::size_t kField_motionInfo_ = 0x20u;
    static constexpr ::std::size_t kField_instanceId_ = 0x28u;
    static constexpr ::std::size_t kField_entityCase_ = 0x2Cu;
    static constexpr ::std::size_t kField_mapObjectType_ = 0x30u;
    static constexpr ::std::size_t kField_entityId_ = 0x34u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2BE70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20186E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20186E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20187D50u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x20186E10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20186E70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20187060u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_EntityId = 0x201870B0u;
    static constexpr ::std::uintptr_t kRva_set_EntityId = 0x201870C0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0x201870D0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceId = 0x201870E0u;
    static constexpr ::std::uintptr_t kRva_get_MotionInfo = 0x201870F0u;
    static constexpr ::std::uintptr_t kRva_set_MotionInfo = 0x20187100u;
    static constexpr ::std::uintptr_t kRva_get_MapObjectType = 0x20187110u;
    static constexpr ::std::uintptr_t kRva_set_MapObjectType = 0x20187120u;
    static constexpr ::std::uintptr_t kRva_get_Prop = 0x20186FE0u;
    static constexpr ::std::uintptr_t kRva_set_Prop = 0x20187040u;
    static constexpr ::std::uintptr_t kRva_get_EntityCase = 0x20187130u;
    static constexpr ::std::uintptr_t kRva_ClearEntity = 0x20187140u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20187150u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201871B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201873E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20187490u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201874F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20187740u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201879D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20187BB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntitySnapshot_TypeDefinitionIndex = 26978u;
#pragma pack(push, 1)
class EntitySnapshot : public ::Il2CppObject {
public:
    using EntityOneofCase = ::Proto::EntitySnapshot__EntityOneofCase;
    using u_u_c = ::Proto::EntitySnapshot__u_u_c;
    ::Il2CppObject* entity_; // 0x10
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x18
    ::Proto::MotionInfoSnapshot* motionInfo_; // 0x20
    ::System::UInt32 instanceId_; // 0x28
    ::Proto::EntitySnapshot__EntityOneofCase entityCase_; // 0x2C
    ::ABPEEALGKAO mapObjectType_; // 0x30
    ::System::UInt32 entityId_; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EntitySnapshot_TypeDefinitionIndex, 0x2BE70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20186E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::EntitySnapshot*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20186E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::EntitySnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::EntitySnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20187D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x20186E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20186E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::EntitySnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20187060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::EntitySnapshot* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::EntitySnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::EntitySnapshot* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::EntitySnapshot*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_EntityId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityId { static constexpr ::std::uintptr_t rva = 0x201870B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityId"; using Fn = Fn_get_EntityId; };
    ::System::UInt32 get_EntityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityId { static constexpr ::std::uintptr_t rva = 0x201870C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityId"; using Fn = Fn_set_EntityId; };
    ::System::Void set_EntityId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_SET_ENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_SET_ENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0x201870D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::UInt32 get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceId { static constexpr ::std::uintptr_t rva = 0x201870E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceId"; using Fn = Fn_set_InstanceId; };
    ::System::Void set_InstanceId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MotionInfo = ::Proto::MotionInfoSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MotionInfo { static constexpr ::std::uintptr_t rva = 0x201870F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MotionInfo"; using Fn = Fn_get_MotionInfo; };
    ::Proto::MotionInfoSnapshot* get_MotionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_GET_MOTIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::MotionInfoSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_GET_MOTIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MotionInfo = ::System::Void (*)(void*, ::Proto::MotionInfoSnapshot*, const ::MethodInfo*);
    struct Hook_set_MotionInfo { static constexpr ::std::uintptr_t rva = 0x20187100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MotionInfo"; using Fn = Fn_set_MotionInfo; };
    ::System::Void set_MotionInfo(::Proto::MotionInfoSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_SET_MOTIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MotionInfoSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_SET_MOTIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapObjectType = ::ABPEEALGKAO (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapObjectType { static constexpr ::std::uintptr_t rva = 0x20187110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapObjectType"; using Fn = Fn_get_MapObjectType; };
    ::ABPEEALGKAO get_MapObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_GET_MAPOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ABPEEALGKAO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_GET_MAPOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapObjectType = ::System::Void (*)(void*, ::ABPEEALGKAO, const ::MethodInfo*);
    struct Hook_set_MapObjectType { static constexpr ::std::uintptr_t rva = 0x20187120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapObjectType"; using Fn = Fn_set_MapObjectType; };
    ::System::Void set_MapObjectType(::ABPEEALGKAO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_SET_MAPOBJECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABPEEALGKAO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_SET_MAPOBJECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Prop = ::Proto::PropInfoSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prop { static constexpr ::std::uintptr_t rva = 0x20186FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prop"; using Fn = Fn_get_Prop; };
    ::Proto::PropInfoSnapshot* get_Prop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_GET_PROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::PropInfoSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_GET_PROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Prop = ::System::Void (*)(void*, ::Proto::PropInfoSnapshot*, const ::MethodInfo*);
    struct Hook_set_Prop { static constexpr ::std::uintptr_t rva = 0x20187040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prop"; using Fn = Fn_set_Prop; };
    ::System::Void set_Prop(::Proto::PropInfoSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_SET_PROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::PropInfoSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_SET_PROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityCase = ::Proto::EntitySnapshot__EntityOneofCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityCase { static constexpr ::std::uintptr_t rva = 0x20187130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityCase"; using Fn = Fn_get_EntityCase; };
    ::Proto::EntitySnapshot__EntityOneofCase get_EntityCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_GET_ENTITYCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Proto::EntitySnapshot__EntityOneofCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_GET_ENTITYCASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEntity { static constexpr ::std::uintptr_t rva = 0x20187140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEntity"; using Fn = Fn_ClearEntity; };
    ::System::Void ClearEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_CLEARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_CLEARENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20187150u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::EntitySnapshot*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201871B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::EntitySnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::EntitySnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::EntitySnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201873E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20187490u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201874F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20187740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::EntitySnapshot*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201879D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::EntitySnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::EntitySnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::EntitySnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20187BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ENTITYSNAPSHOT_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ENTITYSNAPSHOT_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntitySnapshot) == 0x38, "EntitySnapshot size mismatch");
static_assert(offsetof(EntitySnapshot, entity_) == 0x10, "EntitySnapshot.entity_ offset mismatch");
static_assert(offsetof(EntitySnapshot, _unknownFields) == 0x18, "EntitySnapshot._unknownFields offset mismatch");
static_assert(offsetof(EntitySnapshot, motionInfo_) == 0x20, "EntitySnapshot.motionInfo_ offset mismatch");
static_assert(offsetof(EntitySnapshot, instanceId_) == 0x28, "EntitySnapshot.instanceId_ offset mismatch");
static_assert(offsetof(EntitySnapshot, entityCase_) == 0x2C, "EntitySnapshot.entityCase_ offset mismatch");
static_assert(offsetof(EntitySnapshot, mapObjectType_) == 0x30, "EntitySnapshot.mapObjectType_ offset mismatch");
static_assert(offsetof(EntitySnapshot, entityId_) == 0x34, "EntitySnapshot.entityId_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
