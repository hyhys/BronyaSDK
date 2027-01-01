#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Google_Protobuf_8848CF/DescriptorBase.h"

#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D826020)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D832100)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CREATEJSONFIELDMAP_OFFSET UNITYSDK_OFFSET(0x1D831960)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D81CB60)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET UNITYSDK_OFFSET(0x1D831FC0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x1D832050)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_CLRTYPE_OFFSET UNITYSDK_OFFSET(0x1D832060)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1D832070)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWELLKNOWNTYPE_OFFSET UNITYSDK_OFFSET(0x1D7FC420)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWRAPPERTYPE_OFFSET UNITYSDK_OFFSET(0x1D800C40)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_FIELDS_OFFSET UNITYSDK_OFFSET(0x1D832080)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1D832090)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1D8320A0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ENUMTYPES_OFFSET UNITYSDK_OFFSET(0x1D8320B0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ONEOFS_OFFSET UNITYSDK_OFFSET(0x1D8320C0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FINDFIELDBYNUMBER_OFFSET UNITYSDK_OFFSET(0x1D8320D0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1D8248E0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct MessageDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5567u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContainingType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Fields_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ClrType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EnumTypes_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_fieldsInDeclarationOrder = 0x48u;
    static constexpr ::std::size_t kField_fieldsInNumberOrder = 0x50u;
    static constexpr ::std::size_t kField_jsonFieldMap = 0x58u;
    static constexpr ::std::size_t kField_m_NestedTypes_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Extensions_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Parser_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_Oneofs_k_u_BackingField = 0x80u;
    static constexpr ::std::uint32_t kStatic_WellKnownTypeNames = 0x19C40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D826020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D832100u;
    static constexpr ::std::uintptr_t kRva_CreateJsonFieldMap = 0x1D831960u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D81CB60u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_GetNestedDescriptorListForField = 0x1D831FC0u;
    static constexpr int kSlot_GetNestedDescriptorListForField = 8;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0x1D832050u;
    static constexpr ::std::uintptr_t kRva_get_ClrType = 0x1D832060u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1D832070u;
    static constexpr ::std::uintptr_t kRva_get_IsWellKnownType = 0x1D7FC420u;
    static constexpr ::std::uintptr_t kRva_get_IsWrapperType = 0x1D800C40u;
    static constexpr ::std::uintptr_t kRva_get_Fields = 0x1D832080u;
    static constexpr ::std::uintptr_t kRva_get_Extensions = 0x1D832090u;
    static constexpr ::std::uintptr_t kRva_get_NestedTypes = 0x1D8320A0u;
    static constexpr ::std::uintptr_t kRva_get_EnumTypes = 0x1D8320B0u;
    static constexpr ::std::uintptr_t kRva_get_Oneofs = 0x1D8320C0u;
    static constexpr ::std::uintptr_t kRva_FindFieldByNumber = 0x1D8320D0u;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1D8248E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageDescriptor_TypeDefinitionIndex = 5567u;
#pragma pack(push, 1)
class MessageDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase {
public:
    using FieldCollection = ::Google::Protobuf::Reflection::MessageDescriptor__FieldCollection;
    using u_u_c = ::Google::Protobuf::Reflection::MessageDescriptor__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::Google::Protobuf::Reflection::MessageDescriptor__u_u_c_u_DisplayClass4_0;
    ::Google::Protobuf::Reflection::MessageDescriptor* m_ContainingType_k_u_BackingField; // 0x28
    ::Google::Protobuf::Reflection::MessageDescriptor__FieldCollection* m_Fields_k_u_BackingField; // 0x30
    ::System::Type* m_ClrType_k_u_BackingField; // 0x38
    ::Il2CppObject* m_EnumTypes_k_u_BackingField; // 0x40
    ::Il2CppObject* fieldsInDeclarationOrder; // 0x48
    ::Il2CppObject* fieldsInNumberOrder; // 0x50
    ::Il2CppObject* jsonFieldMap; // 0x58
    ::Il2CppObject* m_NestedTypes_k_u_BackingField; // 0x60
    ::Google::Protobuf::Reflection::ExtensionCollection* m_Extensions_k_u_BackingField; // 0x68
    ::Google::Protobuf::MessageParser* m_Parser_k_u_BackingField; // 0x70
    ::Google::Protobuf::Reflection::DescriptorProto* m_Proto_k_u_BackingField; // 0x78
    ::Il2CppObject* m_Oneofs_k_u_BackingField; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_WellKnownTypeNames() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessageDescriptor_TypeDefinitionIndex, 0x19C40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::Reflection::DescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D826020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::Reflection::DescriptorProto* a1, ::Google::Protobuf::Reflection::FileDescriptor* a2, ::Google::Protobuf::Reflection::MessageDescriptor* a3, ::System::Int32 a4, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Reflection::DescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D832100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateJsonFieldMap = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateJsonFieldMap { static constexpr ::std::uintptr_t rva = 0x1D831960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJsonFieldMap"; using Fn = Fn_CreateJsonFieldMap; };
    static ::Il2CppObject* CreateJsonFieldMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CREATEJSONFIELDMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CREATEJSONFIELDMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D81CB60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetNestedDescriptorListForField = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNestedDescriptorListForField { static constexpr ::std::uintptr_t rva = 0x1D831FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetNestedDescriptorListForField"; using Fn = Fn_GetNestedDescriptorListForField; };
    ::Il2CppObject* GetNestedDescriptorListForField(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetNestedDescriptorListForField(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Proto = ::Google::Protobuf::Reflection::DescriptorProto* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0x1D832050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::Google::Protobuf::Reflection::DescriptorProto* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::DescriptorProto* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClrType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClrType { static constexpr ::std::uintptr_t rva = 0x1D832060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClrType"; using Fn = Fn_get_ClrType; };
    ::System::Type* get_ClrType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_CLRTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_CLRTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parser = ::Google::Protobuf::MessageParser* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1D832070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    ::Google::Protobuf::MessageParser* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::MessageParser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PARSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWellKnownType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWellKnownType { static constexpr ::std::uintptr_t rva = 0x1D7FC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWellKnownType"; using Fn = Fn_get_IsWellKnownType; };
    ::System::Boolean get_IsWellKnownType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWELLKNOWNTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWELLKNOWNTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWrapperType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWrapperType { static constexpr ::std::uintptr_t rva = 0x1D800C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWrapperType"; using Fn = Fn_get_IsWrapperType; };
    ::System::Boolean get_IsWrapperType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWRAPPERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWRAPPERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Fields = ::Google::Protobuf::Reflection::MessageDescriptor__FieldCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fields { static constexpr ::std::uintptr_t rva = 0x1D832080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fields"; using Fn = Fn_get_Fields; };
    ::Google::Protobuf::Reflection::MessageDescriptor__FieldCollection* get_Fields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_FIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor__FieldCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_FIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Extensions = ::Google::Protobuf::Reflection::ExtensionCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Extensions { static constexpr ::std::uintptr_t rva = 0x1D832090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Extensions"; using Fn = Fn_get_Extensions; };
    ::Google::Protobuf::Reflection::ExtensionCollection* get_Extensions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_EXTENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::ExtensionCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_EXTENSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NestedTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NestedTypes { static constexpr ::std::uintptr_t rva = 0x1D8320A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NestedTypes"; using Fn = Fn_get_NestedTypes; };
    ::Il2CppObject* get_NestedTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NESTEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NESTEDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnumTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnumTypes { static constexpr ::std::uintptr_t rva = 0x1D8320B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnumTypes"; using Fn = Fn_get_EnumTypes; };
    ::Il2CppObject* get_EnumTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ENUMTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ENUMTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Oneofs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Oneofs { static constexpr ::std::uintptr_t rva = 0x1D8320C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Oneofs"; using Fn = Fn_get_Oneofs; };
    ::Il2CppObject* get_Oneofs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ONEOFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ONEOFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindFieldByNumber = ::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindFieldByNumber { static constexpr ::std::uintptr_t rva = 0x1D8320D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFieldByNumber"; using Fn = Fn_FindFieldByNumber; };
    ::Google::Protobuf::Reflection::FieldDescriptor* FindFieldByNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FINDFIELDBYNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FINDFIELDBYNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1D8248E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageDescriptor) == 0x88, "MessageDescriptor size mismatch");
static_assert(offsetof(MessageDescriptor, m_ContainingType_k_u_BackingField) == 0x28, "MessageDescriptor.m_ContainingType_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Fields_k_u_BackingField) == 0x30, "MessageDescriptor.m_Fields_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_ClrType_k_u_BackingField) == 0x38, "MessageDescriptor.m_ClrType_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_EnumTypes_k_u_BackingField) == 0x40, "MessageDescriptor.m_EnumTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, fieldsInDeclarationOrder) == 0x48, "MessageDescriptor.fieldsInDeclarationOrder offset mismatch");
static_assert(offsetof(MessageDescriptor, fieldsInNumberOrder) == 0x50, "MessageDescriptor.fieldsInNumberOrder offset mismatch");
static_assert(offsetof(MessageDescriptor, jsonFieldMap) == 0x58, "MessageDescriptor.jsonFieldMap offset mismatch");
static_assert(offsetof(MessageDescriptor, m_NestedTypes_k_u_BackingField) == 0x60, "MessageDescriptor.m_NestedTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Extensions_k_u_BackingField) == 0x68, "MessageDescriptor.m_Extensions_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Parser_k_u_BackingField) == 0x70, "MessageDescriptor.m_Parser_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Proto_k_u_BackingField) == 0x78, "MessageDescriptor.m_Proto_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Oneofs_k_u_BackingField) == 0x80, "MessageDescriptor.m_Oneofs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
