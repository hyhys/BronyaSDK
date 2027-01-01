#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_ROTATIONMAPINFOSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0x2019BA40)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201A84E0)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_CCTOR_OFFSET UNITYSDK_OFFSET(0x201A8E20)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x201A8470)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201A84D0)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_CLONE_OFFSET UNITYSDK_OFFSET(0x2019B110)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_GET_MAPPOS_OFFSET UNITYSDK_OFFSET(0x201A85E0)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_SET_MAPPOS_OFFSET UNITYSDK_OFFSET(0x201A85F0)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_GET_MAPROT_OFFSET UNITYSDK_OFFSET(0x201A8600)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_SET_MAPROT_OFFSET UNITYSDK_OFFSET(0x201A8610)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x201A8620)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201A8870)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2019B5F0)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201A8AA0)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x201A8B00)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201A8BE0)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2019BA50)
#define PROTO_ROTATIONMAPINFOSNAPSHOT_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201A8C70)

namespace Proto {
namespace offsets {
struct RotationMapInfoSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27001u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_mapPos_ = 0x18u;
    static constexpr ::std::size_t kField_mapRot_ = 0x20u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2F7B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2019BA40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201A84E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201A8E20u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x201A8470u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201A84D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2019B110u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_MapPos = 0x201A85E0u;
    static constexpr ::std::uintptr_t kRva_set_MapPos = 0x201A85F0u;
    static constexpr ::std::uintptr_t kRva_get_MapRot = 0x201A8600u;
    static constexpr ::std::uintptr_t kRva_set_MapRot = 0x201A8610u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201A8620u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201A8870u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2019B5F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201A8AA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201A8B00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201A8BE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2019BA50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201A8C70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotationMapInfoSnapshot_TypeDefinitionIndex = 27001u;
#pragma pack(push, 1)
class RotationMapInfoSnapshot : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::RotationMapInfoSnapshot__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::Proto::VectorSnapshot* mapPos_; // 0x18
    ::Proto::VectorSnapshot* mapRot_; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RotationMapInfoSnapshot_TypeDefinitionIndex, 0x2F7B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2019BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::RotationMapInfoSnapshot*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201A84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::RotationMapInfoSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::RotationMapInfoSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201A8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x201A8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201A84D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::RotationMapInfoSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2019B110u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::RotationMapInfoSnapshot* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::RotationMapInfoSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::RotationMapInfoSnapshot* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::RotationMapInfoSnapshot*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MapPos = ::Proto::VectorSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPos { static constexpr ::std::uintptr_t rva = 0x201A85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapPos"; using Fn = Fn_get_MapPos; };
    ::Proto::VectorSnapshot* get_MapPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_GET_MAPPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::VectorSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_GET_MAPPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapPos = ::System::Void (*)(void*, ::Proto::VectorSnapshot*, const ::MethodInfo*);
    struct Hook_set_MapPos { static constexpr ::std::uintptr_t rva = 0x201A85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapPos"; using Fn = Fn_set_MapPos; };
    ::System::Void set_MapPos(::Proto::VectorSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_SET_MAPPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::VectorSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_SET_MAPPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRot = ::Proto::VectorSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRot { static constexpr ::std::uintptr_t rva = 0x201A8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRot"; using Fn = Fn_get_MapRot; };
    ::Proto::VectorSnapshot* get_MapRot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_GET_MAPROT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::VectorSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_GET_MAPROT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRot = ::System::Void (*)(void*, ::Proto::VectorSnapshot*, const ::MethodInfo*);
    struct Hook_set_MapRot { static constexpr ::std::uintptr_t rva = 0x201A8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRot"; using Fn = Fn_set_MapRot; };
    ::System::Void set_MapRot(::Proto::VectorSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_SET_MAPROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::VectorSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_SET_MAPROT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201A8620u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::RotationMapInfoSnapshot*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201A8870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::RotationMapInfoSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::RotationMapInfoSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::RotationMapInfoSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2019B5F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201A8AA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201A8B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201A8BE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::RotationMapInfoSnapshot*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2019BA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::RotationMapInfoSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::RotationMapInfoSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::RotationMapInfoSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201A8C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_ROTATIONMAPINFOSNAPSHOT_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_ROTATIONMAPINFOSNAPSHOT_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotationMapInfoSnapshot) == 0x28, "RotationMapInfoSnapshot size mismatch");
static_assert(offsetof(RotationMapInfoSnapshot, _unknownFields) == 0x10, "RotationMapInfoSnapshot._unknownFields offset mismatch");
static_assert(offsetof(RotationMapInfoSnapshot, mapPos_) == 0x18, "RotationMapInfoSnapshot.mapPos_ offset mismatch");
static_assert(offsetof(RotationMapInfoSnapshot, mapRot_) == 0x20, "RotationMapInfoSnapshot.mapRot_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
