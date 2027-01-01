#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC415C30)
#define KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_1_ONCASTERMODIFIERPREVIEWAFFECTTARGETS_B_1_OFFSET UNITYSDK_OFFSET(0xC415C40)

namespace offsets {
struct KKHNFGNFJFD__u_u_c_u_DisplayClass82_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74495u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_modifier = 0x18u;
    static constexpr ::std::size_t kField_pPreshowConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC415C30u;
    static constexpr ::std::uintptr_t kRva_m_OnCasterModifierPreviewAffectTargets_b_u_1 = 0xC415C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKHNFGNFJFD__u_u_c_u_DisplayClass82_1_TypeDefinitionIndex = 74495u;
#pragma pack(push, 1)
class KKHNFGNFJFD__u_u_c_u_DisplayClass82_1 : public ::Il2CppObject {
public:
    ::KKHNFGNFJFD__u_u_c_u_DisplayClass82_0* CS_u_8_u_locals1; // 0x10
    ::RPG::GameCore::TurnBasedModifierInstance* modifier; // 0x18
    ::RPG::GameCore::ModifierAffectedPreshowConfig* pPreshowConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC415C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCasterModifierPreviewAffectTargets_b_u_1 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnCasterModifierPreviewAffectTargets_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC415C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCasterModifierPreviewAffectTargets>b__1"; using Fn = Fn_m_OnCasterModifierPreviewAffectTargets_b_u_1; };
    ::System::Void m_OnCasterModifierPreviewAffectTargets_b_u_1(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_1_ONCASTERMODIFIERPREVIEWAFFECTTARGETS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_1_ONCASTERMODIFIERPREVIEWAFFECTTARGETS_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_1) == 0x28, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_1 size mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_1, CS_u_8_u_locals1) == 0x10, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_1, modifier) == 0x18, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_1.modifier offset mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_1, pPreshowConfig) == 0x20, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_1.pPreshowConfig offset mismatch");
UNITYSDK_DIAG_POP
