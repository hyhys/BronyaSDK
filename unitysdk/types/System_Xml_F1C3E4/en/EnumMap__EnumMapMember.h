#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x210A2D80)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_XMLNAME_OFFSET UNITYSDK_OFFSET(0x210A2D90)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_ENUMNAME_OFFSET UNITYSDK_OFFSET(0x210A2DA0)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x210A2DB0)

namespace System::Xml::Serialization {
namespace offsets {
struct EnumMap__EnumMapMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2061u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__enumName = 0x10u;
    static constexpr ::std::size_t kField__xmlName = 0x18u;
    static constexpr ::std::size_t kField__value_ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210A2D80u;
    static constexpr ::std::uintptr_t kRva_get_XmlName = 0x210A2D90u;
    static constexpr ::std::uintptr_t kRva_get_EnumName = 0x210A2DA0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x210A2DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumMap__EnumMapMember_TypeDefinitionIndex = 2061u;
#pragma pack(push, 1)
class EnumMap__EnumMapMember : public ::Il2CppObject {
public:
    ::System::String* _enumName; // 0x10
    ::System::String* _xmlName; // 0x18
    ::System::Int64 _value_; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210A2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_XmlName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlName { static constexpr ::std::uintptr_t rva = 0x210A2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlName"; using Fn = Fn_get_XmlName; };
    ::System::String* get_XmlName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_XMLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_XMLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnumName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnumName { static constexpr ::std::uintptr_t rva = 0x210A2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnumName"; using Fn = Fn_get_EnumName; };
    ::System::String* get_EnumName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_ENUMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_ENUMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x210A2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Int64 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_ENUMMAP_ENUMMAPMEMBER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumMap__EnumMapMember) == 0x28, "EnumMap__EnumMapMember size mismatch");
static_assert(offsetof(EnumMap__EnumMapMember, _enumName) == 0x10, "EnumMap__EnumMapMember._enumName offset mismatch");
static_assert(offsetof(EnumMap__EnumMapMember, _xmlName) == 0x18, "EnumMap__EnumMapMember._xmlName offset mismatch");
static_assert(offsetof(EnumMap__EnumMapMember, _value_) == 0x20, "EnumMap__EnumMapMember._value_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
