#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_MAPROTATIONSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0x2019B080)
#define PROTO_MAPROTATIONSNAPSHOT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2019B090)
#define PROTO_MAPROTATIONSNAPSHOT_CCTOR_OFFSET UNITYSDK_OFFSET(0x2019BDD0)
#define PROTO_MAPROTATIONSNAPSHOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x2019B010)
#define PROTO_MAPROTATIONSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2019B070)
#define PROTO_MAPROTATIONSNAPSHOT_CLONE_OFFSET UNITYSDK_OFFSET(0x2019B160)
#define PROTO_MAPROTATIONSNAPSHOT_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x2019B220)
#define PROTO_MAPROTATIONSNAPSHOT_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x2019B230)
#define PROTO_MAPROTATIONSNAPSHOT_GET_POSEID_OFFSET UNITYSDK_OFFSET(0x2019B240)
#define PROTO_MAPROTATIONSNAPSHOT_SET_POSEID_OFFSET UNITYSDK_OFFSET(0x2019B250)
#define PROTO_MAPROTATIONSNAPSHOT_GET_MAPINFO_OFFSET UNITYSDK_OFFSET(0x2019B260)
#define PROTO_MAPROTATIONSNAPSHOT_SET_MAPINFO_OFFSET UNITYSDK_OFFSET(0x2019B270)
#define PROTO_MAPROTATIONSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x2019B280)
#define PROTO_MAPROTATIONSNAPSHOT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2019B3B0)
#define PROTO_MAPROTATIONSNAPSHOT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2019B540)
#define PROTO_MAPROTATIONSNAPSHOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2019B680)
#define PROTO_MAPROTATIONSNAPSHOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x2019B6E0)
#define PROTO_MAPROTATIONSNAPSHOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2019B840)
#define PROTO_MAPROTATIONSNAPSHOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2019B9A0)
#define PROTO_MAPROTATIONSNAPSHOT_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2019BB80)

namespace Proto {
namespace offsets {
struct MapRotationSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27003u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_mapInfo_ = 0x18u;
    static constexpr ::std::size_t kField_regionId_ = 0x20u;
    static constexpr ::std::size_t kField_poseId_ = 0x24u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2E440u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2019B080u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2019B090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2019BDD0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x2019B010u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2019B070u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2019B160u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_RegionId = 0x2019B220u;
    static constexpr ::std::uintptr_t kRva_set_RegionId = 0x2019B230u;
    static constexpr ::std::uintptr_t kRva_get_PoseId = 0x2019B240u;
    static constexpr ::std::uintptr_t kRva_set_PoseId = 0x2019B250u;
    static constexpr ::std::uintptr_t kRva_get_MapInfo = 0x2019B260u;
    static constexpr ::std::uintptr_t kRva_set_MapInfo = 0x2019B270u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2019B280u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2019B3B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2019B540u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2019B680u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2019B6E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2019B840u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2019B9A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2019BB80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationSnapshot_TypeDefinitionIndex = 27003u;
#pragma pack(push, 1)
class MapRotationSnapshot : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::MapRotationSnapshot__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::Proto::RotationMapInfoSnapshot* mapInfo_; // 0x18
    ::System::Int32 regionId_; // 0x20
    ::System::UInt32 poseId_; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MapRotationSnapshot_TypeDefinitionIndex, 0x2E440u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2019B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::MapRotationSnapshot*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2019B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::MapRotationSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MapRotationSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2019BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x2019B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2019B070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::MapRotationSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2019B160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::MapRotationSnapshot* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::MapRotationSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::MapRotationSnapshot* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::MapRotationSnapshot*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_RegionId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionId { static constexpr ::std::uintptr_t rva = 0x2019B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionId"; using Fn = Fn_get_RegionId; };
    ::System::Int32 get_RegionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_GET_REGIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_GET_REGIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RegionId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RegionId { static constexpr ::std::uintptr_t rva = 0x2019B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegionId"; using Fn = Fn_set_RegionId; };
    ::System::Void set_RegionId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_SET_REGIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_SET_REGIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PoseId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoseId { static constexpr ::std::uintptr_t rva = 0x2019B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoseId"; using Fn = Fn_get_PoseId; };
    ::System::UInt32 get_PoseId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_GET_POSEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_GET_POSEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoseId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PoseId { static constexpr ::std::uintptr_t rva = 0x2019B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoseId"; using Fn = Fn_set_PoseId; };
    ::System::Void set_PoseId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_SET_POSEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_SET_POSEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapInfo = ::Proto::RotationMapInfoSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapInfo { static constexpr ::std::uintptr_t rva = 0x2019B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapInfo"; using Fn = Fn_get_MapInfo; };
    ::Proto::RotationMapInfoSnapshot* get_MapInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_GET_MAPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::RotationMapInfoSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_GET_MAPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapInfo = ::System::Void (*)(void*, ::Proto::RotationMapInfoSnapshot*, const ::MethodInfo*);
    struct Hook_set_MapInfo { static constexpr ::std::uintptr_t rva = 0x2019B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapInfo"; using Fn = Fn_set_MapInfo; };
    ::System::Void set_MapInfo(::Proto::RotationMapInfoSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_SET_MAPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::RotationMapInfoSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_SET_MAPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2019B280u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::MapRotationSnapshot*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2019B3B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::MapRotationSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::MapRotationSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::MapRotationSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2019B540u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2019B680u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2019B6E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2019B840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::MapRotationSnapshot*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2019B9A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::MapRotationSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MapRotationSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::MapRotationSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2019BB80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MAPROTATIONSNAPSHOT_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MAPROTATIONSNAPSHOT_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationSnapshot) == 0x28, "MapRotationSnapshot size mismatch");
static_assert(offsetof(MapRotationSnapshot, _unknownFields) == 0x10, "MapRotationSnapshot._unknownFields offset mismatch");
static_assert(offsetof(MapRotationSnapshot, mapInfo_) == 0x18, "MapRotationSnapshot.mapInfo_ offset mismatch");
static_assert(offsetof(MapRotationSnapshot, regionId_) == 0x20, "MapRotationSnapshot.regionId_ offset mismatch");
static_assert(offsetof(MapRotationSnapshot, poseId_) == 0x24, "MapRotationSnapshot.poseId_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
