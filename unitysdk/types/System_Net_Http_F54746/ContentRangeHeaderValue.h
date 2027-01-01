#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x20FF8A10)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_FROM_OFFSET UNITYSDK_OFFSET(0x20FF8A20)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_FROM_OFFSET UNITYSDK_OFFSET(0x20FF8A30)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x20FF8A40)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x20FF8A50)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_TO_OFFSET UNITYSDK_OFFSET(0x20FF8A60)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_TO_OFFSET UNITYSDK_OFFSET(0x20FF8A70)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_UNIT_OFFSET UNITYSDK_OFFSET(0x20FF8A80)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x20FF8A90)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20FF8B30)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20FF8C10)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x20FF8DA0)
#define SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20FF93F0)

namespace System::Net::Http::Headers {
namespace offsets {
struct ContentRangeHeaderValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3783u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unit = 0x10u;
    static constexpr ::std::size_t kField_m_Length_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_To_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_From_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FF8A10u;
    static constexpr ::std::uintptr_t kRva_get_From = 0x20FF8A20u;
    static constexpr ::std::uintptr_t kRva_set_From = 0x20FF8A30u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x20FF8A40u;
    static constexpr ::std::uintptr_t kRva_set_Length = 0x20FF8A50u;
    static constexpr ::std::uintptr_t kRva_get_To = 0x20FF8A60u;
    static constexpr ::std::uintptr_t kRva_set_To = 0x20FF8A70u;
    static constexpr ::std::uintptr_t kRva_get_Unit = 0x20FF8A80u;
    static constexpr ::std::uintptr_t kRva_System_ICloneable_Clone = 0x20FF8A90u;
    static constexpr int kSlot_System_ICloneable_Clone = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20FF8B30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20FF8C10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x20FF8DA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20FF93F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContentRangeHeaderValue_TypeDefinitionIndex = 3783u;
#pragma pack(push, 1)
class ContentRangeHeaderValue : public ::Il2CppObject {
public:
    ::System::String* unit; // 0x10
    ::std::uint8_t m_Length_k_u_BackingField[0x10]; // 0x18 (opaque: System.Nullable<System.Int64>)
    ::std::uint8_t m_To_k_u_BackingField[0x10]; // 0x28 (opaque: System.Nullable<System.Int64>)
    ::std::uint8_t m_From_k_u_BackingField[0x10]; // 0x38 (opaque: System.Nullable<System.Int64>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FF8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_From = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_From { static constexpr ::std::uintptr_t rva = 0x20FF8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_From"; using Fn = Fn_get_From; };
    ::Il2CppObject* get_From(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_FROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_FROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_From = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_From { static constexpr ::std::uintptr_t rva = 0x20FF8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_From"; using Fn = Fn_set_From; };
    ::System::Void set_From(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_FROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_FROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Length = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x20FF8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::Il2CppObject* get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_LENGTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Length = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Length { static constexpr ::std::uintptr_t rva = 0x20FF8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Length"; using Fn = Fn_set_Length; };
    ::System::Void set_Length(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_LENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_LENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_To = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_To { static constexpr ::std::uintptr_t rva = 0x20FF8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_To"; using Fn = Fn_get_To; };
    ::Il2CppObject* get_To(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_TO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_TO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_To = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_To { static constexpr ::std::uintptr_t rva = 0x20FF8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_To"; using Fn = Fn_set_To; };
    ::System::Void set_To(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_TO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SET_TO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Unit = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unit { static constexpr ::std::uintptr_t rva = 0x20FF8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unit"; using Fn = Fn_get_Unit; };
    ::System::String* get_Unit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_UNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GET_UNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_ICloneable_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ICloneable_Clone { static constexpr ::std::uintptr_t rva = 0x20FF8A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.ICloneable.Clone"; using Fn = Fn_System_ICloneable_Clone; };
    ::Il2CppObject* System_ICloneable_Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_ICloneable_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20FF8B30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20FF8C10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Net::Http::Headers::ContentRangeHeaderValue**, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x20FF8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Net::Http::Headers::ContentRangeHeaderValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Net::Http::Headers::ContentRangeHeaderValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20FF93F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_CONTENTRANGEHEADERVALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContentRangeHeaderValue) == 0x48, "ContentRangeHeaderValue size mismatch");
static_assert(offsetof(ContentRangeHeaderValue, unit) == 0x10, "ContentRangeHeaderValue.unit offset mismatch");
static_assert(offsetof(ContentRangeHeaderValue, m_Length_k_u_BackingField) == 0x18, "ContentRangeHeaderValue.m_Length_k_u_BackingField offset mismatch");
static_assert(offsetof(ContentRangeHeaderValue, m_To_k_u_BackingField) == 0x28, "ContentRangeHeaderValue.m_To_k_u_BackingField offset mismatch");
static_assert(offsetof(ContentRangeHeaderValue, m_From_k_u_BackingField) == 0x38, "ContentRangeHeaderValue.m_From_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
