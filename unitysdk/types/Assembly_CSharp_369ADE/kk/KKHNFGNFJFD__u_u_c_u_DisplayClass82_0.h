#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"

#define KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC412740)
#define KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_0_ONCASTERMODIFIERPREVIEWAFFECTTARGETS_B_0_OFFSET UNITYSDK_OFFSET(0xC415AD0)

namespace offsets {
struct KKHNFGNFJFD__u_u_c_u_DisplayClass82_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74494u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curBarItem = 0x10u;
    static constexpr ::std::size_t kField_pCaster = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_curActionEntity = 0x28u;
    static constexpr ::std::size_t kField_skillType = 0x30u;
    static constexpr ::std::size_t kField_priority = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC412740u;
    static constexpr ::std::uintptr_t kRva_m_OnCasterModifierPreviewAffectTargets_b_u_0 = 0xC415AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKHNFGNFJFD__u_u_c_u_DisplayClass82_0_TypeDefinitionIndex = 74494u;
#pragma pack(push, 1)
class KKHNFGNFJFD__u_u_c_u_DisplayClass82_0 : public ::Il2CppObject {
public:
    ::GEDMHFPPBHN* curBarItem; // 0x10
    ::RPG::GameCore::GameEntity* pCaster; // 0x18
    ::KKHNFGNFJFD* u_u_4_u_this; // 0x20
    ::RPG::GameCore::GameEntity* curActionEntity; // 0x28
    ::RPG::GameCore::SkillType skillType; // 0x30
    ::System::Int32 priority; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC412740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCasterModifierPreviewAffectTargets_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_OnCasterModifierPreviewAffectTargets_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC415AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCasterModifierPreviewAffectTargets>b__0"; using Fn = Fn_m_OnCasterModifierPreviewAffectTargets_b_u_0; };
    ::System::Void m_OnCasterModifierPreviewAffectTargets_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_0_ONCASTERMODIFIERPREVIEWAFFECTTARGETS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS82_0_ONCASTERMODIFIERPREVIEWAFFECTTARGETS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_0) == 0x38, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_0 size mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_0, curBarItem) == 0x10, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_0.curBarItem offset mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_0, pCaster) == 0x18, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_0.pCaster offset mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_0, u_u_4_u_this) == 0x20, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_0, curActionEntity) == 0x28, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_0.curActionEntity offset mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_0, skillType) == 0x30, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_0.skillType offset mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass82_0, priority) == 0x34, "KKHNFGNFJFD__u_u_c_u_DisplayClass82_0.priority offset mismatch");
UNITYSDK_DIAG_POP
