#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A3150)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS64_0_CREATESHOULDSERIALIZETEST_B_0_OFFSET UNITYSDK_OFFSET(0x1E3A4140)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct DefaultContractResolver__u_u_c_u_DisplayClass64_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9849u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shouldSerializeCall = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A3150u;
    static constexpr ::std::uintptr_t kRva_m_CreateShouldSerializeTest_b_u_0 = 0x1E3A4140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultContractResolver__u_u_c_u_DisplayClass64_0_TypeDefinitionIndex = 9849u;
#pragma pack(push, 1)
class DefaultContractResolver__u_u_c_u_DisplayClass64_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* shouldSerializeCall; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateShouldSerializeTest_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateShouldSerializeTest_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E3A4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateShouldSerializeTest>b__0"; using Fn = Fn_m_CreateShouldSerializeTest_b_u_0; };
    ::System::Boolean m_CreateShouldSerializeTest_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS64_0_CREATESHOULDSERIALIZETEST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_U_U_C_U_DISPLAYCLASS64_0_CREATESHOULDSERIALIZETEST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultContractResolver__u_u_c_u_DisplayClass64_0) == 0x18, "DefaultContractResolver__u_u_c_u_DisplayClass64_0 size mismatch");
static_assert(offsetof(DefaultContractResolver__u_u_c_u_DisplayClass64_0, shouldSerializeCall) == 0x10, "DefaultContractResolver__u_u_c_u_DisplayClass64_0.shouldSerializeCall offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
