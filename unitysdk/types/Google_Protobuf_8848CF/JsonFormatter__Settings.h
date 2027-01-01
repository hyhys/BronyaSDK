#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8051E0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8053B0)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D805590)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1D805650)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1D805180)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0x1D805560)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_TYPEREGISTRY_OFFSET UNITYSDK_OFFSET(0x1D805570)
#define GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATENUMSASINTEGERS_OFFSET UNITYSDK_OFFSET(0x1D805580)

namespace Google::Protobuf {
namespace offsets {
struct JsonFormatter__Settings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5420u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeRegistry_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FormatDefaultValues_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FormatEnumsAsIntegers_k_u_BackingField = 0x19u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x13660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D8051E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8053B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D805590u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1D805650u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1D805180u;
    static constexpr ::std::uintptr_t kRva_get_FormatDefaultValues = 0x1D805560u;
    static constexpr ::std::uintptr_t kRva_get_TypeRegistry = 0x1D805570u;
    static constexpr ::std::uintptr_t kRva_get_FormatEnumsAsIntegers = 0x1D805580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonFormatter__Settings_TypeDefinitionIndex = 5420u;
#pragma pack(push, 1)
class JsonFormatter__Settings : public ::Il2CppObject {
public:
    ::Google::Protobuf::Reflection::TypeRegistry* m_TypeRegistry_k_u_BackingField; // 0x10
    ::System::Boolean m_FormatDefaultValues_k_u_BackingField; // 0x18
    ::System::Boolean m_FormatEnumsAsIntegers_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Google::Protobuf::JsonFormatter__Settings** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::Google::Protobuf::JsonFormatter__Settings**>(::Il2CppClass::GetStaticFieldFromIndex(JsonFormatter__Settings_TypeDefinitionIndex, 0x13660u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D8051E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8053B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::Google::Protobuf::Reflection::TypeRegistry*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D805590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::Google::Protobuf::Reflection::TypeRegistry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Google::Protobuf::Reflection::TypeRegistry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Boolean, ::Google::Protobuf::Reflection::TypeRegistry*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1D805650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Boolean a1, ::Google::Protobuf::Reflection::TypeRegistry* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Google::Protobuf::Reflection::TypeRegistry*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Default = ::Google::Protobuf::JsonFormatter__Settings* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1D805180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::Google::Protobuf::JsonFormatter__Settings* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::JsonFormatter__Settings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_FormatDefaultValues = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormatDefaultValues { static constexpr ::std::uintptr_t rva = 0x1D805560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormatDefaultValues"; using Fn = Fn_get_FormatDefaultValues; };
    ::System::Boolean get_FormatDefaultValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATDEFAULTVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATDEFAULTVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeRegistry = ::Google::Protobuf::Reflection::TypeRegistry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeRegistry { static constexpr ::std::uintptr_t rva = 0x1D805570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeRegistry"; using Fn = Fn_get_TypeRegistry; };
    ::Google::Protobuf::Reflection::TypeRegistry* get_TypeRegistry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_TYPEREGISTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::TypeRegistry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_TYPEREGISTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormatEnumsAsIntegers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormatEnumsAsIntegers { static constexpr ::std::uintptr_t rva = 0x1D805580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormatEnumsAsIntegers"; using Fn = Fn_get_FormatEnumsAsIntegers; };
    ::System::Boolean get_FormatEnumsAsIntegers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATENUMSASINTEGERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_JSONFORMATTER_SETTINGS_GET_FORMATENUMSASINTEGERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonFormatter__Settings) == 0x20, "JsonFormatter__Settings size mismatch");
static_assert(offsetof(JsonFormatter__Settings, m_TypeRegistry_k_u_BackingField) == 0x10, "JsonFormatter__Settings.m_TypeRegistry_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonFormatter__Settings, m_FormatDefaultValues_k_u_BackingField) == 0x18, "JsonFormatter__Settings.m_FormatDefaultValues_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonFormatter__Settings, m_FormatEnumsAsIntegers_k_u_BackingField) == 0x19, "JsonFormatter__Settings.m_FormatEnumsAsIntegers_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
