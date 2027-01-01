#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Google_Protobuf_8848CF/DescriptorBase.h"
#include "unitysdk/types/Google_Protobuf_8848CF/FieldType.h"

#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D81B2F0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGTYPE_OFFSET UNITYSDK_OFFSET(0x1D81C960)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGONEOF_OFFSET UNITYSDK_OFFSET(0x1D81C970)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_JSONNAME_OFFSET UNITYSDK_OFFSET(0x1D81C980)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x1D81C990)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENSION_OFFSET UNITYSDK_OFFSET(0x1D81C9A0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D80A1A0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ACCESSOR_OFFSET UNITYSDK_OFFSET(0x1D81CC40)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GETFIELDTYPEFROMPROTOTYPE_OFFSET UNITYSDK_OFFSET(0x1D81CA80)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREPEATED_OFFSET UNITYSDK_OFFSET(0x1D7FF830)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREQUIRED_OFFSET UNITYSDK_OFFSET(0x1D807630)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISMAP_OFFSET UNITYSDK_OFFSET(0x1D7FF7A0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0x1D81CCB0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x1D804540)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1D81CD20)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENDEETYPE_OFFSET UNITYSDK_OFFSET(0x1D80A120)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1D81AB00)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CREATEACCESSOR_OFFSET UNITYSDK_OFFSET(0x1D81CF60)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct FieldDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5558u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Extension_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ContainingType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_JsonName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ContainingOneof_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_extendeeType = 0x50u;
    static constexpr ::std::size_t kField_accessor = 0x58u;
    static constexpr ::std::size_t kField_propertyName = 0x60u;
    static constexpr ::std::size_t kField_messageType = 0x68u;
    static constexpr ::std::size_t kField_enumType = 0x70u;
    static constexpr ::std::size_t kField_fieldType = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D81B2F0u;
    static constexpr ::std::uintptr_t kRva_get_ContainingType = 0x1D81C960u;
    static constexpr ::std::uintptr_t kRva_get_ContainingOneof = 0x1D81C970u;
    static constexpr ::std::uintptr_t kRva_get_JsonName = 0x1D81C980u;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0x1D81C990u;
    static constexpr ::std::uintptr_t kRva_get_Extension = 0x1D81C9A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D80A1A0u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_Accessor = 0x1D81CC40u;
    static constexpr ::std::uintptr_t kRva_GetFieldTypeFromProtoType = 0x1D81CA80u;
    static constexpr ::std::uintptr_t kRva_get_IsRepeated = 0x1D7FF830u;
    static constexpr ::std::uintptr_t kRva_get_IsRequired = 0x1D807630u;
    static constexpr ::std::uintptr_t kRva_get_IsMap = 0x1D7FF7A0u;
    static constexpr ::std::uintptr_t kRva_get_FieldType = 0x1D81CCB0u;
    static constexpr ::std::uintptr_t kRva_get_FieldNumber = 0x1D804540u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1D81CD20u;
    static constexpr int kSlot_CompareTo = 9;
    static constexpr ::std::uintptr_t kRva_get_ExtendeeType = 0x1D80A120u;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1D81AB00u;
    static constexpr ::std::uintptr_t kRva_CreateAccessor = 0x1D81CF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldDescriptor_TypeDefinitionIndex = 5558u;
#pragma pack(push, 1)
class FieldDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase {
public:
    ::Google::Protobuf::Reflection::FieldDescriptorProto* m_Proto_k_u_BackingField; // 0x28
    ::Google::Protobuf::Extension* m_Extension_k_u_BackingField; // 0x30
    ::Google::Protobuf::Reflection::MessageDescriptor* m_ContainingType_k_u_BackingField; // 0x38
    ::System::String* m_JsonName_k_u_BackingField; // 0x40
    ::Google::Protobuf::Reflection::OneofDescriptor* m_ContainingOneof_k_u_BackingField; // 0x48
    ::Google::Protobuf::Reflection::MessageDescriptor* extendeeType; // 0x50
    ::Google::Protobuf::Reflection::IFieldAccessor* accessor; // 0x58
    ::System::String* propertyName; // 0x60
    ::Google::Protobuf::Reflection::MessageDescriptor* messageType; // 0x68
    ::Google::Protobuf::Reflection::EnumDescriptor* enumType; // 0x70
    ::Google::Protobuf::Reflection::FieldType fieldType; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, ::Google::Protobuf::Extension*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D81B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::FieldDescriptorProto* a1, ::Google::Protobuf::Reflection::FileDescriptor* a2, ::Google::Protobuf::Reflection::MessageDescriptor* a3, ::System::Int32 a4, ::System::String* a5, ::Google::Protobuf::Extension* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, ::Google::Protobuf::Extension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_ContainingType = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainingType { static constexpr ::std::uintptr_t rva = 0x1D81C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainingType"; using Fn = Fn_get_ContainingType; };
    ::Google::Protobuf::Reflection::MessageDescriptor* get_ContainingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainingOneof = ::Google::Protobuf::Reflection::OneofDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainingOneof { static constexpr ::std::uintptr_t rva = 0x1D81C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainingOneof"; using Fn = Fn_get_ContainingOneof; };
    ::Google::Protobuf::Reflection::OneofDescriptor* get_ContainingOneof(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGONEOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::OneofDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGONEOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JsonName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonName { static constexpr ::std::uintptr_t rva = 0x1D81C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonName"; using Fn = Fn_get_JsonName; };
    ::System::String* get_JsonName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_JSONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_JSONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Proto = ::Google::Protobuf::Reflection::FieldDescriptorProto* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0x1D81C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::Google::Protobuf::Reflection::FieldDescriptorProto* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldDescriptorProto* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Extension = ::Google::Protobuf::Extension* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Extension { static constexpr ::std::uintptr_t rva = 0x1D81C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Extension"; using Fn = Fn_get_Extension; };
    ::Google::Protobuf::Extension* get_Extension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Extension* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D80A1A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Accessor = ::Google::Protobuf::Reflection::IFieldAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Accessor { static constexpr ::std::uintptr_t rva = 0x1D81CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Accessor"; using Fn = Fn_get_Accessor; };
    ::Google::Protobuf::Reflection::IFieldAccessor* get_Accessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::IFieldAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFieldTypeFromProtoType = ::Google::Protobuf::Reflection::FieldType (*)(::Google::Protobuf::Reflection::FieldDescriptorProto__Types__Type, const ::MethodInfo*);
    struct Hook_GetFieldTypeFromProtoType { static constexpr ::std::uintptr_t rva = 0x1D81CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldTypeFromProtoType"; using Fn = Fn_GetFieldTypeFromProtoType; };
    static ::Google::Protobuf::Reflection::FieldType GetFieldTypeFromProtoType(::Google::Protobuf::Reflection::FieldDescriptorProto__Types__Type a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GETFIELDTYPEFROMPROTOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldType (*)(::Google::Protobuf::Reflection::FieldDescriptorProto__Types__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GETFIELDTYPEFROMPROTOTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsRepeated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRepeated { static constexpr ::std::uintptr_t rva = 0x1D7FF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRepeated"; using Fn = Fn_get_IsRepeated; };
    ::System::Boolean get_IsRepeated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREPEATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREPEATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRequired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRequired { static constexpr ::std::uintptr_t rva = 0x1D807630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRequired"; using Fn = Fn_get_IsRequired; };
    ::System::Boolean get_IsRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMap { static constexpr ::std::uintptr_t rva = 0x1D7FF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMap"; using Fn = Fn_get_IsMap; };
    ::System::Boolean get_IsMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldType = ::Google::Protobuf::Reflection::FieldType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldType { static constexpr ::std::uintptr_t rva = 0x1D81CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldType"; using Fn = Fn_get_FieldType; };
    ::Google::Protobuf::Reflection::FieldType get_FieldType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldNumber { static constexpr ::std::uintptr_t rva = 0x1D804540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldNumber"; using Fn = Fn_get_FieldNumber; };
    ::System::Int32 get_FieldNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1D81CD20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Google::Protobuf::Reflection::FieldDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Google::Protobuf::Reflection::FieldDescriptor* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_ExtendeeType = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtendeeType { static constexpr ::std::uintptr_t rva = 0x1D80A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtendeeType"; using Fn = Fn_get_ExtendeeType; };
    ::Google::Protobuf::Reflection::MessageDescriptor* get_ExtendeeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENDEETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENDEETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1D81AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAccessor = ::Google::Protobuf::Reflection::IFieldAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAccessor { static constexpr ::std::uintptr_t rva = 0x1D81CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAccessor"; using Fn = Fn_CreateAccessor; };
    ::Google::Protobuf::Reflection::IFieldAccessor* CreateAccessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CREATEACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::IFieldAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CREATEACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldDescriptor) == 0x80, "FieldDescriptor size mismatch");
static_assert(offsetof(FieldDescriptor, m_Proto_k_u_BackingField) == 0x28, "FieldDescriptor.m_Proto_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, m_Extension_k_u_BackingField) == 0x30, "FieldDescriptor.m_Extension_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, m_ContainingType_k_u_BackingField) == 0x38, "FieldDescriptor.m_ContainingType_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, m_JsonName_k_u_BackingField) == 0x40, "FieldDescriptor.m_JsonName_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, m_ContainingOneof_k_u_BackingField) == 0x48, "FieldDescriptor.m_ContainingOneof_k_u_BackingField offset mismatch");
static_assert(offsetof(FieldDescriptor, extendeeType) == 0x50, "FieldDescriptor.extendeeType offset mismatch");
static_assert(offsetof(FieldDescriptor, accessor) == 0x58, "FieldDescriptor.accessor offset mismatch");
static_assert(offsetof(FieldDescriptor, propertyName) == 0x60, "FieldDescriptor.propertyName offset mismatch");
static_assert(offsetof(FieldDescriptor, messageType) == 0x68, "FieldDescriptor.messageType offset mismatch");
static_assert(offsetof(FieldDescriptor, enumType) == 0x70, "FieldDescriptor.enumType offset mismatch");
static_assert(offsetof(FieldDescriptor, fieldType) == 0x78, "FieldDescriptor.fieldType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
