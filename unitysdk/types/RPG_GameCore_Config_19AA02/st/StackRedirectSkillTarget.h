#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RedirectSkillTargetAffectTeam.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STACKREDIRECTSKILLTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5D5B0)
#define RPG_GAMECORE_STACKREDIRECTSKILLTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5D4F0)
#define RPG_GAMECORE_STACKREDIRECTSKILLTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5D650)

namespace RPG::GameCore {
namespace offsets {
struct StackRedirectSkillTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24723u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Probability = 0x18u;
    static constexpr ::std::size_t kField_RedirectTargetType = 0x20u;
    static constexpr ::std::size_t kField_AffectTeam = 0x28u;
    static constexpr ::std::size_t kField_MaxDistance = 0x30u;
    static constexpr ::std::size_t kField_OnSucceed = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5D5B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5D4F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5D650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackRedirectSkillTarget_TypeDefinitionIndex = 24723u;
#pragma pack(push, 1)
class StackRedirectSkillTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* Probability; // 0x18
    ::RPG::GameCore::TargetEvaluator* RedirectTargetType; // 0x20
    ::RPG::GameCore::RedirectSkillTargetAffectTeam AffectTeam; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* MaxDistance; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSucceed; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKREDIRECTSKILLTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKREDIRECTSKILLTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackRedirectSkillTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackRedirectSkillTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKREDIRECTSKILLTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackRedirectSkillTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKREDIRECTSKILLTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackRedirectSkillTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackRedirectSkillTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKREDIRECTSKILLTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackRedirectSkillTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKREDIRECTSKILLTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackRedirectSkillTarget) == 0x40, "StackRedirectSkillTarget size mismatch");
static_assert(offsetof(StackRedirectSkillTarget, Probability) == 0x18, "StackRedirectSkillTarget.Probability offset mismatch");
static_assert(offsetof(StackRedirectSkillTarget, RedirectTargetType) == 0x20, "StackRedirectSkillTarget.RedirectTargetType offset mismatch");
static_assert(offsetof(StackRedirectSkillTarget, AffectTeam) == 0x28, "StackRedirectSkillTarget.AffectTeam offset mismatch");
static_assert(offsetof(StackRedirectSkillTarget, MaxDistance) == 0x30, "StackRedirectSkillTarget.MaxDistance offset mismatch");
static_assert(offsetof(StackRedirectSkillTarget, OnSucceed) == 0x38, "StackRedirectSkillTarget.OnSucceed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
