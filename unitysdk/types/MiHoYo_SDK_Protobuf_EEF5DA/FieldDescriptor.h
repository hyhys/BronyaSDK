#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYo_SDK_Protobuf_EEF5DA/DescriptorBase.h"
#include "unitysdk/types/MiHoYo_SDK_Protobuf_EEF5DA/FieldType.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBA0120)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGTYPE_OFFSET UNITYSDK_OFFSET(0x1DBA00E0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGONEOF_OFFSET UNITYSDK_OFFSET(0x1DBA00F0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_JSONNAME_OFFSET UNITYSDK_OFFSET(0x1DBA0100)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x1DBA0110)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1DB945C0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ACCESSOR_OFFSET UNITYSDK_OFFSET(0x1DBA0570)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GETFIELDTYPEFROMPROTOTYPE_OFFSET UNITYSDK_OFFSET(0x1DBA04C0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREPEATED_OFFSET UNITYSDK_OFFSET(0x1DB8D230)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISMAP_OFFSET UNITYSDK_OFFSET(0x1DB8D1E0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0x1DBA05A0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x1DB916B0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1DBA05C0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1DBA0660)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CREATEACCESSOR_OFFSET UNITYSDK_OFFSET(0x1DBA0A20)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FieldDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37516u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_messageType = 0x28u;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_accessor = 0x38u;
    static constexpr ::std::size_t kField_m_ContainingOneof_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_JsonName_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_enumType = 0x50u;
    static constexpr ::std::size_t kField_m_ContainingType_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_propertyName = 0x60u;
    static constexpr ::std::size_t kField_fieldType = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBA0120u;
    static constexpr ::std::uintptr_t kRva_get_ContainingType = 0x1DBA00E0u;
    static constexpr ::std::uintptr_t kRva_get_ContainingOneof = 0x1DBA00F0u;
    static constexpr ::std::uintptr_t kRva_get_JsonName = 0x1DBA0100u;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0x1DBA0110u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1DB945C0u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_Accessor = 0x1DBA0570u;
    static constexpr ::std::uintptr_t kRva_GetFieldTypeFromProtoType = 0x1DBA04C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRepeated = 0x1DB8D230u;
    static constexpr ::std::uintptr_t kRva_get_IsMap = 0x1DB8D1E0u;
    static constexpr ::std::uintptr_t kRva_get_FieldType = 0x1DBA05A0u;
    static constexpr ::std::uintptr_t kRva_get_FieldNumber = 0x1DB916B0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1DBA05C0u;
    static constexpr int kSlot_CompareTo = 8;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1DBA0660u;
    static constexpr ::std::uintptr_t kRva_CreateAccessor = 0x1DBA0A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldDescriptor_TypeDefinitionIndex = 37516u;
#pragma pack(push, 1)
class FieldDescriptor : public ::MiHoYo::SDK::Protobuf::Reflection::DescriptorBase {
public:
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* messageType; // 0x28
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto* m_Proto_k_u_BackingField; // 0x30
    ::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor* accessor; // 0x38
    ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* m_ContainingOneof_k_u_BackingField; // 0x40
    ::System::String* m_JsonName_k_u_BackingField; // 0x48
    ::MiHoYo::SDK::Protobuf::Reflection::EnumDescriptor* enumType; // 0x50
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* m_ContainingType_k_u_BackingField; // 0x58
    ::System::String* propertyName; // 0x60
    ::MiHoYo::SDK::Protobuf::Reflection::FieldType fieldType; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBA0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto* a1, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* a2, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ContainingType = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainingType { static constexpr ::std::uintptr_t rva = 0x1DBA00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainingType"; using Fn = Fn_get_ContainingType; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* get_ContainingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainingOneof = ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainingOneof { static constexpr ::std::uintptr_t rva = 0x1DBA00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainingOneof"; using Fn = Fn_get_ContainingOneof; };
    ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* get_ContainingOneof(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGONEOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGONEOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JsonName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonName { static constexpr ::std::uintptr_t rva = 0x1DBA0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonName"; using Fn = Fn_get_JsonName; };
    ::System::String* get_JsonName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_JSONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_JSONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Proto = ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0x1DBA0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1DB945C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Accessor = ::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Accessor { static constexpr ::std::uintptr_t rva = 0x1DBA0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Accessor"; using Fn = Fn_get_Accessor; };
    ::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor* get_Accessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFieldTypeFromProtoType = ::MiHoYo::SDK::Protobuf::Reflection::FieldType (*)(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto__Types__Type, const ::MethodInfo*);
    struct Hook_GetFieldTypeFromProtoType { static constexpr ::std::uintptr_t rva = 0x1DBA04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldTypeFromProtoType"; using Fn = Fn_GetFieldTypeFromProtoType; };
    static ::MiHoYo::SDK::Protobuf::Reflection::FieldType GetFieldTypeFromProtoType(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto__Types__Type a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GETFIELDTYPEFROMPROTOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FieldType (*)(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptorProto__Types__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GETFIELDTYPEFROMPROTOTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsRepeated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRepeated { static constexpr ::std::uintptr_t rva = 0x1DB8D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRepeated"; using Fn = Fn_get_IsRepeated; };
    ::System::Boolean get_IsRepeated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREPEATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREPEATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMap { static constexpr ::std::uintptr_t rva = 0x1DB8D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMap"; using Fn = Fn_get_IsMap; };
    ::System::Boolean get_IsMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldType = ::MiHoYo::SDK::Protobuf::Reflection::FieldType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldType { static constexpr ::std::uintptr_t rva = 0x1DBA05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldType"; using Fn = Fn_get_FieldType; };
    ::MiHoYo::SDK::Protobuf::Reflection::FieldType get_FieldType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FieldType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldNumber { static constexpr ::std::uintptr_t rva = 0x1DB916B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldNumber"; using Fn = Fn_get_FieldNumber; };
    ::System::Int32 get_FieldNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1DBA05C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1DBA0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAccessor = ::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAccessor { static constexpr ::std::uintptr_t rva = 0x1DBA0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAccessor"; using Fn = Fn_CreateAccessor; };
    ::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor* CreateAccessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CREATEACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::IFieldAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CREATEACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldDescriptor) == 0x70, "FieldDescriptor size mismatch");
static_assert(offsetof(FieldDescriptor, messageType) == 0x28, "FieldDescriptor.messageType offset mismatch");
static_assert(offsetof(FieldDescriptor, m_Proto_k_u_BackingField) == 0x30, "FieldDescriptor.m_Proto_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, accessor) == 0x38, "FieldDescriptor.accessor offset mismatch");
static_assert(offsetof(FieldDescriptor, m_ContainingOneof_k_u_BackingField) == 0x40, "FieldDescriptor.m_ContainingOneof_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, m_JsonName_k_u_BackingField) == 0x48, "FieldDescriptor.m_JsonName_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, enumType) == 0x50, "FieldDescriptor.enumType offset mismatch");
static_assert(offsetof(FieldDescriptor, m_ContainingType_k_u_BackingField) == 0x58, "FieldDescriptor.m_ContainingType_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, propertyName) == 0x60, "FieldDescriptor.propertyName offset mismatch");
static_assert(offsetof(FieldDescriptor, fieldType) == 0x68, "FieldDescriptor.fieldType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
