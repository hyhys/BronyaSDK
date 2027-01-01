#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYo_SDK_Protobuf_EEF5DA/DescriptorBase.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBA67A0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBAE3C0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CREATEJSONFIELDMAP_OFFSET UNITYSDK_OFFSET(0x1DBAD7A0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1DBA0540)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x1DBADD70)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_CLRTYPE_OFFSET UNITYSDK_OFFSET(0x1DBADD80)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x1DBADD90)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWELLKNOWNTYPE_OFFSET UNITYSDK_OFFSET(0x1DB8A0B0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWRAPPERTYPE_OFFSET UNITYSDK_OFFSET(0x1DB8E5C0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_FIELDS_OFFSET UNITYSDK_OFFSET(0x1DBADDA0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1DBADDB0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ONEOFS_OFFSET UNITYSDK_OFFSET(0x1DBADDC0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FINDFIELDBYNUMBER_OFFSET UNITYSDK_OFFSET(0x1DBADDD0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1DBA5410)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct MessageDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37524u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClrType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnumTypes_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NestedTypes_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_jsonFieldMap = 0x40u;
    static constexpr ::std::size_t kField_fieldsInNumberOrder = 0x48u;
    static constexpr ::std::size_t kField_m_Oneofs_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Parser_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ContainingType_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_fieldsInDeclarationOrder = 0x70u;
    static constexpr ::std::size_t kField_m_Fields_k_u_BackingField = 0x78u;
    static constexpr ::std::uint32_t kStatic_WellKnownTypeNames = 0x40310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBA67A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBAE3C0u;
    static constexpr ::std::uintptr_t kRva_CreateJsonFieldMap = 0x1DBAD7A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1DBA0540u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0x1DBADD70u;
    static constexpr ::std::uintptr_t kRva_get_ClrType = 0x1DBADD80u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x1DBADD90u;
    static constexpr ::std::uintptr_t kRva_get_IsWellKnownType = 0x1DB8A0B0u;
    static constexpr ::std::uintptr_t kRva_get_IsWrapperType = 0x1DB8E5C0u;
    static constexpr ::std::uintptr_t kRva_get_Fields = 0x1DBADDA0u;
    static constexpr ::std::uintptr_t kRva_get_NestedTypes = 0x1DBADDB0u;
    static constexpr ::std::uintptr_t kRva_get_Oneofs = 0x1DBADDC0u;
    static constexpr ::std::uintptr_t kRva_FindFieldByNumber = 0x1DBADDD0u;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1DBA5410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageDescriptor_TypeDefinitionIndex = 37524u;
#pragma pack(push, 1)
class MessageDescriptor : public ::MiHoYo::SDK::Protobuf::Reflection::DescriptorBase {
public:
    using FieldCollection = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__FieldCollection;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__u_u_c_u_DisplayClass4_0;
    using u_u_c = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__u_u_c;
    ::System::Type* m_ClrType_k_u_BackingField; // 0x28
    ::Il2CppObject* m_EnumTypes_k_u_BackingField; // 0x30
    ::Il2CppObject* m_NestedTypes_k_u_BackingField; // 0x38
    ::Il2CppObject* jsonFieldMap; // 0x40
    ::Il2CppObject* fieldsInNumberOrder; // 0x48
    ::Il2CppObject* m_Oneofs_k_u_BackingField; // 0x50
    ::MiHoYo::SDK::Protobuf::MessageParser* m_Parser_k_u_BackingField; // 0x58
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* m_ContainingType_k_u_BackingField; // 0x60
    ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto* m_Proto_k_u_BackingField; // 0x68
    ::Il2CppObject* fieldsInDeclarationOrder; // 0x70
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__FieldCollection* m_Fields_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_WellKnownTypeNames() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessageDescriptor_TypeDefinitionIndex, 0x40310u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBA67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto* a1, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* a2, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* a3, ::System::Int32 a4, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBAE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateJsonFieldMap = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateJsonFieldMap { static constexpr ::std::uintptr_t rva = 0x1DBAD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJsonFieldMap"; using Fn = Fn_CreateJsonFieldMap; };
    static ::Il2CppObject* CreateJsonFieldMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CREATEJSONFIELDMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CREATEJSONFIELDMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1DBA0540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Proto = ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0x1DBADD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::DescriptorProto* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClrType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClrType { static constexpr ::std::uintptr_t rva = 0x1DBADD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClrType"; using Fn = Fn_get_ClrType; };
    ::System::Type* get_ClrType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_CLRTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_CLRTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parser = ::MiHoYo::SDK::Protobuf::MessageParser* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x1DBADD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    ::MiHoYo::SDK::Protobuf::MessageParser* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::MessageParser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_PARSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWellKnownType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWellKnownType { static constexpr ::std::uintptr_t rva = 0x1DB8A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWellKnownType"; using Fn = Fn_get_IsWellKnownType; };
    ::System::Boolean get_IsWellKnownType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWELLKNOWNTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWELLKNOWNTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWrapperType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWrapperType { static constexpr ::std::uintptr_t rva = 0x1DB8E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWrapperType"; using Fn = Fn_get_IsWrapperType; };
    ::System::Boolean get_IsWrapperType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWRAPPERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ISWRAPPERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Fields = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__FieldCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fields { static constexpr ::std::uintptr_t rva = 0x1DBADDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fields"; using Fn = Fn_get_Fields; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__FieldCollection* get_Fields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_FIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor__FieldCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_FIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NestedTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NestedTypes { static constexpr ::std::uintptr_t rva = 0x1DBADDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NestedTypes"; using Fn = Fn_get_NestedTypes; };
    ::Il2CppObject* get_NestedTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NESTEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_NESTEDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Oneofs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Oneofs { static constexpr ::std::uintptr_t rva = 0x1DBADDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Oneofs"; using Fn = Fn_get_Oneofs; };
    ::Il2CppObject* get_Oneofs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ONEOFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_GET_ONEOFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindFieldByNumber = ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindFieldByNumber { static constexpr ::std::uintptr_t rva = 0x1DBADDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFieldByNumber"; using Fn = Fn_FindFieldByNumber; };
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* FindFieldByNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FINDFIELDBYNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_FINDFIELDBYNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1DBA5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageDescriptor) == 0x80, "MessageDescriptor size mismatch");
static_assert(offsetof(MessageDescriptor, m_ClrType_k_u_BackingField) == 0x28, "MessageDescriptor.m_ClrType_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_EnumTypes_k_u_BackingField) == 0x30, "MessageDescriptor.m_EnumTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_NestedTypes_k_u_BackingField) == 0x38, "MessageDescriptor.m_NestedTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, jsonFieldMap) == 0x40, "MessageDescriptor.jsonFieldMap offset mismatch");
static_assert(offsetof(MessageDescriptor, fieldsInNumberOrder) == 0x48, "MessageDescriptor.fieldsInNumberOrder offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Oneofs_k_u_BackingField) == 0x50, "MessageDescriptor.m_Oneofs_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Parser_k_u_BackingField) == 0x58, "MessageDescriptor.m_Parser_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_ContainingType_k_u_BackingField) == 0x60, "MessageDescriptor.m_ContainingType_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Proto_k_u_BackingField) == 0x68, "MessageDescriptor.m_Proto_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageDescriptor, fieldsInDeclarationOrder) == 0x70, "MessageDescriptor.fieldsInDeclarationOrder offset mismatch");
static_assert(offsetof(MessageDescriptor, m_Fields_k_u_BackingField) == 0x78, "MessageDescriptor.m_Fields_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
