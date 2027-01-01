#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS142_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB417B0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS142_0_GETFIRSTALLOWCHARMSKILL_B_0_OFFSET UNITYSDK_OFFSET(0xFB41BF0)

namespace RPG::GameCore {
namespace offsets {
struct GamePlayStatic__u_u_c_u_DisplayClass142_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61426u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillChara = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB417B0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstAllowCharmSkill_b_u_0 = 0xFB41BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayStatic__u_u_c_u_DisplayClass142_0_TypeDefinitionIndex = 61426u;
#pragma pack(push, 1)
class GamePlayStatic__u_u_c_u_DisplayClass142_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillCharacterComponent* skillChara; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB417B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS142_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS142_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstAllowCharmSkill_b_u_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetFirstAllowCharmSkill_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB41BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFirstAllowCharmSkill>b__0"; using Fn = Fn_m_GetFirstAllowCharmSkill_b_u_0; };
    ::System::Boolean m_GetFirstAllowCharmSkill_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS142_0_GETFIRSTALLOWCHARMSKILL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS142_0_GETFIRSTALLOWCHARMSKILL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayStatic__u_u_c_u_DisplayClass142_0) == 0x18, "GamePlayStatic__u_u_c_u_DisplayClass142_0 size mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass142_0, skillChara) == 0x10, "GamePlayStatic__u_u_c_u_DisplayClass142_0.skillChara offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
