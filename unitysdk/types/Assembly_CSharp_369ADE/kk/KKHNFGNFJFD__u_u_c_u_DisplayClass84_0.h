#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"

#define KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC412A40)
#define KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS84_0_ONCASTERMODIFIERPREVIEWCREATEENTITIES_B_0_OFFSET UNITYSDK_OFFSET(0xC416620)

namespace offsets {
struct KKHNFGNFJFD__u_u_c_u_DisplayClass84_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_skillType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC412A40u;
    static constexpr ::std::uintptr_t kRva_m_OnCasterModifierPreviewCreateEntities_b_u_0 = 0xC416620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKHNFGNFJFD__u_u_c_u_DisplayClass84_0_TypeDefinitionIndex = 74496u;
#pragma pack(push, 1)
class KKHNFGNFJFD__u_u_c_u_DisplayClass84_0 : public ::Il2CppObject {
public:
    ::KKHNFGNFJFD* u_u_4_u_this; // 0x10
    ::RPG::GameCore::SkillType skillType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC412A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCasterModifierPreviewCreateEntities_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_OnCasterModifierPreviewCreateEntities_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC416620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCasterModifierPreviewCreateEntities>b__0"; using Fn = Fn_m_OnCasterModifierPreviewCreateEntities_b_u_0; };
    ::System::Void m_OnCasterModifierPreviewCreateEntities_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS84_0_ONCASTERMODIFIERPREVIEWCREATEENTITIES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHNFGNFJFD_U_U_C_U_DISPLAYCLASS84_0_ONCASTERMODIFIERPREVIEWCREATEENTITIES_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKHNFGNFJFD__u_u_c_u_DisplayClass84_0) == 0x20, "KKHNFGNFJFD__u_u_c_u_DisplayClass84_0 size mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass84_0, u_u_4_u_this) == 0x10, "KKHNFGNFJFD__u_u_c_u_DisplayClass84_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KKHNFGNFJFD__u_u_c_u_DisplayClass84_0, skillType) == 0x18, "KKHNFGNFJFD__u_u_c_u_DisplayClass84_0.skillType offset mismatch");
UNITYSDK_DIAG_POP
