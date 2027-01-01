#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35D910)
#define NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_GET_WRITEDATA_OFFSET UNITYSDK_OFFSET(0x1E35D8D0)
#define NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_SET_WRITEDATA_OFFSET UNITYSDK_OFFSET(0x1E35D8E0)
#define NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_GET_READDATA_OFFSET UNITYSDK_OFFSET(0x1E35D8F0)
#define NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_SET_READDATA_OFFSET UNITYSDK_OFFSET(0x1E35D900)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonExtensionDataAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9726u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WriteData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ReadData_k_u_BackingField = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35D910u;
    static constexpr ::std::uintptr_t kRva_get_WriteData = 0x1E35D8D0u;
    static constexpr ::std::uintptr_t kRva_set_WriteData = 0x1E35D8E0u;
    static constexpr ::std::uintptr_t kRva_get_ReadData = 0x1E35D8F0u;
    static constexpr ::std::uintptr_t kRva_set_ReadData = 0x1E35D900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonExtensionDataAttribute_TypeDefinitionIndex = 9726u;
#pragma pack(push, 1)
class JsonExtensionDataAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_WriteData_k_u_BackingField; // 0x10
    ::System::Boolean m_ReadData_k_u_BackingField; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WriteData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteData { static constexpr ::std::uintptr_t rva = 0x1E35D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteData"; using Fn = Fn_get_WriteData; };
    ::System::Boolean get_WriteData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_GET_WRITEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_GET_WRITEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WriteData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WriteData { static constexpr ::std::uintptr_t rva = 0x1E35D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WriteData"; using Fn = Fn_set_WriteData; };
    ::System::Void set_WriteData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_SET_WRITEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_SET_WRITEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReadData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadData { static constexpr ::std::uintptr_t rva = 0x1E35D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadData"; using Fn = Fn_get_ReadData; };
    ::System::Boolean get_ReadData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_GET_READDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_GET_READDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReadData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ReadData { static constexpr ::std::uintptr_t rva = 0x1E35D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadData"; using Fn = Fn_set_ReadData; };
    ::System::Void set_ReadData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_SET_READDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONEXTENSIONDATAATTRIBUTE_SET_READDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonExtensionDataAttribute) == 0x18, "JsonExtensionDataAttribute size mismatch");
static_assert(offsetof(JsonExtensionDataAttribute, m_WriteData_k_u_BackingField) == 0x10, "JsonExtensionDataAttribute.m_WriteData_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonExtensionDataAttribute, m_ReadData_k_u_BackingField) == 0x11, "JsonExtensionDataAttribute.m_ReadData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
