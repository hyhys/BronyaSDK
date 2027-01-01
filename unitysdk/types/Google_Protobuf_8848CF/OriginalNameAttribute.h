#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D83C1D0)
#define GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D83C190)
#define GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1D83C1A0)
#define GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_GET_PREFERREDALIAS_OFFSET UNITYSDK_OFFSET(0x1D83C1B0)
#define GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_SET_PREFERREDALIAS_OFFSET UNITYSDK_OFFSET(0x1D83C1C0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct OriginalNameAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5574u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PreferredAlias_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D83C1D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D83C190u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1D83C1A0u;
    static constexpr ::std::uintptr_t kRva_get_PreferredAlias = 0x1D83C1B0u;
    static constexpr ::std::uintptr_t kRva_set_PreferredAlias = 0x1D83C1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OriginalNameAttribute_TypeDefinitionIndex = 5574u;
#pragma pack(push, 1)
class OriginalNameAttribute : public ::System::Attribute {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::Boolean m_PreferredAlias_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D83C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D83C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1D83C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreferredAlias = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreferredAlias { static constexpr ::std::uintptr_t rva = 0x1D83C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreferredAlias"; using Fn = Fn_get_PreferredAlias; };
    ::System::Boolean get_PreferredAlias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_GET_PREFERREDALIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_GET_PREFERREDALIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreferredAlias = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreferredAlias { static constexpr ::std::uintptr_t rva = 0x1D83C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreferredAlias"; using Fn = Fn_set_PreferredAlias; };
    ::System::Void set_PreferredAlias(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_SET_PREFERREDALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ORIGINALNAMEATTRIBUTE_SET_PREFERREDALIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OriginalNameAttribute) == 0x20, "OriginalNameAttribute size mismatch");
static_assert(offsetof(OriginalNameAttribute, m_Name_k_u_BackingField) == 0x10, "OriginalNameAttribute.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(OriginalNameAttribute, m_PreferredAlias_k_u_BackingField) == 0x18, "OriginalNameAttribute.m_PreferredAlias_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
