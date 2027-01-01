#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC8CBC0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC8CC00)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_PLAYLOOPPARTICLEEFFECTBYPATH_B_8_0_OFFSET UNITYSDK_OFFSET(0xDC8CC10)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleEffectController__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79979u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x42E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC8CBC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC8CC00u;
    static constexpr ::std::uintptr_t kRva_m_PlayLoopParticleEffectByPath_b_u_8_0 = 0xDC8CC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleEffectController__u_u_c_TypeDefinitionIndex = 79979u;
#pragma pack(push, 1)
class ChenLingBattleEffectController__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChenLingBattle::ChenLingBattleEffectController__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattle::ChenLingBattleEffectController__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleEffectController__u_u_c_TypeDefinitionIndex, 0x42E0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleEffectController__u_u_c_TypeDefinitionIndex, 0x42E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC8CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC8CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayLoopParticleEffectByPath_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayLoopParticleEffectByPath_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDC8CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayLoopParticleEffectByPath>b__8_0"; using Fn = Fn_m_PlayLoopParticleEffectByPath_b_u_8_0; };
    ::System::Void m_PlayLoopParticleEffectByPath_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_PLAYLOOPPARTICLEEFFECTBYPATH_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEEFFECTCONTROLLER_U_U_C_PLAYLOOPPARTICLEEFFECTBYPATH_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleEffectController__u_u_c) == 0x10, "ChenLingBattleEffectController__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
