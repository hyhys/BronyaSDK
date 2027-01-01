#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFFGIKEAIFM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1B910)
#define OFFGIKEAIFM_U_U_C_U_DISPLAYCLASS4_0_FOREACHPETID_B_0_OFFSET UNITYSDK_OFFSET(0xCF1BDD0)

namespace offsets {
struct OFFGIKEAIFM__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79298u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF1B910u;
    static constexpr ::std::uintptr_t kRva_m_ForeachPetId_b_u_0 = 0xCF1BDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFFGIKEAIFM__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 79298u;
#pragma pack(push, 1)
class OFFGIKEAIFM__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* action; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF1B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForeachPetId_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ForeachPetId_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF1BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForeachPetId>b__0"; using Fn = Fn_m_ForeachPetId_b_u_0; };
    ::System::Boolean m_ForeachPetId_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_U_U_C_U_DISPLAYCLASS4_0_FOREACHPETID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_U_U_C_U_DISPLAYCLASS4_0_FOREACHPETID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFFGIKEAIFM__u_u_c_u_DisplayClass4_0) == 0x18, "OFFGIKEAIFM__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(OFFGIKEAIFM__u_u_c_u_DisplayClass4_0, action) == 0x10, "OFFGIKEAIFM__u_u_c_u_DisplayClass4_0.action offset mismatch");
UNITYSDK_DIAG_POP
