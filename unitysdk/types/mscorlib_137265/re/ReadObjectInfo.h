#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2EB4A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_OBJECTEND_OFFSET UNITYSDK_OFFSET(0x1E2E4BE0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_PREPAREFORREUSE_OFFSET UNITYSDK_OFFSET(0x1E2E1190)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0x1E2E2120)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_OFFSET UNITYSDK_OFFSET(0x1E2EB500)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x1E2E2200)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_OFFSET_2 UNITYSDK_OFFSET(0x1E2EB930)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITREADCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E2EB550)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITSIREAD_OFFSET UNITYSDK_OFFSET(0x1E2EBA80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITNOMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E2EB9C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITMEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1E2EBB30)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1E2E6330)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E2E5E10)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x1E2E5F50)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITDATASTORE_OFFSET UNITYSDK_OFFSET(0x1E2E10E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_RECORDFIXUP_OFFSET UNITYSDK_OFFSET(0x1E2E6070)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POPULATEOBJECTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E2E4730)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POSITION_OFFSET UNITYSDK_OFFSET(0x1E2EC0F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPES_OFFSET UNITYSDK_OFFSET(0x1E2E02C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E2EBF20)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1E2EB4B0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ReadObjectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1183u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_wireMemberNames = 0x10u;
    static constexpr ::std::size_t kField_objectManager = 0x18u;
    static constexpr ::std::size_t kField_formatterConverter = 0x20u;
    static constexpr ::std::size_t kField_wireMemberTypes = 0x28u;
    static constexpr ::std::size_t kField_memberTypesList = 0x30u;
    static constexpr ::std::size_t kField_cache = 0x38u;
    static constexpr ::std::size_t kField_serObjectInfoInit = 0x40u;
    static constexpr ::std::size_t kField_context = 0x48u;
    static constexpr ::std::size_t kField_serializationSurrogate = 0x58u;
    static constexpr ::std::size_t kField_objectType = 0x60u;
    static constexpr ::std::size_t kField_objectInfoId = 0x68u;
    static constexpr ::std::size_t kField_count = 0x6Cu;
    static constexpr ::std::size_t kField_isNamed = 0x70u;
    static constexpr ::std::size_t kField_isTyped = 0x71u;
    static constexpr ::std::size_t kField_isSi = 0x72u;
    static constexpr ::std::size_t kField_bSimpleAssembly = 0x73u;
    static constexpr ::std::size_t kField_lastPosition = 0x74u;
    static constexpr ::std::uint32_t kStatic_readObjectInfoCounter = 0x7900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2EB4A0u;
    static constexpr ::std::uintptr_t kRva_ObjectEnd = 0x1E2E4BE0u;
    static constexpr ::std::uintptr_t kRva_PrepareForReuse = 0x1E2E1190u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E2E2120u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E2EB500u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x1E2E2200u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0x1E2EB930u;
    static constexpr ::std::uintptr_t kRva_InitReadConstructor = 0x1E2EB550u;
    static constexpr ::std::uintptr_t kRva_InitSiRead = 0x1E2EBA80u;
    static constexpr ::std::uintptr_t kRva_InitNoMembers = 0x1E2EB9C0u;
    static constexpr ::std::uintptr_t kRva_InitMemberInfo = 0x1E2EBB30u;
    static constexpr ::std::uintptr_t kRva_GetMemberInfo = 0x1E2E6330u;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E2E5E10u;
    static constexpr ::std::uintptr_t kRva_AddValue = 0x1E2E5F50u;
    static constexpr ::std::uintptr_t kRva_InitDataStore = 0x1E2E10E0u;
    static constexpr ::std::uintptr_t kRva_RecordFixup = 0x1E2E6070u;
    static constexpr ::std::uintptr_t kRva_PopulateObjectMembers = 0x1E2E4730u;
    static constexpr ::std::uintptr_t kRva_Position = 0x1E2EC0F0u;
    static constexpr ::std::uintptr_t kRva_GetMemberTypes = 0x1E2E02C0u;
    static constexpr ::std::uintptr_t kRva_GetMemberType = 0x1E2EBF20u;
    static constexpr ::std::uintptr_t kRva_GetObjectInfo = 0x1E2EB4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadObjectInfo_TypeDefinitionIndex = 1183u;
#pragma pack(push, 1)
class ReadObjectInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* wireMemberNames; // 0x10
    ::System::Runtime::Serialization::ObjectManager* objectManager; // 0x18
    ::System::Runtime::Serialization::IFormatterConverter* formatterConverter; // 0x20
    ::Il2CppArray<::System::Type*>* wireMemberTypes; // 0x28
    ::Il2CppList<::System::Type*>* memberTypesList; // 0x30
    ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoCache* cache; // 0x38
    ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* serObjectInfoInit; // 0x40
    ::System::Runtime::Serialization::StreamingContext context; // 0x48
    ::System::Runtime::Serialization::ISerializationSurrogate* serializationSurrogate; // 0x58
    ::System::Type* objectType; // 0x60
    ::System::Int32 objectInfoId; // 0x68
    ::System::Int32 count; // 0x6C
    ::System::Boolean isNamed; // 0x70
    ::System::Boolean isTyped; // 0x71
    ::System::Boolean isSi; // 0x72
    ::System::Boolean bSimpleAssembly; // 0x73
    ::System::Int32 lastPosition; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_readObjectInfoCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ReadObjectInfo_TypeDefinitionIndex, 0x7900u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2EB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ObjectEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ObjectEnd { static constexpr ::std::uintptr_t rva = 0x1E2E4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectEnd"; using Fn = Fn_ObjectEnd; };
    ::System::Void ObjectEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_OBJECTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_OBJECTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareForReuse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareForReuse { static constexpr ::std::uintptr_t rva = 0x1E2E1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareForReuse"; using Fn = Fn_PrepareForReuse; };
    ::System::Void PrepareForReuse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_PREPAREFORREUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_PREPAREFORREUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E2E2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* Create(::System::Type* a1, ::System::Runtime::Serialization::ISurrogateSelector* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::ObjectManager* a4, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a5, ::System::Runtime::Serialization::IFormatterConverter* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E2EB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Type* a1, ::System::Runtime::Serialization::ISurrogateSelector* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::ObjectManager* a4, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a5, ::System::Runtime::Serialization::IFormatterConverter* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Create_2 = ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(::System::Type*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x1E2E2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* Create_2(::System::Type* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::Type*>* a3, ::System::Runtime::Serialization::ISurrogateSelector* a4, ::System::Runtime::Serialization::StreamingContext a5, ::System::Runtime::Serialization::ObjectManager* a6, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a7, ::System::Runtime::Serialization::IFormatterConverter* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(::System::Type*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0x1E2EB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::System::Type* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::Type*>* a3, ::System::Runtime::Serialization::ISurrogateSelector* a4, ::System::Runtime::Serialization::StreamingContext a5, ::System::Runtime::Serialization::ObjectManager* a6, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a7, ::System::Runtime::Serialization::IFormatterConverter* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_InitReadConstructor = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_InitReadConstructor { static constexpr ::std::uintptr_t rva = 0x1E2EB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitReadConstructor"; using Fn = Fn_InitReadConstructor; };
    ::System::Void InitReadConstructor(::System::Type* a1, ::System::Runtime::Serialization::ISurrogateSelector* a2, ::System::Runtime::Serialization::StreamingContext a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITREADCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITREADCONSTRUCTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitSiRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSiRead { static constexpr ::std::uintptr_t rva = 0x1E2EBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSiRead"; using Fn = Fn_InitSiRead; };
    ::System::Void InitSiRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITSIREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITSIREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitNoMembers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitNoMembers { static constexpr ::std::uintptr_t rva = 0x1E2EB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitNoMembers"; using Fn = Fn_InitNoMembers; };
    ::System::Void InitNoMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITNOMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITNOMEMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitMemberInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMemberInfo { static constexpr ::std::uintptr_t rva = 0x1E2EBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMemberInfo"; using Fn = Fn_InitMemberInfo; };
    ::System::Void InitMemberInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITMEMBERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITMEMBERINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMemberInfo = ::System::Reflection::MemberInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMemberInfo { static constexpr ::std::uintptr_t rva = 0x1E2E6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberInfo"; using Fn = Fn_GetMemberInfo; };
    ::System::Reflection::MemberInfo* GetMemberInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetType = ::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E2E5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    ::System::Type* GetType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddValue = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_AddValue { static constexpr ::std::uintptr_t rva = 0x1E2E5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue; };
    ::System::Void AddValue(::System::String* a1, ::Il2CppObject* a2, ::System::Runtime::Serialization::SerializationInfo** a3, ::Il2CppArray<::Il2CppObject*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_ADDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_ADDVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitDataStore = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_InitDataStore { static constexpr ::std::uintptr_t rva = 0x1E2E10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDataStore"; using Fn = Fn_InitDataStore; };
    ::System::Void InitDataStore(::System::Runtime::Serialization::SerializationInfo** a1, ::Il2CppArray<::Il2CppObject*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITDATASTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITDATASTORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordFixup = ::System::Void (*)(void*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_RecordFixup { static constexpr ::std::uintptr_t rva = 0x1E2E6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordFixup"; using Fn = Fn_RecordFixup; };
    ::System::Void RecordFixup(::System::Int64 a1, ::System::String* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_RECORDFIXUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_RECORDFIXUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateObjectMembers = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_PopulateObjectMembers { static constexpr ::std::uintptr_t rva = 0x1E2E4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateObjectMembers"; using Fn = Fn_PopulateObjectMembers; };
    ::System::Void PopulateObjectMembers(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POPULATEOBJECTMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POPULATEOBJECTMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Position = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Position { static constexpr ::std::uintptr_t rva = 0x1E2EC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Position"; using Fn = Fn_Position; };
    ::System::Int32 Position(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberTypes = ::Il2CppArray<::System::Type*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetMemberTypes { static constexpr ::std::uintptr_t rva = 0x1E2E02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberTypes"; using Fn = Fn_GetMemberTypes; };
    ::Il2CppArray<::System::Type*>* GetMemberTypes(::Il2CppArray<::System::String*>* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMemberType = ::System::Type* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_GetMemberType { static constexpr ::std::uintptr_t rva = 0x1E2EBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberType"; using Fn = Fn_GetMemberType; };
    ::System::Type* GetMemberType(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectInfo = ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, const ::MethodInfo*);
    struct Hook_GetObjectInfo { static constexpr ::std::uintptr_t rva = 0x1E2EB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectInfo"; using Fn = Fn_GetObjectInfo; };
    static ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* GetObjectInfo(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETOBJECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* (*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETOBJECTINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReadObjectInfo) == 0x78, "ReadObjectInfo size mismatch");
static_assert(offsetof(ReadObjectInfo, wireMemberNames) == 0x10, "ReadObjectInfo.wireMemberNames offset mismatch");
static_assert(offsetof(ReadObjectInfo, objectManager) == 0x18, "ReadObjectInfo.objectManager offset mismatch");
static_assert(offsetof(ReadObjectInfo, formatterConverter) == 0x20, "ReadObjectInfo.formatterConverter offset mismatch");
static_assert(offsetof(ReadObjectInfo, wireMemberTypes) == 0x28, "ReadObjectInfo.wireMemberTypes offset mismatch");
static_assert(offsetof(ReadObjectInfo, memberTypesList) == 0x30, "ReadObjectInfo.memberTypesList offset mismatch");
static_assert(offsetof(ReadObjectInfo, cache) == 0x38, "ReadObjectInfo.cache offset mismatch");
static_assert(offsetof(ReadObjectInfo, serObjectInfoInit) == 0x40, "ReadObjectInfo.serObjectInfoInit offset mismatch");
static_assert(offsetof(ReadObjectInfo, context) == 0x48, "ReadObjectInfo.context offset mismatch");
static_assert(offsetof(ReadObjectInfo, serializationSurrogate) == 0x58, "ReadObjectInfo.serializationSurrogate offset mismatch");
static_assert(offsetof(ReadObjectInfo, objectType) == 0x60, "ReadObjectInfo.objectType offset mismatch");
static_assert(offsetof(ReadObjectInfo, objectInfoId) == 0x68, "ReadObjectInfo.objectInfoId offset mismatch");
static_assert(offsetof(ReadObjectInfo, count) == 0x6C, "ReadObjectInfo.count offset mismatch");
static_assert(offsetof(ReadObjectInfo, isNamed) == 0x70, "ReadObjectInfo.isNamed offset mismatch");
static_assert(offsetof(ReadObjectInfo, isTyped) == 0x71, "ReadObjectInfo.isTyped offset mismatch");
static_assert(offsetof(ReadObjectInfo, isSi) == 0x72, "ReadObjectInfo.isSi offset mismatch");
static_assert(offsetof(ReadObjectInfo, bSimpleAssembly) == 0x73, "ReadObjectInfo.bSimpleAssembly offset mismatch");
static_assert(offsetof(ReadObjectInfo, lastPosition) == 0x74, "ReadObjectInfo.lastPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
