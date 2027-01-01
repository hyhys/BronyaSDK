#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBA3E70)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET UNITYSDK_OFFSET(0x1DB9C390)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1DBA4150)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x1DBA47B0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1DB93470)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET UNITYSDK_OFFSET(0x1DB93070)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET UNITYSDK_OFFSET(0x1DBA47E0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x1DBA47F0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1DBA4800)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1DBA4810)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET UNITYSDK_OFFSET(0x1DBA4830)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET UNITYSDK_OFFSET(0x1DBA4840)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET UNITYSDK_OFFSET(0x1DBA4850)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x1DBA4AB0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET UNITYSDK_OFFSET(0x1DB9BF20)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DBA66A0)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FileDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37518u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescriptorPool_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnumTypes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PublicDependencies_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Proto_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Dependencies_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MessageTypes_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SerializedData_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBA3E70u;
    static constexpr ::std::uintptr_t kRva_ComputeFullName = 0x1DB9C390u;
    static constexpr ::std::uintptr_t kRva_DeterminePublicDependencies = 0x1DBA4150u;
    static constexpr ::std::uintptr_t kRva_get_Proto = 0x1DBA47B0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1DB93470u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_Package = 0x1DB93070u;
    static constexpr ::std::uintptr_t kRva_get_MessageTypes = 0x1DBA47E0u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0x1DBA47F0u;
    static constexpr ::std::uintptr_t kRva_get_PublicDependencies = 0x1DBA4800u;
    static constexpr ::std::uintptr_t kRva_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_FullName = 0x1DBA4810u;
    static constexpr int kSlot_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_FullName = 5;
    static constexpr ::std::uintptr_t kRva_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_File = 0x1DBA4830u;
    static constexpr int kSlot_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_File = 6;
    static constexpr ::std::uintptr_t kRva_get_DescriptorPool = 0x1DBA4840u;
    static constexpr ::std::uintptr_t kRva_BuildFrom = 0x1DBA4850u;
    static constexpr ::std::uintptr_t kRva_CrossLink = 0x1DBA4AB0u;
    static constexpr ::std::uintptr_t kRva_FromGeneratedCode = 0x1DB9BF20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DBA66A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileDescriptor_TypeDefinitionIndex = 37518u;
#pragma pack(push, 1)
class FileDescriptor : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor__u_u_c_u_DisplayClass0_0;
    ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool* m_DescriptorPool_k_u_BackingField; // 0x10
    ::Il2CppObject* m_EnumTypes_k_u_BackingField; // 0x18
    ::Il2CppObject* m_PublicDependencies_k_u_BackingField; // 0x20
    ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* m_Proto_k_u_BackingField; // 0x28
    ::Il2CppObject* m_Dependencies_k_u_BackingField; // 0x30
    ::Il2CppObject* m_Services_k_u_BackingField; // 0x38
    ::Il2CppObject* m_MessageTypes_k_u_BackingField; // 0x40
    ::MiHoYo::SDK::Protobuf::ByteString* m_SerializedData_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::ByteString*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool*, ::System::Boolean, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBA3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::Protobuf::ByteString* a1, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* a2, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* a3, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool* a4, ::System::Boolean a5, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::ByteString*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool*, ::System::Boolean, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ComputeFullName = ::System::String* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::String*, const ::MethodInfo*);
    struct Hook_ComputeFullName { static constexpr ::std::uintptr_t rva = 0x1DB9C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeFullName"; using Fn = Fn_ComputeFullName; };
    ::System::String* ComputeFullName(::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_COMPUTEFULLNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeterminePublicDependencies = ::Il2CppObject* (*)(::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DeterminePublicDependencies { static constexpr ::std::uintptr_t rva = 0x1DBA4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeterminePublicDependencies"; using Fn = Fn_DeterminePublicDependencies; };
    static ::Il2CppObject* DeterminePublicDependencies(::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* a1, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* a2, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_DETERMINEPUBLICDEPENDENCIES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Proto = ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proto { static constexpr ::std::uintptr_t rva = 0x1DBA47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proto"; using Fn = Fn_get_Proto; };
    ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* get_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1DB93470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Package = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Package { static constexpr ::std::uintptr_t rva = 0x1DB93070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Package"; using Fn = Fn_get_Package; };
    ::System::String* get_Package(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PACKAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageTypes { static constexpr ::std::uintptr_t rva = 0x1DBA47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageTypes"; using Fn = Fn_get_MessageTypes; };
    ::Il2CppObject* get_MessageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_MESSAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Services = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0x1DBA47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::Il2CppObject* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PublicDependencies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicDependencies { static constexpr ::std::uintptr_t rva = 0x1DBA4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicDependencies"; using Fn = Fn_get_PublicDependencies; };
    ::Il2CppObject* get_PublicDependencies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_PUBLICDEPENDENCIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_FullName { static constexpr ::std::uintptr_t rva = 0x1DBA4810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MiHoYo.SDK.Protobuf.Reflection.IDescriptor.get_FullName"; using Fn = Fn_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_FullName; };
    ::System::String* MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_FullName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_File = ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_File { static constexpr ::std::uintptr_t rva = 0x1DBA4830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MiHoYo.SDK.Protobuf.Reflection.IDescriptor.get_File"; using Fn = Fn_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_File; };
    ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_File(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_MIHOYO_SDK_PROTOBUF_REFLECTION_IDESCRIPTOR_GET_FILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* CallVirtual_MiHoYo_SDK_Protobuf_Reflection_IDescriptor_get_File() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DescriptorPool = ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescriptorPool { static constexpr ::std::uintptr_t rva = 0x1DBA4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescriptorPool"; using Fn = Fn_get_DescriptorPool; };
    ::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool* get_DescriptorPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::DescriptorPool* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_GET_DESCRIPTORPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildFrom = ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* (*)(::MiHoYo::SDK::Protobuf::ByteString*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook_BuildFrom { static constexpr ::std::uintptr_t rva = 0x1DBA4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildFrom"; using Fn = Fn_BuildFrom; };
    static ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* BuildFrom(::MiHoYo::SDK::Protobuf::ByteString* a1, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto* a2, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* a3, ::System::Boolean a4, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* (*)(::MiHoYo::SDK::Protobuf::ByteString*, ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptorProto*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::System::Boolean, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_BUILDFROM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CrossLink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CrossLink { static constexpr ::std::uintptr_t rva = 0x1DBA4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossLink"; using Fn = Fn_CrossLink; };
    ::System::Void CrossLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_CROSSLINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromGeneratedCode = ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*);
    struct Hook_FromGeneratedCode { static constexpr ::std::uintptr_t rva = 0x1DB9BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromGeneratedCode"; using Fn = Fn_FromGeneratedCode; };
    static ::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* FromGeneratedCode(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>* a2, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::MiHoYo::SDK::Protobuf::Reflection::FileDescriptor*>*, ::MiHoYo::SDK::Protobuf::Reflection::GeneratedClrTypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_FROMGENERATEDCODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DBA66A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_FILEDESCRIPTOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileDescriptor) == 0x50, "FileDescriptor size mismatch");
static_assert(offsetof(FileDescriptor, m_DescriptorPool_k_u_BackingField) == 0x10, "FileDescriptor.m_DescriptorPool_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_EnumTypes_k_u_BackingField) == 0x18, "FileDescriptor.m_EnumTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_PublicDependencies_k_u_BackingField) == 0x20, "FileDescriptor.m_PublicDependencies_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_Proto_k_u_BackingField) == 0x28, "FileDescriptor.m_Proto_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_Dependencies_k_u_BackingField) == 0x30, "FileDescriptor.m_Dependencies_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_Services_k_u_BackingField) == 0x38, "FileDescriptor.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_MessageTypes_k_u_BackingField) == 0x40, "FileDescriptor.m_MessageTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(FileDescriptor, m_SerializedData_k_u_BackingField) == 0x48, "FileDescriptor.m_SerializedData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
