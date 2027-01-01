#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC8C4D0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS7_0_PLAYPARTICLEEFFECTBYPATH_B_0_OFFSET UNITYSDK_OFFSET(0xDC8CC20)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79980u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_effect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC8C4D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayParticleEffectByPath_b_u_0 = 0xDC8CC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 79980u;
#pragma pack(push, 1)
class ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::ChenLingBattleEffectController* u_u_4_u_this; // 0x10
    ::System::Action* callback; // 0x18
    ::RPG::Client::ChenLingBattle::ChenLingBattleParticleEffect* effect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC8C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayParticleEffectByPath_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayParticleEffectByPath_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDC8CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayParticleEffectByPath>b__0"; using Fn = Fn_m_PlayParticleEffectByPath_b_u_0; };
    ::System::Void m_PlayParticleEffectByPath_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS7_0_PLAYPARTICLEEFFECTBYPATH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS7_0_PLAYPARTICLEEFFECTBYPATH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0) == 0x28, "ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0, callback) == 0x18, "ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0.callback offset mismatch");
static_assert(offsetof(ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0, effect) == 0x20, "ChenLingBattleEffectController__u_u_c_u_DisplayClass7_0.effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
