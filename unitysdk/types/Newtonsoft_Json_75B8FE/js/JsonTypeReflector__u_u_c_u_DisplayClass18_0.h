#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3C7380)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_U_DISPLAYCLASS18_0_GETJSONCONVERTERCREATOR_B_0_OFFSET UNITYSDK_OFFSET(0x1E3C7820)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonTypeReflector__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_converterType = 0x10u;
    static constexpr ::std::size_t kField_defaultConstructor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3C7380u;
    static constexpr ::std::uintptr_t kRva_m_GetJsonConverterCreator_b_u_0 = 0x1E3C7820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonTypeReflector__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 9881u;
#pragma pack(push, 1)
class JsonTypeReflector__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::System::Type* converterType; // 0x10
    ::Il2CppObject* defaultConstructor; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3C7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetJsonConverterCreator_b_u_0 = ::Newtonsoft::Json::JsonConverter* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_GetJsonConverterCreator_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E3C7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetJsonConverterCreator>b__0"; using Fn = Fn_m_GetJsonConverterCreator_b_u_0; };
    ::Newtonsoft::Json::JsonConverter* m_GetJsonConverterCreator_b_u_0(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_U_DISPLAYCLASS18_0_GETJSONCONVERTERCREATOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverter* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_U_U_C_U_DISPLAYCLASS18_0_GETJSONCONVERTERCREATOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonTypeReflector__u_u_c_u_DisplayClass18_0) == 0x20, "JsonTypeReflector__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(JsonTypeReflector__u_u_c_u_DisplayClass18_0, converterType) == 0x10, "JsonTypeReflector__u_u_c_u_DisplayClass18_0.converterType offset mismatch");
static_assert(offsetof(JsonTypeReflector__u_u_c_u_DisplayClass18_0, defaultConstructor) == 0x18, "JsonTypeReflector__u_u_c_u_DisplayClass18_0.defaultConstructor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
