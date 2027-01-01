#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E304AA0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E304AB0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_FULLTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E304E20)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E304E30)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_SETTYPE_OFFSET UNITYSDK_OFFSET(0x1E302510)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E304E50)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_DEMANDFORUNSAFEASSEMBLYNAMEASSIGNMENTS_OFFSET UNITYSDK_OFFSET(0x1E304E40)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ISASSEMBLYNAMEASSIGNMENTSAFE_OFFSET UNITYSDK_OFFSET(0x1E304EB0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1E305010)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1E305020)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ISFULLTYPENAMESETEXPLICIT_OFFSET UNITYSDK_OFFSET(0x1E305030)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ISASSEMBLYNAMESETEXPLICIT_OFFSET UNITYSDK_OFFSET(0x1E305040)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E305050)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_EXPANDARRAYS_OFFSET UNITYSDK_OFFSET(0x1E3050F0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x1E302450)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E305470)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_3 UNITYSDK_OFFSET(0x1E3054E0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_4 UNITYSDK_OFFSET(0x1E305550)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_5 UNITYSDK_OFFSET(0x1E3055C0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_6 UNITYSDK_OFFSET(0x1E305630)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_7 UNITYSDK_OFFSET(0x1E3056A0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_8 UNITYSDK_OFFSET(0x1E305710)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_9 UNITYSDK_OFFSET(0x1E305780)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_10 UNITYSDK_OFFSET(0x1E3057F0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_11 UNITYSDK_OFFSET(0x1E305860)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3051A0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0x1E2FEF80)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_FINDELEMENT_OFFSET UNITYSDK_OFFSET(0x1E3058D0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETELEMENT_OFFSET UNITYSDK_OFFSET(0x1E3059B0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETELEMENTNOTHROW_OFFSET UNITYSDK_OFFSET(0x1E305AA0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1E301FF0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETVALUENOTHROW_OFFSET UNITYSDK_OFFSET(0x1E301DB0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E305B10)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETINT32_OFFSET UNITYSDK_OFFSET(0x1E305CE0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETINT64_OFFSET UNITYSDK_OFFSET(0x1E305EB0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETSINGLE_OFFSET UNITYSDK_OFFSET(0x1E306080)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E306250)

namespace System::Runtime::Serialization {
namespace offsets {
struct SerializationInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1130u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_assemName = 0x10u;
    static constexpr ::std::size_t kField_m_nameToIndex = 0x18u;
    static constexpr ::std::size_t kField_m_types = 0x20u;
    static constexpr ::std::size_t kField_m_data = 0x28u;
    static constexpr ::std::size_t kField_m_fullTypeName = 0x30u;
    static constexpr ::std::size_t kField_objectType = 0x38u;
    static constexpr ::std::size_t kField_m_members = 0x40u;
    static constexpr ::std::size_t kField_m_converter = 0x48u;
    static constexpr ::std::size_t kField_isAssemblyNameSetExplicit = 0x50u;
    static constexpr ::std::size_t kField_isFullTypeNameSetExplicit = 0x51u;
    static constexpr ::std::size_t kField_requireSameTokenInPartialTrust = 0x52u;
    static constexpr ::std::size_t kField_m_currMember = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E304AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E304AB0u;
    static constexpr ::std::uintptr_t kRva_get_FullTypeName = 0x1E304E20u;
    static constexpr ::std::uintptr_t kRva_get_AssemblyName = 0x1E304E30u;
    static constexpr ::std::uintptr_t kRva_SetType = 0x1E302510u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E304E50u;
    static constexpr ::std::uintptr_t kRva_DemandForUnsafeAssemblyNameAssignments = 0x1E304E40u;
    static constexpr ::std::uintptr_t kRva_IsAssemblyNameAssignmentSafe = 0x1E304EB0u;
    static constexpr ::std::uintptr_t kRva_get_MemberCount = 0x1E305010u;
    static constexpr ::std::uintptr_t kRva_get_ObjectType = 0x1E305020u;
    static constexpr ::std::uintptr_t kRva_get_IsFullTypeNameSetExplicit = 0x1E305030u;
    static constexpr ::std::uintptr_t kRva_get_IsAssemblyNameSetExplicit = 0x1E305040u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E305050u;
    static constexpr ::std::uintptr_t kRva_ExpandArrays = 0x1E3050F0u;
    static constexpr ::std::uintptr_t kRva_AddValue = 0x1E302450u;
    static constexpr ::std::uintptr_t kRva_AddValue_2 = 0x1E305470u;
    static constexpr ::std::uintptr_t kRva_AddValue_3 = 0x1E3054E0u;
    static constexpr ::std::uintptr_t kRva_AddValue_4 = 0x1E305550u;
    static constexpr ::std::uintptr_t kRva_AddValue_5 = 0x1E3055C0u;
    static constexpr ::std::uintptr_t kRva_AddValue_6 = 0x1E305630u;
    static constexpr ::std::uintptr_t kRva_AddValue_7 = 0x1E3056A0u;
    static constexpr ::std::uintptr_t kRva_AddValue_8 = 0x1E305710u;
    static constexpr ::std::uintptr_t kRva_AddValue_9 = 0x1E305780u;
    static constexpr ::std::uintptr_t kRva_AddValue_10 = 0x1E3057F0u;
    static constexpr ::std::uintptr_t kRva_AddValue_11 = 0x1E305860u;
    static constexpr ::std::uintptr_t kRva_AddValueInternal = 0x1E3051A0u;
    static constexpr ::std::uintptr_t kRva_UpdateValue = 0x1E2FEF80u;
    static constexpr ::std::uintptr_t kRva_FindElement = 0x1E3058D0u;
    static constexpr ::std::uintptr_t kRva_GetElement = 0x1E3059B0u;
    static constexpr ::std::uintptr_t kRva_GetElementNoThrow = 0x1E305AA0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1E301FF0u;
    static constexpr ::std::uintptr_t kRva_GetValueNoThrow = 0x1E301DB0u;
    static constexpr ::std::uintptr_t kRva_GetBoolean = 0x1E305B10u;
    static constexpr ::std::uintptr_t kRva_GetInt32 = 0x1E305CE0u;
    static constexpr ::std::uintptr_t kRva_GetInt64 = 0x1E305EB0u;
    static constexpr ::std::uintptr_t kRva_GetSingle = 0x1E306080u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E306250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializationInfo_TypeDefinitionIndex = 1130u;
#pragma pack(push, 1)
class SerializationInfo : public ::Il2CppObject {
public:
    ::System::String* m_assemName; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_nameToIndex; // 0x18
    ::Il2CppArray<::System::Type*>* m_types; // 0x20
    ::Il2CppArray<::Il2CppObject*>* m_data; // 0x28
    ::System::String* m_fullTypeName; // 0x30
    ::System::Type* objectType; // 0x38
    ::Il2CppArray<::System::String*>* m_members; // 0x40
    ::System::Runtime::Serialization::IFormatterConverter* m_converter; // 0x48
    ::System::Boolean isAssemblyNameSetExplicit; // 0x50
    ::System::Boolean isFullTypeNameSetExplicit; // 0x51
    ::System::Boolean requireSameTokenInPartialTrust; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::System::Int32 m_currMember; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::IFormatterConverter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E304AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Runtime::Serialization::IFormatterConverter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::IFormatterConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E304AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::System::Runtime::Serialization::IFormatterConverter* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FullTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullTypeName { static constexpr ::std::uintptr_t rva = 0x1E304E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullTypeName"; using Fn = Fn_get_FullTypeName; };
    ::System::String* get_FullTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_FULLTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_FULLTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssemblyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssemblyName { static constexpr ::std::uintptr_t rva = 0x1E304E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssemblyName"; using Fn = Fn_get_AssemblyName; };
    ::System::String* get_AssemblyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ASSEMBLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ASSEMBLYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SetType { static constexpr ::std::uintptr_t rva = 0x1E302510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetType"; using Fn = Fn_SetType; };
    ::System::Void SetType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_SETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_SETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E304E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Boolean Compare(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DemandForUnsafeAssemblyNameAssignments = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DemandForUnsafeAssemblyNameAssignments { static constexpr ::std::uintptr_t rva = 0x1E304E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DemandForUnsafeAssemblyNameAssignments"; using Fn = Fn_DemandForUnsafeAssemblyNameAssignments; };
    static ::System::Void DemandForUnsafeAssemblyNameAssignments(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_DEMANDFORUNSAFEASSEMBLYNAMEASSIGNMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_DEMANDFORUNSAFEASSEMBLYNAMEASSIGNMENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsAssemblyNameAssignmentSafe = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAssemblyNameAssignmentSafe { static constexpr ::std::uintptr_t rva = 0x1E304EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssemblyNameAssignmentSafe"; using Fn = Fn_IsAssemblyNameAssignmentSafe; };
    static ::System::Boolean IsAssemblyNameAssignmentSafe(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ISASSEMBLYNAMEASSIGNMENTSAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ISASSEMBLYNAMEASSIGNMENTSAFE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_MemberCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberCount { static constexpr ::std::uintptr_t rva = 0x1E305010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberCount"; using Fn = Fn_get_MemberCount; };
    ::System::Int32 get_MemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_MEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_MEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectType { static constexpr ::std::uintptr_t rva = 0x1E305020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectType"; using Fn = Fn_get_ObjectType; };
    ::System::Type* get_ObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_OBJECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_OBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFullTypeNameSetExplicit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFullTypeNameSetExplicit { static constexpr ::std::uintptr_t rva = 0x1E305030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFullTypeNameSetExplicit"; using Fn = Fn_get_IsFullTypeNameSetExplicit; };
    ::System::Boolean get_IsFullTypeNameSetExplicit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ISFULLTYPENAMESETEXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ISFULLTYPENAMESETEXPLICIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAssemblyNameSetExplicit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAssemblyNameSetExplicit { static constexpr ::std::uintptr_t rva = 0x1E305040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAssemblyNameSetExplicit"; using Fn = Fn_get_IsAssemblyNameSetExplicit; };
    ::System::Boolean get_IsAssemblyNameSetExplicit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ISASSEMBLYNAMESETEXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GET_ISASSEMBLYNAMESETEXPLICIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnumerator = ::System::Runtime::Serialization::SerializationInfoEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E305050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Runtime::Serialization::SerializationInfoEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::SerializationInfoEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExpandArrays = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExpandArrays { static constexpr ::std::uintptr_t rva = 0x1E3050F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandArrays"; using Fn = Fn_ExpandArrays; };
    ::System::Void ExpandArrays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_EXPANDARRAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_EXPANDARRAYS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddValue = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AddValue { static constexpr ::std::uintptr_t rva = 0x1E302450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue; };
    ::System::Void AddValue(::System::String* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddValue_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddValue_2 { static constexpr ::std::uintptr_t rva = 0x1E305470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_2; };
    ::System::Void AddValue_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_3 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddValue_3 { static constexpr ::std::uintptr_t rva = 0x1E3054E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_3; };
    ::System::Void AddValue_3(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_4 = ::System::Void (*)(void*, ::System::String*, ::System::Char, const ::MethodInfo*);
    struct Hook_AddValue_4 { static constexpr ::std::uintptr_t rva = 0x1E305550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_4; };
    ::System::Void AddValue_4(::System::String* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_5 = ::System::Void (*)(void*, ::System::String*, ::System::Byte, const ::MethodInfo*);
    struct Hook_AddValue_5 { static constexpr ::std::uintptr_t rva = 0x1E3055C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_5; };
    ::System::Void AddValue_5(::System::String* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_6 = ::System::Void (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*);
    struct Hook_AddValue_6 { static constexpr ::std::uintptr_t rva = 0x1E305630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_6; };
    ::System::Void AddValue_6(::System::String* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_7 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddValue_7 { static constexpr ::std::uintptr_t rva = 0x1E3056A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_7; };
    ::System::Void AddValue_7(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_8 = ::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddValue_8 { static constexpr ::std::uintptr_t rva = 0x1E305710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_8; };
    ::System::Void AddValue_8(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_9 = ::System::Void (*)(void*, ::System::String*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_AddValue_9 { static constexpr ::std::uintptr_t rva = 0x1E305780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_9; };
    ::System::Void AddValue_9(::System::String* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_9);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_10 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddValue_10 { static constexpr ::std::uintptr_t rva = 0x1E3057F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_10; };
    ::System::Void AddValue_10(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_10);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue_11 = ::System::Void (*)(void*, ::System::String*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_AddValue_11 { static constexpr ::std::uintptr_t rva = 0x1E305860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue_11; };
    ::System::Void AddValue_11(::System::String* a1, ::System::DateTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUE_OFFSET_11);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValueInternal = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AddValueInternal { static constexpr ::std::uintptr_t rva = 0x1E3051A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValueInternal"; using Fn = Fn_AddValueInternal; };
    ::System::Void AddValueInternal(::System::String* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_ADDVALUEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateValue = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UpdateValue { static constexpr ::std::uintptr_t rva = 0x1E2FEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateValue"; using Fn = Fn_UpdateValue; };
    ::System::Void UpdateValue(::System::String* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_UPDATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_UPDATEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindElement = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindElement { static constexpr ::std::uintptr_t rva = 0x1E3058D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindElement"; using Fn = Fn_FindElement; };
    ::System::Int32 FindElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_FINDELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_FINDELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetElement = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type**, const ::MethodInfo*);
    struct Hook_GetElement { static constexpr ::std::uintptr_t rva = 0x1E3059B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElement"; using Fn = Fn_GetElement; };
    ::Il2CppObject* GetElement(::System::String* a1, ::System::Type** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetElementNoThrow = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type**, const ::MethodInfo*);
    struct Hook_GetElementNoThrow { static constexpr ::std::uintptr_t rva = 0x1E305AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElementNoThrow"; using Fn = Fn_GetElementNoThrow; };
    ::Il2CppObject* GetElementNoThrow(::System::String* a1, ::System::Type** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETELEMENTNOTHROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETELEMENTNOTHROW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1E301FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::Il2CppObject* GetValue(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetValueNoThrow = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetValueNoThrow { static constexpr ::std::uintptr_t rva = 0x1E301DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueNoThrow"; using Fn = Fn_GetValueNoThrow; };
    ::Il2CppObject* GetValueNoThrow(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETVALUENOTHROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETVALUENOTHROW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBoolean = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBoolean { static constexpr ::std::uintptr_t rva = 0x1E305B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoolean"; using Fn = Fn_GetBoolean; };
    ::System::Boolean GetBoolean(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt32 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInt32 { static constexpr ::std::uintptr_t rva = 0x1E305CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt32"; using Fn = Fn_GetInt32; };
    ::System::Int32 GetInt32(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt64 = ::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInt64 { static constexpr ::std::uintptr_t rva = 0x1E305EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt64"; using Fn = Fn_GetInt64; };
    ::System::Int64 GetInt64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSingle = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSingle { static constexpr ::std::uintptr_t rva = 0x1E306080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSingle"; using Fn = Fn_GetSingle; };
    ::System::Single GetSingle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E306250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONINFO_GETSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializationInfo) == 0x58, "SerializationInfo size mismatch");
static_assert(offsetof(SerializationInfo, m_assemName) == 0x10, "SerializationInfo.m_assemName offset mismatch");
static_assert(offsetof(SerializationInfo, m_nameToIndex) == 0x18, "SerializationInfo.m_nameToIndex offset mismatch");
static_assert(offsetof(SerializationInfo, m_types) == 0x20, "SerializationInfo.m_types offset mismatch");
static_assert(offsetof(SerializationInfo, m_data) == 0x28, "SerializationInfo.m_data offset mismatch");
static_assert(offsetof(SerializationInfo, m_fullTypeName) == 0x30, "SerializationInfo.m_fullTypeName offset mismatch");
static_assert(offsetof(SerializationInfo, objectType) == 0x38, "SerializationInfo.objectType offset mismatch");
static_assert(offsetof(SerializationInfo, m_members) == 0x40, "SerializationInfo.m_members offset mismatch");
static_assert(offsetof(SerializationInfo, m_converter) == 0x48, "SerializationInfo.m_converter offset mismatch");
static_assert(offsetof(SerializationInfo, isAssemblyNameSetExplicit) == 0x50, "SerializationInfo.isAssemblyNameSetExplicit offset mismatch");
static_assert(offsetof(SerializationInfo, isFullTypeNameSetExplicit) == 0x51, "SerializationInfo.isFullTypeNameSetExplicit offset mismatch");
static_assert(offsetof(SerializationInfo, requireSameTokenInPartialTrust) == 0x52, "SerializationInfo.requireSameTokenInPartialTrust offset mismatch");
static_assert(offsetof(SerializationInfo, m_currMember) == 0x54, "SerializationInfo.m_currMember offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
