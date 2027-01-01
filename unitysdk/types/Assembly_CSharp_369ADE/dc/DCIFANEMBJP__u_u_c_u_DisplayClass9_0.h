#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCIFANEMBJP_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF868680)
#define DCIFANEMBJP_U_U_C_U_DISPLAYCLASS9_0_GETHPRATIOINCLUDESHIELD_B_0_OFFSET UNITYSDK_OFFSET(0xF8686A0)

namespace offsets {
struct DCIFANEMBJP__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56642u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerActual = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF868680u;
    static constexpr ::std::uintptr_t kRva_m_GetHPRatioIncludeShield_b_u_0 = 0xF8686A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCIFANEMBJP__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 56642u;
#pragma pack(push, 1)
class DCIFANEMBJP__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ownerActual; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF868680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHPRatioIncludeShield_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_GetHPRatioIncludeShield_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF8686A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHPRatioIncludeShield>b__0"; using Fn = Fn_m_GetHPRatioIncludeShield_b_u_0; };
    ::System::Boolean m_GetHPRatioIncludeShield_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCIFANEMBJP_U_U_C_U_DISPLAYCLASS9_0_GETHPRATIOINCLUDESHIELD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCIFANEMBJP_U_U_C_U_DISPLAYCLASS9_0_GETHPRATIOINCLUDESHIELD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCIFANEMBJP__u_u_c_u_DisplayClass9_0) == 0x18, "DCIFANEMBJP__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(DCIFANEMBJP__u_u_c_u_DisplayClass9_0, ownerActual) == 0x10, "DCIFANEMBJP__u_u_c_u_DisplayClass9_0.ownerActual offset mismatch");
UNITYSDK_DIAG_POP
