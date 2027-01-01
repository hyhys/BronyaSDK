#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/in/InternalPrimitiveTypeE.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2DA0A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E2DA220)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GET_OBJECTMANAGER_OFFSET UNITYSDK_OFFSET(0x1E2E8150)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1E2E7850)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E2E9120)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERSETUP_OFFSET UNITYSDK_OFFSET(0x1E2E9490)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E2E9710)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAY_OFFSET UNITYSDK_OFFSET(0x1E2E8160)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAYMEMBER_OFFSET UNITYSDK_OFFSET(0x1E2EA2B0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITERECTANGLE_OFFSET UNITYSDK_OFFSET(0x1E2EA7C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNEXT_OFFSET UNITYSDK_OFFSET(0x1E2E7EB0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_INTERNALGETID_OFFSET UNITYSDK_OFFSET(0x1E2E7150)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_OFFSET UNITYSDK_OFFSET(0x1E2EAFA0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_OFFSET_2 UNITYSDK_OFFSET(0x1E2E9FC0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEKNOWNVALUECLASS_OFFSET UNITYSDK_OFFSET(0x1E2EA130)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEOBJECTREF_OFFSET UNITYSDK_OFFSET(0x1E2EA110)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x1E2EAFC0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKFORNULL_OFFSET UNITYSDK_OFFSET(0x1E2E9C90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESERIALIZEDSTREAMHEADER_OFFSET UNITYSDK_OFFSET(0x1E2E70D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET UNITYSDK_OFFSET(0x1E2EB0A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_2 UNITYSDK_OFFSET(0x1E2E9650)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_3 UNITYSDK_OFFSET(0x1E2E7760)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_4 UNITYSDK_OFFSET(0x1E2E9EB0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_5 UNITYSDK_OFFSET(0x1E2E9DF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_MEMBERTONAMEINFO_OFFSET UNITYSDK_OFFSET(0x1E2E9460)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TOCODE_OFFSET UNITYSDK_OFFSET(0x1E2D8280)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETASSEMBLYID_OFFSET UNITYSDK_OFFSET(0x1E2E7380)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E2E9080)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNAMEINFO_OFFSET UNITYSDK_OFFSET(0x1E2EB130)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKTYPEFORMAT_OFFSET UNITYSDK_OFFSET(0x1E2E9070)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_PUTNAMEINFO_OFFSET UNITYSDK_OFFSET(0x1E2E7E60)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ObjectWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1190u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_formatterConverter = 0x10u;
    static constexpr ::std::size_t kField_m_objectManager = 0x18u;
    static constexpr ::std::size_t kField_topName = 0x20u;
    static constexpr ::std::size_t kField_niPool = 0x28u;
    static constexpr ::std::size_t kField_crossAppDomainArray = 0x30u;
    static constexpr ::std::size_t kField_m_objectQueue = 0x38u;
    static constexpr ::std::size_t kField_serWriter = 0x40u;
    static constexpr ::std::size_t kField_formatterEnums = 0x48u;
    static constexpr ::std::size_t kField_previousObj = 0x50u;
    static constexpr ::std::size_t kField_m_surrogates = 0x58u;
    static constexpr ::std::size_t kField_previousType = 0x60u;
    static constexpr ::std::size_t kField_assemblyToIdTable = 0x68u;
    static constexpr ::std::size_t kField_serObjectInfoInit = 0x70u;
    static constexpr ::std::size_t kField_headers = 0x78u;
    static constexpr ::std::size_t kField_m_idGenerator = 0x80u;
    static constexpr ::std::size_t kField_m_binder = 0x88u;
    static constexpr ::std::size_t kField_m_context = 0x90u;
    static constexpr ::std::size_t kField_previousId = 0xA0u;
    static constexpr ::std::size_t kField_previousCode = 0xA8u;
    static constexpr ::std::size_t kField_m_currentId = 0xACu;
    static constexpr ::std::size_t kField_topId = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2DA0A0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E2DA220u;
    static constexpr ::std::uintptr_t kRva_get_ObjectManager = 0x1E2E8150u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E2E7850u;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E2E9120u;
    static constexpr ::std::uintptr_t kRva_WriteMemberSetup = 0x1E2E9490u;
    static constexpr ::std::uintptr_t kRva_WriteMembers = 0x1E2E9710u;
    static constexpr ::std::uintptr_t kRva_WriteArray = 0x1E2E8160u;
    static constexpr ::std::uintptr_t kRva_WriteArrayMember = 0x1E2EA2B0u;
    static constexpr ::std::uintptr_t kRva_WriteRectangle = 0x1E2EA7C0u;
    static constexpr ::std::uintptr_t kRva_GetNext = 0x1E2E7EB0u;
    static constexpr ::std::uintptr_t kRva_InternalGetId = 0x1E2E7150u;
    static constexpr ::std::uintptr_t kRva_Schedule = 0x1E2EAFA0u;
    static constexpr ::std::uintptr_t kRva_Schedule_2 = 0x1E2E9FC0u;
    static constexpr ::std::uintptr_t kRva_WriteKnownValueClass = 0x1E2EA130u;
    static constexpr ::std::uintptr_t kRva_WriteObjectRef = 0x1E2EA110u;
    static constexpr ::std::uintptr_t kRva_WriteString = 0x1E2EAFC0u;
    static constexpr ::std::uintptr_t kRva_CheckForNull = 0x1E2E9C90u;
    static constexpr ::std::uintptr_t kRva_WriteSerializedStreamHeader = 0x1E2E70D0u;
    static constexpr ::std::uintptr_t kRva_TypeToNameInfo = 0x1E2EB0A0u;
    static constexpr ::std::uintptr_t kRva_TypeToNameInfo_2 = 0x1E2E9650u;
    static constexpr ::std::uintptr_t kRva_TypeToNameInfo_3 = 0x1E2E7760u;
    static constexpr ::std::uintptr_t kRva_TypeToNameInfo_4 = 0x1E2E9EB0u;
    static constexpr ::std::uintptr_t kRva_TypeToNameInfo_5 = 0x1E2E9DF0u;
    static constexpr ::std::uintptr_t kRva_MemberToNameInfo = 0x1E2E9460u;
    static constexpr ::std::uintptr_t kRva_ToCode = 0x1E2D8280u;
    static constexpr ::std::uintptr_t kRva_GetAssemblyId = 0x1E2E7380u;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E2E9080u;
    static constexpr ::std::uintptr_t kRva_GetNameInfo = 0x1E2EB130u;
    static constexpr ::std::uintptr_t kRva_CheckTypeFormat = 0x1E2E9070u;
    static constexpr ::std::uintptr_t kRva_PutNameInfo = 0x1E2E7E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectWriter_TypeDefinitionIndex = 1190u;
#pragma pack(push, 1)
class ObjectWriter : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::IFormatterConverter* m_formatterConverter; // 0x10
    ::System::Runtime::Serialization::SerializationObjectManager* m_objectManager; // 0x18
    ::System::String* topName; // 0x20
    ::System::Runtime::Serialization::Formatters::Binary::SerStack* niPool; // 0x28
    ::Il2CppArray<::Il2CppObject*>* crossAppDomainArray; // 0x30
    ::System::Collections::Queue* m_objectQueue; // 0x38
    ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* serWriter; // 0x40
    ::System::Runtime::Serialization::Formatters::Binary::InternalFE* formatterEnums; // 0x48
    ::Il2CppObject* previousObj; // 0x50
    ::System::Runtime::Serialization::ISurrogateSelector* m_surrogates; // 0x58
    ::System::Type* previousType; // 0x60
    ::System::Collections::Hashtable* assemblyToIdTable; // 0x68
    ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* serObjectInfoInit; // 0x70
    ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* headers; // 0x78
    ::System::Runtime::Serialization::ObjectIDGenerator* m_idGenerator; // 0x80
    ::System::Runtime::Serialization::SerializationBinder* m_binder; // 0x88
    ::System::Runtime::Serialization::StreamingContext m_context; // 0x90
    ::System::Int64 previousId; // 0xA0
    ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE previousCode; // 0xA8
    ::System::Int32 m_currentId; // 0xAC
    ::System::Int64 topId; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::InternalFE*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2DA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::ISurrogateSelector* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Runtime::Serialization::Formatters::Binary::InternalFE* a3, ::System::Runtime::Serialization::SerializationBinder* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::InternalFE*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E2DA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::Il2CppObject* a1, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* a2, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ObjectManager = ::System::Runtime::Serialization::SerializationObjectManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectManager { static constexpr ::std::uintptr_t rva = 0x1E2E8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectManager"; using Fn = Fn_get_ObjectManager; };
    ::System::Runtime::Serialization::SerializationObjectManager* get_ObjectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GET_OBJECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::SerializationObjectManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GET_OBJECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E2E7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*>*, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E2E9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a3, ::Il2CppArray<::System::String*>* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::Il2CppObject*>* a6, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_WriteMemberSetup = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::String*, ::System::Type*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*);
    struct Hook_WriteMemberSetup { static constexpr ::std::uintptr_t rva = 0x1E2E9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMemberSetup"; using Fn = Fn_WriteMemberSetup; };
    ::System::Void WriteMemberSetup(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a3, ::System::String* a4, ::System::Type* a5, ::Il2CppObject* a6, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::String*, ::System::Type*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERSETUP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_WriteMembers = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*);
    struct Hook_WriteMembers { static constexpr ::std::uintptr_t rva = 0x1E2E9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMembers"; using Fn = Fn_WriteMembers; };
    ::System::Void WriteMembers(::System::Runtime::Serialization::Formatters::Binary::NameInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::Il2CppObject* a3, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a4, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a5, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WriteArray = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*);
    struct Hook_WriteArray { static constexpr ::std::uintptr_t rva = 0x1E2E8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArray"; using Fn = Fn_WriteArray; };
    ::System::Void WriteArray(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteArrayMember = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteArrayMember { static constexpr ::std::uintptr_t rva = 0x1E2EA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArrayMember"; using Fn = Fn_WriteArrayMember; };
    ::System::Void WriteArrayMember(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAYMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAYMEMBER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteRectangle = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Array*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_WriteRectangle { static constexpr ::std::uintptr_t rva = 0x1E2EA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRectangle"; using Fn = Fn_WriteRectangle; };
    ::System::Void WriteRectangle(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Array* a4, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a5, ::Il2CppArray<::System::Int32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITERECTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Array*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITERECTANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetNext = ::Il2CppObject* (*)(void*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_GetNext { static constexpr ::std::uintptr_t rva = 0x1E2E7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNext"; using Fn = Fn_GetNext; };
    ::Il2CppObject* GetNext(::System::Int64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalGetId = ::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Type*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_InternalGetId { static constexpr ::std::uintptr_t rva = 0x1E2E7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetId"; using Fn = Fn_InternalGetId; };
    ::System::Int64 InternalGetId(::Il2CppObject* a1, ::System::Boolean a2, ::System::Type* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_INTERNALGETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Type*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_INTERNALGETID_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Schedule = ::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook_Schedule { static constexpr ::std::uintptr_t rva = 0x1E2EAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Schedule"; using Fn = Fn_Schedule; };
    ::System::Int64 Schedule(::Il2CppObject* a1, ::System::Boolean a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Schedule_2 = ::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*);
    struct Hook_Schedule_2 { static constexpr ::std::uintptr_t rva = 0x1E2E9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Schedule"; using Fn = Fn_Schedule_2; };
    ::System::Int64 Schedule_2(::Il2CppObject* a1, ::System::Boolean a2, ::System::Type* a3, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteKnownValueClass = ::System::Boolean (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteKnownValueClass { static constexpr ::std::uintptr_t rva = 0x1E2EA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteKnownValueClass"; using Fn = Fn_WriteKnownValueClass; };
    ::System::Boolean WriteKnownValueClass(::System::Runtime::Serialization::Formatters::Binary::NameInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEKNOWNVALUECLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEKNOWNVALUECLASS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteObjectRef = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteObjectRef { static constexpr ::std::uintptr_t rva = 0x1E2EA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteObjectRef"; using Fn = Fn_WriteObjectRef; };
    ::System::Void WriteObjectRef(::System::Runtime::Serialization::Formatters::Binary::NameInfo* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEOBJECTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEOBJECTREF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteString = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteString { static constexpr ::std::uintptr_t rva = 0x1E2EAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteString"; using Fn = Fn_WriteString; };
    ::System::Void WriteString(::System::Runtime::Serialization::Formatters::Binary::NameInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESTRING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckForNull = ::System::Boolean (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckForNull { static constexpr ::std::uintptr_t rva = 0x1E2E9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForNull"; using Fn = Fn_CheckForNull; };
    ::System::Boolean CheckForNull(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKFORNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKFORNULL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteSerializedStreamHeader = ::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteSerializedStreamHeader { static constexpr ::std::uintptr_t rva = 0x1E2E70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSerializedStreamHeader"; using Fn = Fn_WriteSerializedStreamHeader; };
    ::System::Void WriteSerializedStreamHeader(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESERIALIZEDSTREAMHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESERIALIZEDSTREAMHEADER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TypeToNameInfo = ::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*);
    struct Hook_TypeToNameInfo { static constexpr ::std::uintptr_t rva = 0x1E2EB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeToNameInfo"; using Fn = Fn_TypeToNameInfo; };
    ::System::Runtime::Serialization::Formatters::Binary::NameInfo* TypeToNameInfo(::System::Type* a1, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a2, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a3, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TypeToNameInfo_2 = ::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_TypeToNameInfo_2 { static constexpr ::std::uintptr_t rva = 0x1E2E9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeToNameInfo"; using Fn = Fn_TypeToNameInfo_2; };
    ::System::Runtime::Serialization::Formatters::Binary::NameInfo* TypeToNameInfo_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TypeToNameInfo_3 = ::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*);
    struct Hook_TypeToNameInfo_3 { static constexpr ::std::uintptr_t rva = 0x1E2E7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeToNameInfo"; using Fn = Fn_TypeToNameInfo_3; };
    ::System::Runtime::Serialization::Formatters::Binary::NameInfo* TypeToNameInfo_3(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TypeToNameInfo_4 = ::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*);
    struct Hook_TypeToNameInfo_4 { static constexpr ::std::uintptr_t rva = 0x1E2E9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeToNameInfo"; using Fn = Fn_TypeToNameInfo_4; };
    ::System::Runtime::Serialization::Formatters::Binary::NameInfo* TypeToNameInfo_4(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TypeToNameInfo_5 = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*);
    struct Hook_TypeToNameInfo_5 { static constexpr ::std::uintptr_t rva = 0x1E2E9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeToNameInfo"; using Fn = Fn_TypeToNameInfo_5; };
    ::System::Void TypeToNameInfo_5(::System::Type* a1, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MemberToNameInfo = ::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MemberToNameInfo { static constexpr ::std::uintptr_t rva = 0x1E2E9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemberToNameInfo"; using Fn = Fn_MemberToNameInfo; };
    ::System::Runtime::Serialization::Formatters::Binary::NameInfo* MemberToNameInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_MEMBERTONAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_MEMBERTONAMEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToCode = ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ToCode { static constexpr ::std::uintptr_t rva = 0x1E2D8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCode"; using Fn = Fn_ToCode; };
    ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE ToCode(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TOCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TOCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssemblyId = ::System::Int64 (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*);
    struct Hook_GetAssemblyId { static constexpr ::std::uintptr_t rva = 0x1E2E7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblyId"; using Fn = Fn_GetAssemblyId; };
    ::System::Int64 GetAssemblyId(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETASSEMBLYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETASSEMBLYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetType = ::System::Type* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E2E9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    ::System::Type* GetType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNameInfo = ::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameInfo { static constexpr ::std::uintptr_t rva = 0x1E2EB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameInfo"; using Fn = Fn_GetNameInfo; };
    ::System::Runtime::Serialization::Formatters::Binary::NameInfo* GetNameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::NameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTypeFormat = ::System::Boolean (*)(void*, ::System::Runtime::Serialization::Formatters::FormatterTypeStyle, ::System::Runtime::Serialization::Formatters::FormatterTypeStyle, const ::MethodInfo*);
    struct Hook_CheckTypeFormat { static constexpr ::std::uintptr_t rva = 0x1E2E9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTypeFormat"; using Fn = Fn_CheckTypeFormat; };
    ::System::Boolean CheckTypeFormat(::System::Runtime::Serialization::Formatters::FormatterTypeStyle a1, ::System::Runtime::Serialization::Formatters::FormatterTypeStyle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKTYPEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Runtime::Serialization::Formatters::FormatterTypeStyle, ::System::Runtime::Serialization::Formatters::FormatterTypeStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKTYPEFORMAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PutNameInfo = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*);
    struct Hook_PutNameInfo { static constexpr ::std::uintptr_t rva = 0x1E2E7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutNameInfo"; using Fn = Fn_PutNameInfo; };
    ::System::Void PutNameInfo(::System::Runtime::Serialization::Formatters::Binary::NameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_PUTNAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_PUTNAMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectWriter) == 0xB8, "ObjectWriter size mismatch");
static_assert(offsetof(ObjectWriter, m_formatterConverter) == 0x10, "ObjectWriter.m_formatterConverter offset mismatch");
static_assert(offsetof(ObjectWriter, m_objectManager) == 0x18, "ObjectWriter.m_objectManager offset mismatch");
static_assert(offsetof(ObjectWriter, topName) == 0x20, "ObjectWriter.topName offset mismatch");
static_assert(offsetof(ObjectWriter, niPool) == 0x28, "ObjectWriter.niPool offset mismatch");
static_assert(offsetof(ObjectWriter, crossAppDomainArray) == 0x30, "ObjectWriter.crossAppDomainArray offset mismatch");
static_assert(offsetof(ObjectWriter, m_objectQueue) == 0x38, "ObjectWriter.m_objectQueue offset mismatch");
static_assert(offsetof(ObjectWriter, serWriter) == 0x40, "ObjectWriter.serWriter offset mismatch");
static_assert(offsetof(ObjectWriter, formatterEnums) == 0x48, "ObjectWriter.formatterEnums offset mismatch");
static_assert(offsetof(ObjectWriter, previousObj) == 0x50, "ObjectWriter.previousObj offset mismatch");
static_assert(offsetof(ObjectWriter, m_surrogates) == 0x58, "ObjectWriter.m_surrogates offset mismatch");
static_assert(offsetof(ObjectWriter, previousType) == 0x60, "ObjectWriter.previousType offset mismatch");
static_assert(offsetof(ObjectWriter, assemblyToIdTable) == 0x68, "ObjectWriter.assemblyToIdTable offset mismatch");
static_assert(offsetof(ObjectWriter, serObjectInfoInit) == 0x70, "ObjectWriter.serObjectInfoInit offset mismatch");
static_assert(offsetof(ObjectWriter, headers) == 0x78, "ObjectWriter.headers offset mismatch");
static_assert(offsetof(ObjectWriter, m_idGenerator) == 0x80, "ObjectWriter.m_idGenerator offset mismatch");
static_assert(offsetof(ObjectWriter, m_binder) == 0x88, "ObjectWriter.m_binder offset mismatch");
static_assert(offsetof(ObjectWriter, m_context) == 0x90, "ObjectWriter.m_context offset mismatch");
static_assert(offsetof(ObjectWriter, previousId) == 0xA0, "ObjectWriter.previousId offset mismatch");
static_assert(offsetof(ObjectWriter, previousCode) == 0xA8, "ObjectWriter.previousCode offset mismatch");
static_assert(offsetof(ObjectWriter, m_currentId) == 0xAC, "ObjectWriter.m_currentId offset mismatch");
static_assert(offsetof(ObjectWriter, topId) == 0xB0, "ObjectWriter.topId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
