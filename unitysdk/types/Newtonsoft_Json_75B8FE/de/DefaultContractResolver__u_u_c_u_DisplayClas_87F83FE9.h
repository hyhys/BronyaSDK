#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1E39A500)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_2_SETEXTENSIONDATADELEGATES_B_1_OFFSET UNITYSDK_OFFSET(0x1E3A4030)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct DefaultContractResolver__u_u_c_u_DisplayClass34_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_createEnumerableWrapper = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E39A500u;
    static constexpr ::std::uintptr_t kRva_m_SetExtensionDataDelegates_b_u_1 = 0x1E3A4030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultContractResolver__u_u_c_u_DisplayClass34_2_TypeDefinitionIndex = 9848u;
#pragma pack(push, 1)
class DefaultContractResolver__u_u_c_u_DisplayClass34_2 : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Serialization::DefaultContractResolver__u_u_c_u_DisplayClass34_0* CS_u_8_u_locals2; // 0x10
    ::Il2CppObject* createEnumerableWrapper; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E39A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetExtensionDataDelegates_b_u_1 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetExtensionDataDelegates_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E3A4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetExtensionDataDelegates>b__1"; using Fn = Fn_m_SetExtensionDataDelegates_b_u_1; };
    ::Il2CppObject* m_SetExtensionDataDelegates_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_2_SETEXTENSIONDATADELEGATES_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS34_2_SETEXTENSIONDATADELEGATES_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultContractResolver__u_u_c_u_DisplayClass34_2) == 0x20, "DefaultContractResolver__u_u_c_u_DisplayClass34_2 size mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass34_2, CS_u_8_u_locals2) == 0x10, "DefaultContractResolver__u_u_c_u_DisplayClass34_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass34_2, createEnumerableWrapper) == 0x18, "DefaultContractResolver__u_u_c_u_DisplayClass34_2.createEnumerableWrapper offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
