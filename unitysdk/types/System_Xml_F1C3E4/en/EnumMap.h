#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ob/ObjectMap.h"

#define SYSTEM_XML_SERIALIZATION_ENUMMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x210A1F90)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ISFLAGS_OFFSET UNITYSDK_OFFSET(0x210A20F0)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ENUMNAMES_OFFSET UNITYSDK_OFFSET(0x210A2100)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_XMLNAMES_OFFSET UNITYSDK_OFFSET(0x210A2110)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x210A2120)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GETXMLNAME_OFFSET UNITYSDK_OFFSET(0x210A2130)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GETENUMNAME_OFFSET UNITYSDK_OFFSET(0x210A2920)

namespace System::Xml::Serialization {
namespace offsets {
struct EnumMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2060u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__xmlNames = 0x10u;
    static constexpr ::std::size_t kField__values = 0x18u;
    static constexpr ::std::size_t kField__members = 0x20u;
    static constexpr ::std::size_t kField__enumNames = 0x28u;
    static constexpr ::std::size_t kField__isFlags = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210A1F90u;
    static constexpr ::std::uintptr_t kRva_get_IsFlags = 0x210A20F0u;
    static constexpr ::std::uintptr_t kRva_get_EnumNames = 0x210A2100u;
    static constexpr ::std::uintptr_t kRva_get_XmlNames = 0x210A2110u;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x210A2120u;
    static constexpr ::std::uintptr_t kRva_GetXmlName = 0x210A2130u;
    static constexpr ::std::uintptr_t kRva_GetEnumName = 0x210A2920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumMap_TypeDefinitionIndex = 2060u;
#pragma pack(push, 1)
class EnumMap : public ::System::Xml::Serialization::ObjectMap {
public:
    using EnumMapMember = ::System::Xml::Serialization::EnumMap__EnumMapMember;
    ::Il2CppArray<::System::String*>* _xmlNames; // 0x10
    ::Il2CppArray<::System::Int64>* _values; // 0x18
    ::Il2CppArray<::System::Xml::Serialization::EnumMap__EnumMapMember*>* _members; // 0x20
    ::Il2CppArray<::System::String*>* _enumNames; // 0x28
    ::System::Boolean _isFlags; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Xml::Serialization::EnumMap__EnumMapMember*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210A1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Xml::Serialization::EnumMap__EnumMapMember*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Xml::Serialization::EnumMap__EnumMapMember*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsFlags = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFlags { static constexpr ::std::uintptr_t rva = 0x210A20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFlags"; using Fn = Fn_get_IsFlags; };
    ::System::Boolean get_IsFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ISFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ISFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnumNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnumNames { static constexpr ::std::uintptr_t rva = 0x210A2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnumNames"; using Fn = Fn_get_EnumNames; };
    ::Il2CppArray<::System::String*>* get_EnumNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ENUMNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ENUMNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlNames { static constexpr ::std::uintptr_t rva = 0x210A2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlNames"; using Fn = Fn_get_XmlNames; };
    ::Il2CppArray<::System::String*>* get_XmlNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_XMLNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_XMLNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Values = ::Il2CppArray<::System::Int64>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x210A2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::Il2CppArray<::System::Int64>* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int64>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetXmlName = ::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetXmlName { static constexpr ::std::uintptr_t rva = 0x210A2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlName"; using Fn = Fn_GetXmlName; };
    ::System::String* GetXmlName(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_GETXMLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_GETXMLNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEnumName = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEnumName { static constexpr ::std::uintptr_t rva = 0x210A2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumName"; using Fn = Fn_GetEnumName; };
    ::System::String* GetEnumName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_GETENUMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_GETENUMNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumMap) == 0x38, "EnumMap size mismatch");
static_assert(offsetof(EnumMap, _xmlNames) == 0x10, "EnumMap._xmlNames offset mismatch");
static_assert(offsetof(EnumMap, _values) == 0x18, "EnumMap._values offset mismatch");
static_assert(offsetof(EnumMap, _members) == 0x20, "EnumMap._members offset mismatch");
static_assert(offsetof(EnumMap, _enumNames) == 0x28, "EnumMap._enumNames offset mismatch");
static_assert(offsetof(EnumMap, _isFlags) == 0x30, "EnumMap._isFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
