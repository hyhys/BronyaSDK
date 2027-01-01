#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D98E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GET_VALUEFIXUPSTACK_OFFSET UNITYSDK_OFFSET(0x1E2E1B90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GET_TOPOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2E1C50)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_SET_TOPOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2E1C60)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E2D9990)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_HASSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E2E1D40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CHECKSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x1E2E1EA0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_INITFULLDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E2E1FF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CROSSAPPDOMAINARRAY_OFFSET UNITYSDK_OFFSET(0x1E2E20F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CREATEREADOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1E2E01F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CREATEREADOBJECTINFO_OFFSET_2 UNITYSDK_OFFSET(0x1E2E0F80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSE_OFFSET UNITYSDK_OFFSET(0x1E2E2310)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEERROR_OFFSET UNITYSDK_OFFSET(0x1E2E3880)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESERIALIZEDSTREAMHEADER_OFFSET UNITYSDK_OFFSET(0x1E2E24D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESERIALIZEDSTREAMHEADEREND_OFFSET UNITYSDK_OFFSET(0x1E2E24F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2E2540)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEOBJECTEND_OFFSET UNITYSDK_OFFSET(0x1E2E29E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAY_OFFSET UNITYSDK_OFFSET(0x1E2E3BD0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_NEXTRECTANGLEMAP_OFFSET UNITYSDK_OFFSET(0x1E2E4C00)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAYMEMBER_OFFSET UNITYSDK_OFFSET(0x1E2E4CF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAYMEMBEREND_OFFSET UNITYSDK_OFFSET(0x1E2E5DE0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1E2E2ED0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEMEMBEREND_OFFSET UNITYSDK_OFFSET(0x1E2E37B0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x1E2E5900)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0x1E2E4660)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_REGISTEROBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1E2E61F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETID_OFFSET UNITYSDK_OFFSET(0x1E2E64E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_BIND_OFFSET UNITYSDK_OFFSET(0x1E2E6610)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_FASTBINDTOTYPE_OFFSET UNITYSDK_OFFSET(0x1E2E66B0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_RESOLVESIMPLEASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E2E6AF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETSIMPLYNAMEDTYPEFROMASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E2E6B40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D9000)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CHECKTYPEFORWARDEDTO_OFFSET UNITYSDK_OFFSET(0x1E2E6D50)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ObjectReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1187u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_stream = 0x10u;
    static constexpr ::std::size_t kField_typeCache = 0x18u;
    static constexpr ::std::size_t kField_m_topObject = 0x20u;
    static constexpr ::std::size_t kField_serObjectInfoInit = 0x28u;
    static constexpr ::std::size_t kField_valueFixupStack = 0x30u;
    static constexpr ::std::size_t kField_previousType = 0x38u;
    static constexpr ::std::size_t kField_handlerObject = 0x40u;
    static constexpr ::std::size_t kField_valTypeObjectIdTable = 0x48u;
    static constexpr ::std::size_t kField_crossAppDomainArray = 0x50u;
    static constexpr ::std::size_t kField_formatterEnums = 0x58u;
    static constexpr ::std::size_t kField_m_formatterConverter = 0x60u;
    static constexpr ::std::size_t kField_stack = 0x68u;
    static constexpr ::std::size_t kField_m_surrogates = 0x70u;
    static constexpr ::std::size_t kField_previousName = 0x78u;
    static constexpr ::std::size_t kField_m_binder = 0x80u;
    static constexpr ::std::size_t kField_m_context = 0x88u;
    static constexpr ::std::size_t kField_previousAssemblyString = 0x98u;
    static constexpr ::std::size_t kField_headers = 0xA0u;
    static constexpr ::std::size_t kField_handler = 0xA8u;
    static constexpr ::std::size_t kField_m_objectManager = 0xB0u;
    static constexpr ::std::size_t kField_bSimpleAssembly = 0xB8u;
    static constexpr ::std::size_t kField_bOldFormatDetected = 0xB9u;
    static constexpr ::std::size_t kField_bFullDeserialization = 0xBAu;
    static constexpr ::std::size_t kField_topId = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D98E0u;
    static constexpr ::std::uintptr_t kRva_get_ValueFixupStack = 0x1E2E1B90u;
    static constexpr ::std::uintptr_t kRva_get_TopObject = 0x1E2E1C50u;
    static constexpr ::std::uintptr_t kRva_set_TopObject = 0x1E2E1C60u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1E2D9990u;
    static constexpr ::std::uintptr_t kRva_HasSurrogate = 0x1E2E1D40u;
    static constexpr ::std::uintptr_t kRva_CheckSerializable = 0x1E2E1EA0u;
    static constexpr ::std::uintptr_t kRva_InitFullDeserialization = 0x1E2E1FF0u;
    static constexpr ::std::uintptr_t kRva_CrossAppDomainArray = 0x1E2E20F0u;
    static constexpr ::std::uintptr_t kRva_CreateReadObjectInfo = 0x1E2E01F0u;
    static constexpr ::std::uintptr_t kRva_CreateReadObjectInfo_2 = 0x1E2E0F80u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E2E2310u;
    static constexpr ::std::uintptr_t kRva_ParseError = 0x1E2E3880u;
    static constexpr ::std::uintptr_t kRva_ParseSerializedStreamHeader = 0x1E2E24D0u;
    static constexpr ::std::uintptr_t kRva_ParseSerializedStreamHeaderEnd = 0x1E2E24F0u;
    static constexpr ::std::uintptr_t kRva_ParseObject = 0x1E2E2540u;
    static constexpr ::std::uintptr_t kRva_ParseObjectEnd = 0x1E2E29E0u;
    static constexpr ::std::uintptr_t kRva_ParseArray = 0x1E2E3BD0u;
    static constexpr ::std::uintptr_t kRva_NextRectangleMap = 0x1E2E4C00u;
    static constexpr ::std::uintptr_t kRva_ParseArrayMember = 0x1E2E4CF0u;
    static constexpr ::std::uintptr_t kRva_ParseArrayMemberEnd = 0x1E2E5DE0u;
    static constexpr ::std::uintptr_t kRva_ParseMember = 0x1E2E2ED0u;
    static constexpr ::std::uintptr_t kRva_ParseMemberEnd = 0x1E2E37B0u;
    static constexpr ::std::uintptr_t kRva_ParseString = 0x1E2E5900u;
    static constexpr ::std::uintptr_t kRva_RegisterObject = 0x1E2E4660u;
    static constexpr ::std::uintptr_t kRva_RegisterObject_2 = 0x1E2E61F0u;
    static constexpr ::std::uintptr_t kRva_GetId = 0x1E2E64E0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1E2E6610u;
    static constexpr ::std::uintptr_t kRva_FastBindToType = 0x1E2E66B0u;
    static constexpr ::std::uintptr_t kRva_ResolveSimpleAssemblyName = 0x1E2E6AF0u;
    static constexpr ::std::uintptr_t kRva_GetSimplyNamedTypeFromAssembly = 0x1E2E6B40u;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E2D9000u;
    static constexpr ::std::uintptr_t kRva_CheckTypeForwardedTo = 0x1E2E6D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectReader_TypeDefinitionIndex = 1187u;
#pragma pack(push, 1)
class ObjectReader : public ::Il2CppObject {
public:
    using TypeNAssembly = ::System::Runtime::Serialization::Formatters::Binary::ObjectReader__TypeNAssembly;
    using TopLevelAssemblyTypeResolver = ::System::Runtime::Serialization::Formatters::Binary::ObjectReader__TopLevelAssemblyTypeResolver;
    ::System::IO::Stream* m_stream; // 0x10
    ::System::Runtime::Serialization::Formatters::Binary::NameCache* typeCache; // 0x18
    ::Il2CppObject* m_topObject; // 0x20
    ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* serObjectInfoInit; // 0x28
    ::System::Runtime::Serialization::Formatters::Binary::SerStack* valueFixupStack; // 0x30
    ::System::Type* previousType; // 0x38
    ::Il2CppObject* handlerObject; // 0x40
    ::System::Runtime::Serialization::Formatters::Binary::IntSizedArray* valTypeObjectIdTable; // 0x48
    ::Il2CppArray<::Il2CppObject*>* crossAppDomainArray; // 0x50
    ::System::Runtime::Serialization::Formatters::Binary::InternalFE* formatterEnums; // 0x58
    ::System::Runtime::Serialization::IFormatterConverter* m_formatterConverter; // 0x60
    ::System::Runtime::Serialization::Formatters::Binary::SerStack* stack; // 0x68
    ::System::Runtime::Serialization::ISurrogateSelector* m_surrogates; // 0x70
    ::System::String* previousName; // 0x78
    ::System::Runtime::Serialization::SerializationBinder* m_binder; // 0x80
    ::System::Runtime::Serialization::StreamingContext m_context; // 0x88
    ::System::String* previousAssemblyString; // 0x98
    ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* headers; // 0xA0
    ::System::Runtime::Remoting::Messaging::HeaderHandler* handler; // 0xA8
    ::System::Runtime::Serialization::ObjectManager* m_objectManager; // 0xB0
    ::System::Boolean bSimpleAssembly; // 0xB8
    ::System::Boolean bOldFormatDetected; // 0xB9
    ::System::Boolean bFullDeserialization; // 0xBA
    ::std::uint8_t _pad_0xBB[0x5];
    ::System::Int64 topId; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::InternalFE*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::Runtime::Serialization::ISurrogateSelector* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::Formatters::Binary::InternalFE* a4, ::System::Runtime::Serialization::SerializationBinder* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::InternalFE*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ValueFixupStack = ::System::Runtime::Serialization::Formatters::Binary::SerStack* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueFixupStack { static constexpr ::std::uintptr_t rva = 0x1E2E1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueFixupStack"; using Fn = Fn_get_ValueFixupStack; };
    ::System::Runtime::Serialization::Formatters::Binary::SerStack* get_ValueFixupStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GET_VALUEFIXUPSTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::SerStack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GET_VALUEFIXUPSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TopObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopObject { static constexpr ::std::uintptr_t rva = 0x1E2E1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopObject"; using Fn = Fn_get_TopObject; };
    ::Il2CppObject* get_TopObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GET_TOPOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GET_TOPOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TopObject { static constexpr ::std::uintptr_t rva = 0x1E2E1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopObject"; using Fn = Fn_set_TopObject; };
    ::System::Void set_TopObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_SET_TOPOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_SET_TOPOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deserialize = ::Il2CppObject* (*)(void*, ::System::Runtime::Remoting::Messaging::HeaderHandler*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1E2D9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::Il2CppObject* Deserialize(::System::Runtime::Remoting::Messaging::HeaderHandler* a1, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Runtime::Remoting::Messaging::HeaderHandler*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasSurrogate = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HasSurrogate { static constexpr ::std::uintptr_t rva = 0x1E2E1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSurrogate"; using Fn = Fn_HasSurrogate; };
    ::System::Boolean HasSurrogate(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_HASSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_HASSURROGATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckSerializable = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CheckSerializable { static constexpr ::std::uintptr_t rva = 0x1E2E1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSerializable"; using Fn = Fn_CheckSerializable; };
    ::System::Void CheckSerializable(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CHECKSERIALIZABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CHECKSERIALIZABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitFullDeserialization = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitFullDeserialization { static constexpr ::std::uintptr_t rva = 0x1E2E1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFullDeserialization"; using Fn = Fn_InitFullDeserialization; };
    ::System::Void InitFullDeserialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_INITFULLDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_INITFULLDESERIALIZATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CrossAppDomainArray = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CrossAppDomainArray { static constexpr ::std::uintptr_t rva = 0x1E2E20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CrossAppDomainArray"; using Fn = Fn_CrossAppDomainArray; };
    ::Il2CppObject* CrossAppDomainArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CROSSAPPDOMAINARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CROSSAPPDOMAINARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateReadObjectInfo = ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateReadObjectInfo { static constexpr ::std::uintptr_t rva = 0x1E2E01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateReadObjectInfo"; using Fn = Fn_CreateReadObjectInfo; };
    ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* CreateReadObjectInfo(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CREATEREADOBJECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CREATEREADOBJECTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateReadObjectInfo_2 = ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(void*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_CreateReadObjectInfo_2 { static constexpr ::std::uintptr_t rva = 0x1E2E0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateReadObjectInfo"; using Fn = Fn_CreateReadObjectInfo_2; };
    ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* CreateReadObjectInfo_2(::System::Type* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CREATEREADOBJECTINFO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(void*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CREATEREADOBJECTINFO_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Parse = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E2E2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Void Parse(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseError = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseError { static constexpr ::std::uintptr_t rva = 0x1E2E3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseError"; using Fn = Fn_ParseError; };
    ::System::Void ParseError(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseSerializedStreamHeader = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseSerializedStreamHeader { static constexpr ::std::uintptr_t rva = 0x1E2E24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseSerializedStreamHeader"; using Fn = Fn_ParseSerializedStreamHeader; };
    ::System::Void ParseSerializedStreamHeader(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESERIALIZEDSTREAMHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESERIALIZEDSTREAMHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseSerializedStreamHeaderEnd = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseSerializedStreamHeaderEnd { static constexpr ::std::uintptr_t rva = 0x1E2E24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseSerializedStreamHeaderEnd"; using Fn = Fn_ParseSerializedStreamHeaderEnd; };
    ::System::Void ParseSerializedStreamHeaderEnd(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESERIALIZEDSTREAMHEADEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESERIALIZEDSTREAMHEADEREND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseObject = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseObject { static constexpr ::std::uintptr_t rva = 0x1E2E2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseObject"; using Fn = Fn_ParseObject; };
    ::System::Void ParseObject(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseObjectEnd = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseObjectEnd { static constexpr ::std::uintptr_t rva = 0x1E2E29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseObjectEnd"; using Fn = Fn_ParseObjectEnd; };
    ::System::Void ParseObjectEnd(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEOBJECTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEOBJECTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseArray = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseArray { static constexpr ::std::uintptr_t rva = 0x1E2E3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseArray"; using Fn = Fn_ParseArray; };
    ::System::Void ParseArray(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NextRectangleMap = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_NextRectangleMap { static constexpr ::std::uintptr_t rva = 0x1E2E4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextRectangleMap"; using Fn = Fn_NextRectangleMap; };
    ::System::Void NextRectangleMap(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_NEXTRECTANGLEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_NEXTRECTANGLEMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseArrayMember = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseArrayMember { static constexpr ::std::uintptr_t rva = 0x1E2E4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseArrayMember"; using Fn = Fn_ParseArrayMember; };
    ::System::Void ParseArrayMember(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAYMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAYMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseArrayMemberEnd = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseArrayMemberEnd { static constexpr ::std::uintptr_t rva = 0x1E2E5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseArrayMemberEnd"; using Fn = Fn_ParseArrayMemberEnd; };
    ::System::Void ParseArrayMemberEnd(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAYMEMBEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEARRAYMEMBEREND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseMember = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseMember { static constexpr ::std::uintptr_t rva = 0x1E2E2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseMember"; using Fn = Fn_ParseMember; };
    ::System::Void ParseMember(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseMemberEnd = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseMemberEnd { static constexpr ::std::uintptr_t rva = 0x1E2E37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseMemberEnd"; using Fn = Fn_ParseMemberEnd; };
    ::System::Void ParseMemberEnd(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEMEMBEREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSEMEMBEREND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseString = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_ParseString { static constexpr ::std::uintptr_t rva = 0x1E2E5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseString"; using Fn = Fn_ParseString; };
    ::System::Void ParseString(::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a1, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_PARSESTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterObject = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*);
    struct Hook_RegisterObject { static constexpr ::std::uintptr_t rva = 0x1E2E4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterObject"; using Fn = Fn_RegisterObject; };
    ::System::Void RegisterObject(::Il2CppObject* a1, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a2, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_REGISTEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_REGISTEROBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterObject_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterObject_2 { static constexpr ::std::uintptr_t rva = 0x1E2E61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterObject"; using Fn = Fn_RegisterObject_2; };
    ::System::Void RegisterObject_2(::Il2CppObject* a1, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a2, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_REGISTEROBJECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Runtime::Serialization::Formatters::Binary::ParseRecord*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_REGISTEROBJECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetId = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetId { static constexpr ::std::uintptr_t rva = 0x1E2E64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetId"; using Fn = Fn_GetId; };
    ::System::Int64 GetId(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::Type* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1E2E6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Type* Bind(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_BIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_BIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FastBindToType = ::System::Type* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FastBindToType { static constexpr ::std::uintptr_t rva = 0x1E2E66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastBindToType"; using Fn = Fn_FastBindToType; };
    ::System::Type* FastBindToType(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_FASTBINDTOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_FASTBINDTOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResolveSimpleAssemblyName = ::System::Reflection::Assembly* (*)(::System::Reflection::AssemblyName*, const ::MethodInfo*);
    struct Hook_ResolveSimpleAssemblyName { static constexpr ::std::uintptr_t rva = 0x1E2E6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveSimpleAssemblyName"; using Fn = Fn_ResolveSimpleAssemblyName; };
    static ::System::Reflection::Assembly* ResolveSimpleAssemblyName(::System::Reflection::AssemblyName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_RESOLVESIMPLEASSEMBLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(::System::Reflection::AssemblyName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_RESOLVESIMPLEASSEMBLYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSimplyNamedTypeFromAssembly = ::System::Void (*)(::System::Reflection::Assembly*, ::System::String*, ::System::Type**, const ::MethodInfo*);
    struct Hook_GetSimplyNamedTypeFromAssembly { static constexpr ::std::uintptr_t rva = 0x1E2E6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimplyNamedTypeFromAssembly"; using Fn = Fn_GetSimplyNamedTypeFromAssembly; };
    static ::System::Void GetSimplyNamedTypeFromAssembly(::System::Reflection::Assembly* a1, ::System::String* a2, ::System::Type** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETSIMPLYNAMEDTYPEFROMASSEMBLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Assembly*, ::System::String*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETSIMPLYNAMEDTYPEFROMASSEMBLY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetType = ::System::Type* (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E2D9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    ::System::Type* GetType(::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::BinaryAssemblyInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_GETTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckTypeForwardedTo = ::System::Void (*)(::System::Reflection::Assembly*, ::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CheckTypeForwardedTo { static constexpr ::std::uintptr_t rva = 0x1E2E6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTypeForwardedTo"; using Fn = Fn_CheckTypeForwardedTo; };
    static ::System::Void CheckTypeForwardedTo(::System::Reflection::Assembly* a1, ::System::Reflection::Assembly* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CHECKTYPEFORWARDEDTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Assembly*, ::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_CHECKTYPEFORWARDEDTO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectReader) == 0xC8, "ObjectReader size mismatch");
static_assert(offsetof(ObjectReader, m_stream) == 0x10, "ObjectReader.m_stream offset mismatch");
static_assert(offsetof(ObjectReader, typeCache) == 0x18, "ObjectReader.typeCache offset mismatch");
static_assert(offsetof(ObjectReader, m_topObject) == 0x20, "ObjectReader.m_topObject offset mismatch");
static_assert(offsetof(ObjectReader, serObjectInfoInit) == 0x28, "ObjectReader.serObjectInfoInit offset mismatch");
static_assert(offsetof(ObjectReader, valueFixupStack) == 0x30, "ObjectReader.valueFixupStack offset mismatch");
static_assert(offsetof(ObjectReader, previousType) == 0x38, "ObjectReader.previousType offset mismatch");
static_assert(offsetof(ObjectReader, handlerObject) == 0x40, "ObjectReader.handlerObject offset mismatch");
static_assert(offsetof(ObjectReader, valTypeObjectIdTable) == 0x48, "ObjectReader.valTypeObjectIdTable offset mismatch");
static_assert(offsetof(ObjectReader, crossAppDomainArray) == 0x50, "ObjectReader.crossAppDomainArray offset mismatch");
static_assert(offsetof(ObjectReader, formatterEnums) == 0x58, "ObjectReader.formatterEnums offset mismatch");
static_assert(offsetof(ObjectReader, m_formatterConverter) == 0x60, "ObjectReader.m_formatterConverter offset mismatch");
static_assert(offsetof(ObjectReader, stack) == 0x68, "ObjectReader.stack offset mismatch");
static_assert(offsetof(ObjectReader, m_surrogates) == 0x70, "ObjectReader.m_surrogates offset mismatch");
static_assert(offsetof(ObjectReader, previousName) == 0x78, "ObjectReader.previousName offset mismatch");
static_assert(offsetof(ObjectReader, m_binder) == 0x80, "ObjectReader.m_binder offset mismatch");
static_assert(offsetof(ObjectReader, m_context) == 0x88, "ObjectReader.m_context offset mismatch");
static_assert(offsetof(ObjectReader, previousAssemblyString) == 0x98, "ObjectReader.previousAssemblyString offset mismatch");
static_assert(offsetof(ObjectReader, headers) == 0xA0, "ObjectReader.headers offset mismatch");
static_assert(offsetof(ObjectReader, handler) == 0xA8, "ObjectReader.handler offset mismatch");
static_assert(offsetof(ObjectReader, m_objectManager) == 0xB0, "ObjectReader.m_objectManager offset mismatch");
static_assert(offsetof(ObjectReader, bSimpleAssembly) == 0xB8, "ObjectReader.bSimpleAssembly offset mismatch");
static_assert(offsetof(ObjectReader, bOldFormatDetected) == 0xB9, "ObjectReader.bOldFormatDetected offset mismatch");
static_assert(offsetof(ObjectReader, bFullDeserialization) == 0xBA, "ObjectReader.bFullDeserialization offset mismatch");
static_assert(offsetof(ObjectReader, topId) == 0xC0, "ObjectReader.topId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
