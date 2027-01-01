#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3C77B0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3C77F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_GETJSONCONVERTERCREATOR_B_18_1_OFFSET UNITYSDK_OFFSET(0x1E3C7800)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonTypeReflector__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9882u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F7F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_1 = 0x2F7F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3C77B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3C77F0u;
    static constexpr ::std::uintptr_t kRva_m_GetJsonConverterCreator_b_u_18_1 = 0x1E3C7800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonTypeReflector__u_u_c_TypeDefinitionIndex = 9882u;
#pragma pack(push, 1)
class JsonTypeReflector__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Newtonsoft::Json::Serialization::JsonTypeReflector__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::Serialization::JsonTypeReflector__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JsonTypeReflector__u_u_c_TypeDefinitionIndex, 0x2F7F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonTypeReflector__u_u_c_TypeDefinitionIndex, 0x2F7F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3C77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3C77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetJsonConverterCreator_b_u_18_1 = ::System::Type* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetJsonConverterCreator_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0x1E3C7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetJsonConverterCreator>b__18_1"; using Fn = Fn_m_GetJsonConverterCreator_b_u_18_1; };
    ::System::Type* m_GetJsonConverterCreator_b_u_18_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_GETJSONCONVERTERCREATOR_B_18_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_GETJSONCONVERTERCREATOR_B_18_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonTypeReflector__u_u_c) == 0x10, "JsonTypeReflector__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
