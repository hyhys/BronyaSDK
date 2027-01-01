#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIFKCGJNFHF_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2CE920)
#define CIFKCGJNFHF_U_U_C_U_DISPLAYCLASS14_0_GETACTIONSTATBONUSLEVELMAP_B_0_OFFSET UNITYSDK_OFFSET(0xE2CFE10)

namespace offsets {
struct CIFKCGJNFHF__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87192u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_res = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2CE920u;
    static constexpr ::std::uintptr_t kRva_m_GetActionStatBonusLevelMap_b_u_0 = 0xE2CFE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIFKCGJNFHF__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 87192u;
#pragma pack(push, 1)
class CIFKCGJNFHF__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* res; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2CE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFKCGJNFHF_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFKCGJNFHF_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActionStatBonusLevelMap_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetActionStatBonusLevelMap_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2CFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActionStatBonusLevelMap>b__0"; using Fn = Fn_m_GetActionStatBonusLevelMap_b_u_0; };
    ::System::Boolean m_GetActionStatBonusLevelMap_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFKCGJNFHF_U_U_C_U_DISPLAYCLASS14_0_GETACTIONSTATBONUSLEVELMAP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFKCGJNFHF_U_U_C_U_DISPLAYCLASS14_0_GETACTIONSTATBONUSLEVELMAP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIFKCGJNFHF__u_u_c_u_DisplayClass14_0) == 0x18, "CIFKCGJNFHF__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(CIFKCGJNFHF__u_u_c_u_DisplayClass14_0, res) == 0x10, "CIFKCGJNFHF__u_u_c_u_DisplayClass14_0.res offset mismatch");
UNITYSDK_DIAG_POP
