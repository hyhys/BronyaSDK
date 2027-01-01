#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8220D0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D822130)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CREATEDECLARATIONMAP_OFFSET UNITYSDK_OFFSET(0x1D822B00)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FINDDESCRIPTORFORPATH_OFFSET UNITYSDK_OFFSET(0x1D823190)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETDESCRIPTORFROMLIST_OFFSET UNITYSDK_OFFSET(0x1D8239E0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET UNITYSDK_OFFSET(0x1D823950)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET UNITYSDK_OFFSET(0x1D813350)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1D822480)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x1D823C40)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D808F40)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET UNITYSDK_OFFSET(0x1D808AF0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET UNITYSDK_OFFSET(0x1D823D30)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_ENUMTYPES_OFFSET UNITYSDK_OFFSET(0x1D823D40)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x1D823D50)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1D823D60)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1D823D70)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1D823D80)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1D823D90)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET UNITYSDK_OFFSET(0x1D823E00)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET UNITYSDK_OFFSET(0x1D823E10)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET UNITYSDK_OFFSET(0x1D823E20)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1D823F60)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET UNITYSDK_OFFSET(0x1D812D00)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_ADDALLEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1D8256F0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLGENERATEDEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1D825830)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1D8259D0)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONSFROMMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D825C00)
#define GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D825DB0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct FileDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5560u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnumTypes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Extensions_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_declarations = 0x30u;
    static constexpr ::std::size_t kField_m_MessageTypes_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PublicDependencies_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DescriptorPool_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SerializedData_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Dependencies_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D8220D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D822130u;
    static constexpr ::std::uintptr_t kRva_CreateDeclarationMap = 0x1D822B00u;
    static constexpr ::std::uintptr_t kRva_FindDescriptorForPath = 0x1D823190u;
    static constexpr ::std::uintptr_t kRva_GetDescriptorFromList = 0x1D8239E0u;
    static constexpr ::std::uintptr_t kRva_GetNestedDescriptorListForField = 0x1D823950u;
    static constexpr ::std::uintptr_t kRva_ComputeFullName = 0x1D813350u;
    static constexpr ::std::uintptr_t kRva_DeterminePublicDependencies = 0x1D822480u;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0x1D823C40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D808F40u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_Package = 0x1D808AF0u;
    static constexpr ::std::uintptr_t kRva_get_MessageTypes = 0x1D823D30u;
    static constexpr ::std::uintptr_t kRva_get_EnumTypes = 0x1D823D40u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0x1D823D50u;
    static constexpr ::std::uintptr_t kRva_get_Extensions = 0x1D823D60u;
    static constexpr ::std::uintptr_t kRva_get_Dependencies = 0x1D823D70u;
    static constexpr ::std::uintptr_t kRva_get_PublicDependencies = 0x1D823D80u;
    static constexpr ::std::uintptr_t kRva_Google_Protobuf_Reflection_IDescriptor_get_FullName = 0x1D823D90u;
    static constexpr int kSlot_Google_Protobuf_Reflection_IDescriptor_get_FullName = 5;
    static constexpr ::std::uintptr_t kRva_Google_Protobuf_Reflection_IDescriptor_get_File = 0x1D823E00u;
    static constexpr int kSlot_Google_Protobuf_Reflection_IDescriptor_get_File = 6;
    static constexpr ::std::uintptr_t kRva_get_DescriptorPool = 0x1D823E10u;
    static constexpr ::std::uintptr_t kRva_BuildFrom = 0x1D823E20u;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1D823F60u;
    static constexpr ::std::uintptr_t kRva_FromGeneratedCode = 0x1D812D00u;
    static constexpr ::std::uintptr_t kRva_AddAllExtensions = 0x1D8256F0u;
    static constexpr ::std::uintptr_t kRva_GetAllGeneratedExtensions = 0x1D825830u;
    static constexpr ::std::uintptr_t kRva_GetAllDependedExtensions = 0x1D8259D0u;
    static constexpr ::std::uintptr_t kRva_GetAllDependedExtensionsFromMessage = 0x1D825C00u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D825DB0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileDescriptor_TypeDefinitionIndex = 5560u;
#pragma pack(push, 1)
class FileDescriptor : public ::Il2CppObject {
public:
    using u_u_c = ::Google::Protobuf::Reflection::FileDescriptor__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::Google::Protobuf::Reflection::FileDescriptor__u_u_c_u_DisplayClass2_0;
    ::Il2CppObject* m_EnumTypes_k_u_BackingField; // 0x10
    ::Google::Protobuf::Reflection::ExtensionCollection* m_Extensions_k_u_BackingField; // 0x18
    ::Google::Protobuf::Reflection::FileDescriptorProto* m_Proto_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Services_k_u_BackingField; // 0x28
    ::Il2CppObject* declarations; // 0x30
    ::Il2CppObject* m_MessageTypes_k_u_BackingField; // 0x38
    ::Il2CppObject* m_PublicDependencies_k_u_BackingField; // 0x40
    ::Google::Protobuf::Reflection::DescriptorPool* m_DescriptorPool_k_u_BackingField; // 0x48
    ::Google::Protobuf::ByteString* m_SerializedData_k_u_BackingField; // 0x50
    ::Il2CppObject* m_Dependencies_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D8220D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Google::Protobuf::ByteString*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppObject*, ::Google::Protobuf::Reflection::DescriptorPool*, ::System::Boolean, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D822130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Google::Protobuf::ByteString* a1, ::Google::Protobuf::Reflection::FileDescriptorProto* a2, ::Il2CppObject* a3, ::Google::Protobuf::Reflection::DescriptorPool* a4, ::System::Boolean a5, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::ByteString*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppObject*, ::Google::Protobuf::Reflection::DescriptorPool*, ::System::Boolean, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateDeclarationMap = ::Il2CppDictionary<::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::DescriptorDeclaration*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDeclarationMap { static constexpr ::std::uintptr_t rva = 0x1D822B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDeclarationMap"; using Fn = Fn_CreateDeclarationMap; };
    ::Il2CppDictionary<::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::DescriptorDeclaration*>* CreateDeclarationMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CREATEDECLARATIONMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Google::Protobuf::Reflection::IDescriptor*, ::Google::Protobuf::Reflection::DescriptorDeclaration*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CREATEDECLARATIONMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindDescriptorForPath = ::Google::Protobuf::Reflection::IDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindDescriptorForPath { static constexpr ::std::uintptr_t rva = 0x1D823190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindDescriptorForPath"; using Fn = Fn_FindDescriptorForPath; };
    ::Google::Protobuf::Reflection::IDescriptor* FindDescriptorForPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FINDDESCRIPTORFORPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::IDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FINDDESCRIPTORFORPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescriptorFromList = ::Google::Protobuf::Reflection::DescriptorBase* (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDescriptorFromList { static constexpr ::std::uintptr_t rva = 0x1D8239E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescriptorFromList"; using Fn = Fn_GetDescriptorFromList; };
    ::Google::Protobuf::Reflection::DescriptorBase* GetDescriptorFromList(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETDESCRIPTORFROMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::DescriptorBase* (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETDESCRIPTORFROMLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNestedDescriptorListForField = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNestedDescriptorListForField { static constexpr ::std::uintptr_t rva = 0x1D823950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNestedDescriptorListForField"; using Fn = Fn_GetNestedDescriptorListForField; };
    ::Il2CppObject* GetNestedDescriptorListForField(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETNESTEDDESCRIPTORLISTFORFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeFullName = ::System::String* (*)(void*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::String*, const ::MethodInfo*);
    struct Hook_ComputeFullName { static constexpr ::std::uintptr_t rva = 0x1D813350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeFullName"; using Fn = Fn_ComputeFullName; };
    ::System::String* ComputeFullName(::Google::Protobuf::Reflection::MessageDescriptor* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeterminePublicDependencies = ::Il2CppObject* (*)(::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DeterminePublicDependencies { static constexpr ::std::uintptr_t rva = 0x1D822480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeterminePublicDependencies"; using Fn = Fn_DeterminePublicDependencies; };
    static ::Il2CppObject* DeterminePublicDependencies(::Google::Protobuf::Reflection::FileDescriptor* a1, ::Google::Protobuf::Reflection::FileDescriptorProto* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Proto = ::Google::Protobuf::Reflection::FileDescriptorProto* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0x1D823C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::Google::Protobuf::Reflection::FileDescriptorProto* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptorProto* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D808F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Package = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Package { static constexpr ::std::uintptr_t rva = 0x1D808AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Package"; using Fn = Fn_get_Package; };
    ::System::String* get_Package(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageTypes { static constexpr ::std::uintptr_t rva = 0x1D823D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageTypes"; using Fn = Fn_get_MessageTypes; };
    ::Il2CppObject* get_MessageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnumTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnumTypes { static constexpr ::std::uintptr_t rva = 0x1D823D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnumTypes"; using Fn = Fn_get_EnumTypes; };
    ::Il2CppObject* get_EnumTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_ENUMTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_ENUMTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Services = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0x1D823D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::Il2CppObject* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Extensions = ::Google::Protobuf::Reflection::ExtensionCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Extensions { static constexpr ::std::uintptr_t rva = 0x1D823D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Extensions"; using Fn = Fn_get_Extensions; };
    ::Google::Protobuf::Reflection::ExtensionCollection* get_Extensions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_EXTENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::ExtensionCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_EXTENSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Dependencies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Dependencies { static constexpr ::std::uintptr_t rva = 0x1D823D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Dependencies"; using Fn = Fn_get_Dependencies; };
    ::Il2CppObject* get_Dependencies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DEPENDENCIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DEPENDENCIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PublicDependencies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicDependencies { static constexpr ::std::uintptr_t rva = 0x1D823D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicDependencies"; using Fn = Fn_get_PublicDependencies; };
    ::Il2CppObject* get_PublicDependencies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Google_Protobuf_Reflection_IDescriptor_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Google_Protobuf_Reflection_IDescriptor_get_FullName { static constexpr ::std::uintptr_t rva = 0x1D823D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Google.Protobuf.Reflection.IDescriptor.get_FullName"; using Fn = Fn_Google_Protobuf_Reflection_IDescriptor_get_FullName; };
    ::System::String* Google_Protobuf_Reflection_IDescriptor_get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_Google_Protobuf_Reflection_IDescriptor_get_FullName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Google_Protobuf_Reflection_IDescriptor_get_File = ::Google::Protobuf::Reflection::FileDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_Google_Protobuf_Reflection_IDescriptor_get_File { static constexpr ::std::uintptr_t rva = 0x1D823E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Google.Protobuf.Reflection.IDescriptor.get_File"; using Fn = Fn_Google_Protobuf_Reflection_IDescriptor_get_File; };
    ::Google::Protobuf::Reflection::FileDescriptor* Google_Protobuf_Reflection_IDescriptor_get_File(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GOOGLE_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::FileDescriptor* CallVirtual_Google_Protobuf_Reflection_IDescriptor_get_File() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::FileDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DescriptorPool = ::Google::Protobuf::Reflection::DescriptorPool* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescriptorPool { static constexpr ::std::uintptr_t rva = 0x1D823E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescriptorPool"; using Fn = Fn_get_DescriptorPool; };
    ::Google::Protobuf::Reflection::DescriptorPool* get_DescriptorPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::DescriptorPool* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildFrom = ::Google::Protobuf::Reflection::FileDescriptor* (*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook_BuildFrom { static constexpr ::std::uintptr_t rva = 0x1D823E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildFrom"; using Fn = Fn_BuildFrom; };
    static ::Google::Protobuf::Reflection::FileDescriptor* BuildFrom(::Google::Protobuf::ByteString* a1, ::Google::Protobuf::Reflection::FileDescriptorProto* a2, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>* a3, ::System::Boolean a4, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptor* (*)(::Google::Protobuf::ByteString*, ::Google::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1D823F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromGeneratedCode = ::Google::Protobuf::Reflection::FileDescriptor* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook_FromGeneratedCode { static constexpr ::std::uintptr_t rva = 0x1D812D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromGeneratedCode"; using Fn = Fn_FromGeneratedCode; };
    static ::Google::Protobuf::Reflection::FileDescriptor* FromGeneratedCode(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>* a2, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FileDescriptor* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddAllExtensions = ::System::Void (*)(::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*);
    struct Hook_AddAllExtensions { static constexpr ::std::uintptr_t rva = 0x1D8256F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAllExtensions"; using Fn = Fn_AddAllExtensions; };
    static ::System::Void AddAllExtensions(::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>* a1, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo* a2, ::Google::Protobuf::ExtensionRegistry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_ADDALLEXTENSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::Google::Protobuf::Reflection::FileDescriptor*>*, ::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, ::Google::Protobuf::ExtensionRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_ADDALLEXTENSIONS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAllGeneratedExtensions = ::Il2CppObject* (*)(::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook_GetAllGeneratedExtensions { static constexpr ::std::uintptr_t rva = 0x1D825830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGeneratedExtensions"; using Fn = Fn_GetAllGeneratedExtensions; };
    static ::Il2CppObject* GetAllGeneratedExtensions(::Google::Protobuf::Reflection::GeneratedClrTypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLGENERATEDEXTENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Google::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLGENERATEDEXTENSIONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllDependedExtensions = ::Il2CppObject* (*)(::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*);
    struct Hook_GetAllDependedExtensions { static constexpr ::std::uintptr_t rva = 0x1D8259D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDependedExtensions"; using Fn = Fn_GetAllDependedExtensions; };
    static ::Il2CppObject* GetAllDependedExtensions(::Google::Protobuf::Reflection::FileDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Google::Protobuf::Reflection::FileDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllDependedExtensionsFromMessage = ::Il2CppObject* (*)(::Google::Protobuf::Reflection::MessageDescriptor*, const ::MethodInfo*);
    struct Hook_GetAllDependedExtensionsFromMessage { static constexpr ::std::uintptr_t rva = 0x1D825C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDependedExtensionsFromMessage"; using Fn = Fn_GetAllDependedExtensionsFromMessage; };
    static ::Il2CppObject* GetAllDependedExtensionsFromMessage(::Google::Protobuf::Reflection::MessageDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONSFROMMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Google::Protobuf::Reflection::MessageDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GETALLDEPENDEDEXTENSIONSFROMMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D825DB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileDescriptor) == 0x60, "FileDescriptor size mismatch");
static_assert(offsetof(FileDescriptor, m_EnumTypes_k_u_BackingField) == 0x10, "FileDescriptor.m_EnumTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_Extensions_k_u_BackingField) == 0x18, "FileDescriptor.m_Extensions_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_Proto_k_u_BackingField) == 0x20, "FileDescriptor.m_Proto_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_Services_k_u_BackingField) == 0x28, "FileDescriptor.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, declarations) == 0x30, "FileDescriptor.declarations offset mismatch");
static_assert(offsetof(FileDescriptor, m_MessageTypes_k_u_BackingField) == 0x38, "FileDescriptor.m_MessageTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_PublicDependencies_k_u_BackingField) == 0x40, "FileDescriptor.m_PublicDependencies_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_DescriptorPool_k_u_BackingField) == 0x48, "FileDescriptor.m_DescriptorPool_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_SerializedData_k_u_BackingField) == 0x50, "FileDescriptor.m_SerializedData_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_Dependencies_k_u_BackingField) == 0x58, "FileDescriptor.m_Dependencies_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
