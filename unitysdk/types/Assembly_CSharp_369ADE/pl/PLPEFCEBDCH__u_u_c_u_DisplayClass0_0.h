#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLPEFCEBDCH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD4657A0)
#define PLPEFCEBDCH_U_U_C_U_DISPLAYCLASS0_0_PLAYANIM_B_0_OFFSET UNITYSDK_OFFSET(0xD465DB0)

namespace offsets {
struct PLPEFCEBDCH__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75252u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4657A0u;
    static constexpr ::std::uintptr_t kRva_m_PlayAnim_b_u_0 = 0xD465DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLPEFCEBDCH__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 75252u;
#pragma pack(push, 1)
class PLPEFCEBDCH__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::PLPEFCEBDCH* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAnim_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayAnim_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD465DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayAnim>b__0"; using Fn = Fn_m_PlayAnim_b_u_0; };
    ::System::Void m_PlayAnim_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPEFCEBDCH_U_U_C_U_DISPLAYCLASS0_0_PLAYANIM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPEFCEBDCH_U_U_C_U_DISPLAYCLASS0_0_PLAYANIM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLPEFCEBDCH__u_u_c_u_DisplayClass0_0) == 0x20, "PLPEFCEBDCH__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(PLPEFCEBDCH__u_u_c_u_DisplayClass0_0, name) == 0x10, "PLPEFCEBDCH__u_u_c_u_DisplayClass0_0.name offset mismatch");
static_assert(offsetof(PLPEFCEBDCH__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x18, "PLPEFCEBDCH__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
