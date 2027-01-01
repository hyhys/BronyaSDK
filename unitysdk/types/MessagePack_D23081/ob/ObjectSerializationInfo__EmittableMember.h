#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB4EDC0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISPROPERTY_OFFSET UNITYSDK_OFFSET(0x1DB3F230)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISWRITABLE_OFFSET UNITYSDK_OFFSET(0x1DB50090)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISWRITABLE_OFFSET UNITYSDK_OFFSET(0x1DB500A0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISWRITTENBYCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1DB500B0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISWRITTENBYCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1DB500C0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISINITONLY_OFFSET UNITYSDK_OFFSET(0x1DB4D0C0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x1DB500D0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x1DB500E0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_INTKEY_OFFSET UNITYSDK_OFFSET(0x1DB500F0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_INTKEY_OFFSET UNITYSDK_OFFSET(0x1DB50100)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_STRINGKEY_OFFSET UNITYSDK_OFFSET(0x1DB50110)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_STRINGKEY_OFFSET UNITYSDK_OFFSET(0x1DB50120)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1DB3EEA0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_MEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1DB50130)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_FIELDINFO_OFFSET UNITYSDK_OFFSET(0x1DB4D460)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1DB3ED20)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_PROPERTYINFO_OFFSET UNITYSDK_OFFSET(0x1DB4D3A0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1DB43DF0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISEXPLICITCONTRACT_OFFSET UNITYSDK_OFFSET(0x1DB50140)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISEXPLICITCONTRACT_OFFSET UNITYSDK_OFFSET(0x1DB50150)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISPROBLEMATICINITPROPERTY_OFFSET UNITYSDK_OFFSET(0x1DB50160)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISPROBLEMATICINITPROPERTY_OFFSET UNITYSDK_OFFSET(0x1DB50170)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GETMESSAGEPACKFORMATTERATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1DB3EC70)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GETDATAMEMBERATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1DB4E5B0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITLOADVALUE_OFFSET UNITYSDK_OFFSET(0x1DB400A0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_ONTYPECREATED_OFFSET UNITYSDK_OFFSET(0x1DB3E740)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITPRESTOREVALUE_OFFSET UNITYSDK_OFFSET(0x1DB45280)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITSTOREVALUE_OFFSET UNITYSDK_OFFSET(0x1DB43A40)

namespace MessagePack::Internal {
namespace offsets {
struct ObjectSerializationInfo__EmittableMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7357u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_setterHelperDelegate = 0x10u;
    static constexpr ::std::size_t kField_setterHelperField = 0x18u;
    static constexpr ::std::size_t kField_m_StringKey_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MemberInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsWrittenByConstructor_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsReadable_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_IsWritable_k_u_BackingField = 0x32u;
    static constexpr ::std::size_t kField_m_IsExplicitContract_k_u_BackingField = 0x33u;
    static constexpr ::std::size_t kField_m_IntKey_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsProblematicInitProperty_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB4EDC0u;
    static constexpr ::std::uintptr_t kRva_get_IsProperty = 0x1DB3F230u;
    static constexpr ::std::uintptr_t kRva_get_IsWritable = 0x1DB50090u;
    static constexpr ::std::uintptr_t kRva_set_IsWritable = 0x1DB500A0u;
    static constexpr ::std::uintptr_t kRva_get_IsWrittenByConstructor = 0x1DB500B0u;
    static constexpr ::std::uintptr_t kRva_set_IsWrittenByConstructor = 0x1DB500C0u;
    static constexpr ::std::uintptr_t kRva_get_IsInitOnly = 0x1DB4D0C0u;
    static constexpr ::std::uintptr_t kRva_get_IsReadable = 0x1DB500D0u;
    static constexpr ::std::uintptr_t kRva_set_IsReadable = 0x1DB500E0u;
    static constexpr ::std::uintptr_t kRva_get_IntKey = 0x1DB500F0u;
    static constexpr ::std::uintptr_t kRva_set_IntKey = 0x1DB50100u;
    static constexpr ::std::uintptr_t kRva_get_StringKey = 0x1DB50110u;
    static constexpr ::std::uintptr_t kRva_set_StringKey = 0x1DB50120u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1DB3EEA0u;
    static constexpr ::std::uintptr_t kRva_get_MemberInfo = 0x1DB50130u;
    static constexpr ::std::uintptr_t kRva_get_FieldInfo = 0x1DB4D460u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1DB3ED20u;
    static constexpr ::std::uintptr_t kRva_get_PropertyInfo = 0x1DB4D3A0u;
    static constexpr ::std::uintptr_t kRva_get_IsValueType = 0x1DB43DF0u;
    static constexpr ::std::uintptr_t kRva_get_IsExplicitContract = 0x1DB50140u;
    static constexpr ::std::uintptr_t kRva_set_IsExplicitContract = 0x1DB50150u;
    static constexpr ::std::uintptr_t kRva_get_IsProblematicInitProperty = 0x1DB50160u;
    static constexpr ::std::uintptr_t kRva_set_IsProblematicInitProperty = 0x1DB50170u;
    static constexpr ::std::uintptr_t kRva_GetMessagePackFormatterAttribute = 0x1DB3EC70u;
    static constexpr ::std::uintptr_t kRva_GetDataMemberAttribute = 0x1DB4E5B0u;
    static constexpr ::std::uintptr_t kRva_EmitLoadValue = 0x1DB400A0u;
    static constexpr ::std::uintptr_t kRva_OnTypeCreated = 0x1DB3E740u;
    static constexpr ::std::uintptr_t kRva_EmitPreStoreValue = 0x1DB45280u;
    static constexpr ::std::uintptr_t kRva_EmitStoreValue = 0x1DB43A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectSerializationInfo__EmittableMember_TypeDefinitionIndex = 7357u;
#pragma pack(push, 1)
class ObjectSerializationInfo__EmittableMember : public ::Il2CppObject {
public:
    using PropertySetterHelperForStructs_2 = ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember__PropertySetterHelperForStructs_2;
    using u_u_c = ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember__u_u_c;
    ::System::Delegate* setterHelperDelegate; // 0x10
    ::System::Reflection::Emit::FieldBuilder* setterHelperField; // 0x18
    ::System::String* m_StringKey_k_u_BackingField; // 0x20
    ::System::Reflection::MemberInfo* m_MemberInfo_k_u_BackingField; // 0x28
    ::System::Boolean m_IsWrittenByConstructor_k_u_BackingField; // 0x30
    ::System::Boolean m_IsReadable_k_u_BackingField; // 0x31
    ::System::Boolean m_IsWritable_k_u_BackingField; // 0x32
    ::System::Boolean m_IsExplicitContract_k_u_BackingField; // 0x33
    ::System::Int32 m_IntKey_k_u_BackingField; // 0x34
    ::System::Boolean m_IsProblematicInitProperty_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB4EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProperty { static constexpr ::std::uintptr_t rva = 0x1DB3F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProperty"; using Fn = Fn_get_IsProperty; };
    ::System::Boolean get_IsProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWritable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWritable { static constexpr ::std::uintptr_t rva = 0x1DB50090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWritable"; using Fn = Fn_get_IsWritable; };
    ::System::Boolean get_IsWritable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISWRITABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISWRITABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWritable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWritable { static constexpr ::std::uintptr_t rva = 0x1DB500A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWritable"; using Fn = Fn_set_IsWritable; };
    ::System::Void set_IsWritable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISWRITABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISWRITABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWrittenByConstructor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWrittenByConstructor { static constexpr ::std::uintptr_t rva = 0x1DB500B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWrittenByConstructor"; using Fn = Fn_get_IsWrittenByConstructor; };
    ::System::Boolean get_IsWrittenByConstructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISWRITTENBYCONSTRUCTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISWRITTENBYCONSTRUCTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWrittenByConstructor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWrittenByConstructor { static constexpr ::std::uintptr_t rva = 0x1DB500C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWrittenByConstructor"; using Fn = Fn_set_IsWrittenByConstructor; };
    ::System::Void set_IsWrittenByConstructor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISWRITTENBYCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISWRITTENBYCONSTRUCTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInitOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitOnly { static constexpr ::std::uintptr_t rva = 0x1DB4D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitOnly"; using Fn = Fn_get_IsInitOnly; };
    ::System::Boolean get_IsInitOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISINITONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISINITONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReadable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadable { static constexpr ::std::uintptr_t rva = 0x1DB500D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReadable"; using Fn = Fn_get_IsReadable; };
    ::System::Boolean get_IsReadable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISREADABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISREADABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReadable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReadable { static constexpr ::std::uintptr_t rva = 0x1DB500E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReadable"; using Fn = Fn_set_IsReadable; };
    ::System::Void set_IsReadable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISREADABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISREADABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntKey { static constexpr ::std::uintptr_t rva = 0x1DB500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntKey"; using Fn = Fn_get_IntKey; };
    ::System::Int32 get_IntKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_INTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_INTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntKey = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IntKey { static constexpr ::std::uintptr_t rva = 0x1DB50100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntKey"; using Fn = Fn_set_IntKey; };
    ::System::Void set_IntKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_INTKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_INTKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StringKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringKey { static constexpr ::std::uintptr_t rva = 0x1DB50110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringKey"; using Fn = Fn_get_StringKey; };
    ::System::String* get_StringKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_STRINGKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_STRINGKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StringKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_StringKey { static constexpr ::std::uintptr_t rva = 0x1DB50120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StringKey"; using Fn = Fn_set_StringKey; };
    ::System::Void set_StringKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_STRINGKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_STRINGKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1DB3EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberInfo = ::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberInfo { static constexpr ::std::uintptr_t rva = 0x1DB50130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberInfo"; using Fn = Fn_get_MemberInfo; };
    ::System::Reflection::MemberInfo* get_MemberInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_MEMBERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_MEMBERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldInfo = ::System::Reflection::FieldInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldInfo { static constexpr ::std::uintptr_t rva = 0x1DB4D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldInfo"; using Fn = Fn_get_FieldInfo; };
    ::System::Reflection::FieldInfo* get_FieldInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_FIELDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_FIELDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1DB3ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyInfo = ::System::Reflection::PropertyInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyInfo { static constexpr ::std::uintptr_t rva = 0x1DB4D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyInfo"; using Fn = Fn_get_PropertyInfo; };
    ::System::Reflection::PropertyInfo* get_PropertyInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_PROPERTYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_PROPERTYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValueType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValueType { static constexpr ::std::uintptr_t rva = 0x1DB43DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValueType"; using Fn = Fn_get_IsValueType; };
    ::System::Boolean get_IsValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISVALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExplicitContract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExplicitContract { static constexpr ::std::uintptr_t rva = 0x1DB50140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExplicitContract"; using Fn = Fn_get_IsExplicitContract; };
    ::System::Boolean get_IsExplicitContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISEXPLICITCONTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISEXPLICITCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExplicitContract = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExplicitContract { static constexpr ::std::uintptr_t rva = 0x1DB50150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExplicitContract"; using Fn = Fn_set_IsExplicitContract; };
    ::System::Void set_IsExplicitContract(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISEXPLICITCONTRACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISEXPLICITCONTRACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsProblematicInitProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProblematicInitProperty { static constexpr ::std::uintptr_t rva = 0x1DB50160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProblematicInitProperty"; using Fn = Fn_get_IsProblematicInitProperty; };
    ::System::Boolean get_IsProblematicInitProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISPROBLEMATICINITPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GET_ISPROBLEMATICINITPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsProblematicInitProperty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsProblematicInitProperty { static constexpr ::std::uintptr_t rva = 0x1DB50170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsProblematicInitProperty"; using Fn = Fn_set_IsProblematicInitProperty; };
    ::System::Void set_IsProblematicInitProperty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISPROBLEMATICINITPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_SET_ISPROBLEMATICINITPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMessagePackFormatterAttribute = ::MessagePack::MessagePackFormatterAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMessagePackFormatterAttribute { static constexpr ::std::uintptr_t rva = 0x1DB3EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessagePackFormatterAttribute"; using Fn = Fn_GetMessagePackFormatterAttribute; };
    ::MessagePack::MessagePackFormatterAttribute* GetMessagePackFormatterAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GETMESSAGEPACKFORMATTERATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackFormatterAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GETMESSAGEPACKFORMATTERATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDataMemberAttribute = ::System::Runtime::Serialization::DataMemberAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDataMemberAttribute { static constexpr ::std::uintptr_t rva = 0x1DB4E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataMemberAttribute"; using Fn = Fn_GetDataMemberAttribute; };
    ::System::Runtime::Serialization::DataMemberAttribute* GetDataMemberAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GETDATAMEMBERATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::DataMemberAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_GETDATAMEMBERATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitLoadValue = ::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*);
    struct Hook_EmitLoadValue { static constexpr ::std::uintptr_t rva = 0x1DB400A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoadValue"; using Fn = Fn_EmitLoadValue; };
    ::System::Void EmitLoadValue(::System::Reflection::Emit::ILGenerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITLOADVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITLOADVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTypeCreated = ::System::Void (*)(void*, ::System::Reflection::TypeInfo*, const ::MethodInfo*);
    struct Hook_OnTypeCreated { static constexpr ::std::uintptr_t rva = 0x1DB3E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTypeCreated"; using Fn = Fn_OnTypeCreated; };
    ::System::Void OnTypeCreated(::System::Reflection::TypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_ONTYPECREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_ONTYPECREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitPreStoreValue = ::System::Void (*)(void*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_EmitPreStoreValue { static constexpr ::std::uintptr_t rva = 0x1DB45280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitPreStoreValue"; using Fn = Fn_EmitPreStoreValue; };
    ::System::Void EmitPreStoreValue(::System::Reflection::Emit::TypeBuilder* a1, ::System::Reflection::Emit::ILGenerator* a2, ::System::Reflection::Emit::LocalBuilder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITPRESTOREVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::TypeBuilder*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITPRESTOREVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EmitStoreValue = ::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::TypeBuilder*, const ::MethodInfo*);
    struct Hook_EmitStoreValue { static constexpr ::std::uintptr_t rva = 0x1DB43A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitStoreValue"; using Fn = Fn_EmitStoreValue; };
    ::System::Void EmitStoreValue(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::Emit::TypeBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITSTOREVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::TypeBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_EMITSTOREVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectSerializationInfo__EmittableMember) == 0x40, "ObjectSerializationInfo__EmittableMember size mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, setterHelperDelegate) == 0x10, "ObjectSerializationInfo__EmittableMember.setterHelperDelegate offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, setterHelperField) == 0x18, "ObjectSerializationInfo__EmittableMember.setterHelperField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, m_StringKey_k_u_BackingField) == 0x20, "ObjectSerializationInfo__EmittableMember.m_StringKey_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, m_MemberInfo_k_u_BackingField) == 0x28, "ObjectSerializationInfo__EmittableMember.m_MemberInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, m_IsWrittenByConstructor_k_u_BackingField) == 0x30, "ObjectSerializationInfo__EmittableMember.m_IsWrittenByConstructor_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, m_IsReadable_k_u_BackingField) == 0x31, "ObjectSerializationInfo__EmittableMember.m_IsReadable_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, m_IsWritable_k_u_BackingField) == 0x32, "ObjectSerializationInfo__EmittableMember.m_IsWritable_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, m_IsExplicitContract_k_u_BackingField) == 0x33, "ObjectSerializationInfo__EmittableMember.m_IsExplicitContract_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, m_IntKey_k_u_BackingField) == 0x34, "ObjectSerializationInfo__EmittableMember.m_IntKey_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMember, m_IsProblematicInitProperty_k_u_BackingField) == 0x38, "ObjectSerializationInfo__EmittableMember.m_IsProblematicInitProperty_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
