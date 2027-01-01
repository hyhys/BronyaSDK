#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x210E58C0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x210E5900)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x210E5910)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x210E5920)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x210E5930)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x210D4090)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x210E5CE0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x210D3100)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUE_OFFSET UNITYSDK_OFFSET(0x210D45E0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x210D3830)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_INITMEMBER_OFFSET UNITYSDK_OFFSET(0x210E5940)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_TYPEDATA_OFFSET UNITYSDK_OFFSET(0x210E5F30)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_TYPEDATA_OFFSET UNITYSDK_OFFSET(0x210E5F40)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x210E5F50)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x210E5F60)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_GLOBALINDEX_OFFSET UNITYSDK_OFFSET(0x210E5F70)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_GLOBALINDEX_OFFSET UNITYSDK_OFFSET(0x210E5F80)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_ISOPTIONALVALUETYPE_OFFSET UNITYSDK_OFFSET(0x210D47D0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_ISOPTIONALVALUETYPE_OFFSET UNITYSDK_OFFSET(0x210E5F90)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_ISRETURNVALUE_OFFSET UNITYSDK_OFFSET(0x210CA7E0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_ISRETURNVALUE_OFFSET UNITYSDK_OFFSET(0x210BD830)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_CHECKOPTIONALVALUETYPE_OFFSET UNITYSDK_OFFSET(0x210BAD90)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUESPECIFIED_OFFSET UNITYSDK_OFFSET(0x210E1870)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUESPECIFIED_OFFSET UNITYSDK_OFFSET(0x210D47E0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2047u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__shouldSerialize = 0x10u;
    static constexpr ::std::size_t kField__member = 0x18u;
    static constexpr ::std::size_t kField__typeData = 0x20u;
    static constexpr ::std::size_t kField__specifiedMember = 0x28u;
    static constexpr ::std::size_t kField__defaultValue = 0x30u;
    static constexpr ::std::size_t kField__name = 0x38u;
    static constexpr ::std::size_t kField__flags = 0x40u;
    static constexpr ::std::size_t kField__index = 0x44u;
    static constexpr ::std::size_t kField__globalIndex = 0x48u;
    static constexpr ::std::size_t kField__specifiedGlobalIndex = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210E58C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x210E5900u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x210E5910u;
    static constexpr ::std::uintptr_t kRva_get_DefaultValue = 0x210E5920u;
    static constexpr ::std::uintptr_t kRva_set_DefaultValue = 0x210E5930u;
    static constexpr ::std::uintptr_t kRva_IsReadOnly = 0x210D4090u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x210E5CE0u;
    static constexpr ::std::uintptr_t kRva_GetValue_2 = 0x210D3100u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x210D45E0u;
    static constexpr ::std::uintptr_t kRva_SetValue_2 = 0x210D3830u;
    static constexpr ::std::uintptr_t kRva_InitMember = 0x210E5940u;
    static constexpr ::std::uintptr_t kRva_get_TypeData = 0x210E5F30u;
    static constexpr ::std::uintptr_t kRva_set_TypeData = 0x210E5F40u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x210E5F50u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0x210E5F60u;
    static constexpr ::std::uintptr_t kRva_get_GlobalIndex = 0x210E5F70u;
    static constexpr ::std::uintptr_t kRva_set_GlobalIndex = 0x210E5F80u;
    static constexpr ::std::uintptr_t kRva_get_IsOptionalValueType = 0x210D47D0u;
    static constexpr ::std::uintptr_t kRva_set_IsOptionalValueType = 0x210E5F90u;
    static constexpr ::std::uintptr_t kRva_get_IsReturnValue = 0x210CA7E0u;
    static constexpr ::std::uintptr_t kRva_set_IsReturnValue = 0x210BD830u;
    static constexpr ::std::uintptr_t kRva_CheckOptionalValueType = 0x210BAD90u;
    static constexpr ::std::uintptr_t kRva_GetValueSpecified = 0x210E1870u;
    static constexpr ::std::uintptr_t kRva_SetValueSpecified = 0x210D47E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapMember_TypeDefinitionIndex = 2047u;
#pragma pack(push, 1)
class XmlTypeMapMember : public ::Il2CppObject {
public:
    ::System::Reflection::MethodInfo_* _shouldSerialize; // 0x10
    ::System::Reflection::MemberInfo* _member; // 0x18
    ::System::Xml::Serialization::TypeData* _typeData; // 0x20
    ::System::Reflection::MemberInfo* _specifiedMember; // 0x28
    ::Il2CppObject* _defaultValue; // 0x30
    ::System::String* _name; // 0x38
    ::System::Int32 _flags; // 0x40
    ::System::Int32 _index; // 0x44
    ::System::Int32 _globalIndex; // 0x48
    ::System::Int32 _specifiedGlobalIndex; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210E58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x210E5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x210E5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultValue { static constexpr ::std::uintptr_t rva = 0x210E5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultValue"; using Fn = Fn_get_DefaultValue; };
    ::Il2CppObject* get_DefaultValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_DEFAULTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_DEFAULTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DefaultValue { static constexpr ::std::uintptr_t rva = 0x210E5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultValue"; using Fn = Fn_set_DefaultValue; };
    ::System::Void set_DefaultValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_DEFAULTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_DEFAULTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsReadOnly = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x210D4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReadOnly"; using Fn = Fn_IsReadOnly; };
    ::System::Boolean IsReadOnly(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_ISREADONLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue = ::Il2CppObject* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x210E5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    static ::Il2CppObject* GetValue(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetValue_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValue_2 { static constexpr ::std::uintptr_t rva = 0x210D3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue_2; };
    ::Il2CppObject* GetValue_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x210D45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetValue_2 = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue_2 { static constexpr ::std::uintptr_t rva = 0x210D3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue_2; };
    static ::System::Void SetValue_2(::Il2CppObject* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InitMember = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_InitMember { static constexpr ::std::uintptr_t rva = 0x210E5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMember"; using Fn = Fn_InitMember; };
    ::System::Void InitMember(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_INITMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_INITMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeData = ::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeData { static constexpr ::std::uintptr_t rva = 0x210E5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeData"; using Fn = Fn_get_TypeData; };
    ::System::Xml::Serialization::TypeData* get_TypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_TYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_TYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeData = ::System::Void (*)(void*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*);
    struct Hook_set_TypeData { static constexpr ::std::uintptr_t rva = 0x210E5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeData"; using Fn = Fn_set_TypeData; };
    ::System::Void set_TypeData(::System::Xml::Serialization::TypeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_TYPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_TYPEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x210E5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0x210E5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalIndex { static constexpr ::std::uintptr_t rva = 0x210E5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalIndex"; using Fn = Fn_get_GlobalIndex; };
    ::System::Int32 get_GlobalIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_GLOBALINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_GLOBALINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GlobalIndex { static constexpr ::std::uintptr_t rva = 0x210E5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalIndex"; using Fn = Fn_set_GlobalIndex; };
    ::System::Void set_GlobalIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_GLOBALINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_GLOBALINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOptionalValueType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOptionalValueType { static constexpr ::std::uintptr_t rva = 0x210D47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOptionalValueType"; using Fn = Fn_get_IsOptionalValueType; };
    ::System::Boolean get_IsOptionalValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_ISOPTIONALVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_ISOPTIONALVALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOptionalValueType = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOptionalValueType { static constexpr ::std::uintptr_t rva = 0x210E5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOptionalValueType"; using Fn = Fn_set_IsOptionalValueType; };
    ::System::Void set_IsOptionalValueType(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_ISOPTIONALVALUETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_ISOPTIONALVALUETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReturnValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReturnValue { static constexpr ::std::uintptr_t rva = 0x210CA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReturnValue"; using Fn = Fn_get_IsReturnValue; };
    ::System::Boolean get_IsReturnValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_ISRETURNVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GET_ISRETURNVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReturnValue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReturnValue { static constexpr ::std::uintptr_t rva = 0x210BD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReturnValue"; using Fn = Fn_set_IsReturnValue; };
    ::System::Void set_IsReturnValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_ISRETURNVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SET_ISRETURNVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckOptionalValueType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CheckOptionalValueType { static constexpr ::std::uintptr_t rva = 0x210BAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOptionalValueType"; using Fn = Fn_CheckOptionalValueType; };
    ::System::Void CheckOptionalValueType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_CHECKOPTIONALVALUETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_CHECKOPTIONALVALUETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValueSpecified = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetValueSpecified { static constexpr ::std::uintptr_t rva = 0x210E1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueSpecified"; using Fn = Fn_GetValueSpecified; };
    ::System::Boolean GetValueSpecified(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUESPECIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_GETVALUESPECIFIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValueSpecified = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetValueSpecified { static constexpr ::std::uintptr_t rva = 0x210D47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueSpecified"; using Fn = Fn_SetValueSpecified; };
    ::System::Void SetValueSpecified(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUESPECIFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBER_SETVALUESPECIFIED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapMember) == 0x50, "XmlTypeMapMember size mismatch");
static_assert(offsetof(XmlTypeMapMember, _shouldSerialize) == 0x10, "XmlTypeMapMember._shouldSerialize offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _member) == 0x18, "XmlTypeMapMember._member offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _typeData) == 0x20, "XmlTypeMapMember._typeData offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _specifiedMember) == 0x28, "XmlTypeMapMember._specifiedMember offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _defaultValue) == 0x30, "XmlTypeMapMember._defaultValue offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _name) == 0x38, "XmlTypeMapMember._name offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _flags) == 0x40, "XmlTypeMapMember._flags offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _index) == 0x44, "XmlTypeMapMember._index offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _globalIndex) == 0x48, "XmlTypeMapMember._globalIndex offset mismatch");
static_assert(offsetof(XmlTypeMapMember, _specifiedGlobalIndex) == 0x4C, "XmlTypeMapMember._specifiedGlobalIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
