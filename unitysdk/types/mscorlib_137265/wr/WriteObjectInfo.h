#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2ECD10)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_OBJECTEND_OFFSET UNITYSDK_OFFSET(0x1E2E7E80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INTERNALINIT_OFFSET UNITYSDK_OFFSET(0x1E2ECD20)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E2E72F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E2ECD50)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_SERIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E2E90A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSERIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E2EE4B0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSIWRITE_OFFSET UNITYSDK_OFFSET(0x1E2ED930)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_CHECKTYPEFORWARDEDFROM_OFFSET UNITYSDK_OFFSET(0x1E2EDD40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITNOMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E2ED6D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITMEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1E2EDF90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETTYPEFULLNAME_OFFSET UNITYSDK_OFFSET(0x1E2D8300)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETASSEMBLYSTRING_OFFSET UNITYSDK_OFFSET(0x1E2EEB60)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INVOKESERIALIZATIONBINDER_OFFSET UNITYSDK_OFFSET(0x1E2EEB90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETMEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E2EEC40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETMEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1E2EEE80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1E2EEF30)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_PUTOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1E2EF030)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct WriteObjectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1182u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cache = 0x10u;
    static constexpr ::std::size_t kField_si = 0x18u;
    static constexpr ::std::size_t kField_obj = 0x20u;
    static constexpr ::std::size_t kField_context = 0x28u;
    static constexpr ::std::size_t kField_binderTypeName = 0x38u;
    static constexpr ::std::size_t kField_binderAssemblyString = 0x40u;
    static constexpr ::std::size_t kField_serializationSurrogate = 0x48u;
    static constexpr ::std::size_t kField_objectType = 0x50u;
    static constexpr ::std::size_t kField_memberData = 0x58u;
    static constexpr ::std::size_t kField_serObjectInfoInit = 0x60u;
    static constexpr ::std::size_t kField_isSi = 0x68u;
    static constexpr ::std::size_t kField_isNamed = 0x69u;
    static constexpr ::std::size_t kField_isTyped = 0x6Au;
    static constexpr ::std::size_t kField_isArray = 0x6Bu;
    static constexpr ::std::size_t kField_objectInfoId = 0x6Cu;
    static constexpr ::std::size_t kField_assemId = 0x70u;
    static constexpr ::std::size_t kField_objectId = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2ECD10u;
    static constexpr ::std::uintptr_t kRva_ObjectEnd = 0x1E2E7E80u;
    static constexpr ::std::uintptr_t kRva_InternalInit = 0x1E2ECD20u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E2E72F0u;
    static constexpr ::std::uintptr_t kRva_InitSerialize = 0x1E2ECD50u;
    static constexpr ::std::uintptr_t kRva_Serialize_2 = 0x1E2E90A0u;
    static constexpr ::std::uintptr_t kRva_InitSerialize_2 = 0x1E2EE4B0u;
    static constexpr ::std::uintptr_t kRva_InitSiWrite = 0x1E2ED930u;
    static constexpr ::std::uintptr_t kRva_CheckTypeForwardedFrom = 0x1E2EDD40u;
    static constexpr ::std::uintptr_t kRva_InitNoMembers = 0x1E2ED6D0u;
    static constexpr ::std::uintptr_t kRva_InitMemberInfo = 0x1E2EDF90u;
    static constexpr ::std::uintptr_t kRva_GetTypeFullName = 0x1E2D8300u;
    static constexpr ::std::uintptr_t kRva_GetAssemblyString = 0x1E2EEB60u;
    static constexpr ::std::uintptr_t kRva_InvokeSerializationBinder = 0x1E2EEB90u;
    static constexpr ::std::uintptr_t kRva_GetMemberType = 0x1E2EEC40u;
    static constexpr ::std::uintptr_t kRva_GetMemberInfo = 0x1E2EEE80u;
    static constexpr ::std::uintptr_t kRva_GetObjectInfo = 0x1E2EEF30u;
    static constexpr ::std::uintptr_t kRva_PutObjectInfo = 0x1E2EF030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WriteObjectInfo_TypeDefinitionIndex = 1182u;
#pragma pack(push, 1)
class WriteObjectInfo : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoCache* cache; // 0x10
    ::System::Runtime::Serialization::SerializationInfo* si; // 0x18
    ::Il2CppObject* obj; // 0x20
    ::System::Runtime::Serialization::StreamingContext context; // 0x28
    ::System::String* binderTypeName; // 0x38
    ::System::String* binderAssemblyString; // 0x40
    ::System::Runtime::Serialization::ISerializationSurrogate* serializationSurrogate; // 0x48
    ::System::Type* objectType; // 0x50
    ::Il2CppArray<::Il2CppObject*>* memberData; // 0x58
    ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* serObjectInfoInit; // 0x60
    ::System::Boolean isSi; // 0x68
    ::System::Boolean isNamed; // 0x69
    ::System::Boolean isTyped; // 0x6A
    ::System::Boolean isArray; // 0x6B
    ::System::Int32 objectInfoId; // 0x6C
    ::System::Int64 assemId; // 0x70
    ::System::Int64 objectId; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2ECD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ObjectEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ObjectEnd { static constexpr ::std::uintptr_t rva = 0x1E2E7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectEnd"; using Fn = Fn_ObjectEnd; };
    ::System::Void ObjectEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_OBJECTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_OBJECTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalInit { static constexpr ::std::uintptr_t rva = 0x1E2ECD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalInit"; using Fn = Fn_InternalInit; };
    ::System::Void InternalInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INTERNALINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INTERNALINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* (*)(::Il2CppObject*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E2E72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* Serialize(::Il2CppObject* a1, ::System::Runtime::Serialization::ISurrogateSelector* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a4, ::System::Runtime::Serialization::IFormatterConverter* a5, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter* a6, ::System::Runtime::Serialization::SerializationBinder* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* (*)(::Il2CppObject*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_SERIALIZE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_InitSerialize = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook_InitSerialize { static constexpr ::std::uintptr_t rva = 0x1E2ECD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSerialize"; using Fn = Fn_InitSerialize; };
    ::System::Void InitSerialize(::Il2CppObject* a1, ::System::Runtime::Serialization::ISurrogateSelector* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a4, ::System::Runtime::Serialization::IFormatterConverter* a5, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter* a6, ::System::Runtime::Serialization::SerializationBinder* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Runtime::Serialization::Formatters::Binary::ObjectWriter*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Serialize_2 = ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* (*)(::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook_Serialize_2 { static constexpr ::std::uintptr_t rva = 0x1E2E90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize_2; };
    static ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* Serialize_2(::System::Type* a1, ::System::Runtime::Serialization::ISurrogateSelector* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a4, ::System::Runtime::Serialization::IFormatterConverter* a5, ::System::Runtime::Serialization::SerializationBinder* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_SERIALIZE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* (*)(::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_SERIALIZE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InitSerialize_2 = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook_InitSerialize_2 { static constexpr ::std::uintptr_t rva = 0x1E2EE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSerialize"; using Fn = Fn_InitSerialize_2; };
    ::System::Void InitSerialize_2(::System::Type* a1, ::System::Runtime::Serialization::ISurrogateSelector* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a4, ::System::Runtime::Serialization::IFormatterConverter* a5, ::System::Runtime::Serialization::SerializationBinder* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSERIALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSERIALIZE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InitSiWrite = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSiWrite { static constexpr ::std::uintptr_t rva = 0x1E2ED930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSiWrite"; using Fn = Fn_InitSiWrite; };
    ::System::Void InitSiWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSIWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITSIWRITE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTypeForwardedFrom = ::System::Void (*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoCache*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckTypeForwardedFrom { static constexpr ::std::uintptr_t rva = 0x1E2EDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTypeForwardedFrom"; using Fn = Fn_CheckTypeForwardedFrom; };
    static ::System::Void CheckTypeForwardedFrom(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoCache* a1, ::System::Type* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_CHECKTYPEFORWARDEDFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoCache*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_CHECKTYPEFORWARDEDFROM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InitNoMembers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitNoMembers { static constexpr ::std::uintptr_t rva = 0x1E2ED6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitNoMembers"; using Fn = Fn_InitNoMembers; };
    ::System::Void InitNoMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITNOMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITNOMEMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitMemberInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMemberInfo { static constexpr ::std::uintptr_t rva = 0x1E2EDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMemberInfo"; using Fn = Fn_InitMemberInfo; };
    ::System::Void InitMemberInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITMEMBERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INITMEMBERINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeFullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeFullName { static constexpr ::std::uintptr_t rva = 0x1E2D8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFullName"; using Fn = Fn_GetTypeFullName; };
    ::System::String* GetTypeFullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETTYPEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETTYPEFULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssemblyString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssemblyString { static constexpr ::std::uintptr_t rva = 0x1E2EEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblyString"; using Fn = Fn_GetAssemblyString; };
    ::System::String* GetAssemblyString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETASSEMBLYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETASSEMBLYSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeSerializationBinder = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook_InvokeSerializationBinder { static constexpr ::std::uintptr_t rva = 0x1E2EEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeSerializationBinder"; using Fn = Fn_InvokeSerializationBinder; };
    ::System::Void InvokeSerializationBinder(::System::Runtime::Serialization::SerializationBinder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INVOKESERIALIZATIONBINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_INVOKESERIALIZATIONBINDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberType = ::System::Type* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_GetMemberType { static constexpr ::std::uintptr_t rva = 0x1E2EEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberType"; using Fn = Fn_GetMemberType; };
    ::System::Type* GetMemberType(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETMEMBERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETMEMBERTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberInfo = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>**, ::Il2CppArray<::System::Type*>**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_GetMemberInfo { static constexpr ::std::uintptr_t rva = 0x1E2EEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberInfo"; using Fn = Fn_GetMemberInfo; };
    ::System::Void GetMemberInfo(::Il2CppArray<::System::String*>** a1, ::Il2CppArray<::System::Type*>** a2, ::Il2CppArray<::Il2CppObject*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETMEMBERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>**, ::Il2CppArray<::System::Type*>**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETMEMBERINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetObjectInfo = ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* (*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, const ::MethodInfo*);
    struct Hook_GetObjectInfo { static constexpr ::std::uintptr_t rva = 0x1E2EEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectInfo"; using Fn = Fn_GetObjectInfo; };
    static ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* GetObjectInfo(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETOBJECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* (*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_GETOBJECTINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PutObjectInfo = ::System::Void (*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*);
    struct Hook_PutObjectInfo { static constexpr ::std::uintptr_t rva = 0x1E2EF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutObjectInfo"; using Fn = Fn_PutObjectInfo; };
    static ::System::Void PutObjectInfo(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a1, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_PUTOBJECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_WRITEOBJECTINFO_PUTOBJECTINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WriteObjectInfo) == 0x80, "WriteObjectInfo size mismatch");
static_assert(offsetof(WriteObjectInfo, cache) == 0x10, "WriteObjectInfo.cache offset mismatch");
static_assert(offsetof(WriteObjectInfo, si) == 0x18, "WriteObjectInfo.si offset mismatch");
static_assert(offsetof(WriteObjectInfo, obj) == 0x20, "WriteObjectInfo.obj offset mismatch");
static_assert(offsetof(WriteObjectInfo, context) == 0x28, "WriteObjectInfo.context offset mismatch");
static_assert(offsetof(WriteObjectInfo, binderTypeName) == 0x38, "WriteObjectInfo.binderTypeName offset mismatch");
static_assert(offsetof(WriteObjectInfo, binderAssemblyString) == 0x40, "WriteObjectInfo.binderAssemblyString offset mismatch");
static_assert(offsetof(WriteObjectInfo, serializationSurrogate) == 0x48, "WriteObjectInfo.serializationSurrogate offset mismatch");
static_assert(offsetof(WriteObjectInfo, objectType) == 0x50, "WriteObjectInfo.objectType offset mismatch");
static_assert(offsetof(WriteObjectInfo, memberData) == 0x58, "WriteObjectInfo.memberData offset mismatch");
static_assert(offsetof(WriteObjectInfo, serObjectInfoInit) == 0x60, "WriteObjectInfo.serObjectInfoInit offset mismatch");
static_assert(offsetof(WriteObjectInfo, isSi) == 0x68, "WriteObjectInfo.isSi offset mismatch");
static_assert(offsetof(WriteObjectInfo, isNamed) == 0x69, "WriteObjectInfo.isNamed offset mismatch");
static_assert(offsetof(WriteObjectInfo, isTyped) == 0x6A, "WriteObjectInfo.isTyped offset mismatch");
static_assert(offsetof(WriteObjectInfo, isArray) == 0x6B, "WriteObjectInfo.isArray offset mismatch");
static_assert(offsetof(WriteObjectInfo, objectInfoId) == 0x6C, "WriteObjectInfo.objectInfoId offset mismatch");
static_assert(offsetof(WriteObjectInfo, assemId) == 0x70, "WriteObjectInfo.assemId offset mismatch");
static_assert(offsetof(WriteObjectInfo, objectId) == 0x78, "WriteObjectInfo.objectId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
