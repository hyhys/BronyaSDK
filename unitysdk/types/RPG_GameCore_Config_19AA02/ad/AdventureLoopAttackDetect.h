#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F483790)
#define RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F483720)
#define RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4837E0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureLoopAttackDetect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21181u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackTargetType = 0x18u;
    static constexpr ::std::size_t kField_AttackRootTargetType = 0x20u;
    static constexpr ::std::size_t kField_AttackDetectConfig = 0x28u;
    static constexpr ::std::size_t kField_HitConfig = 0x30u;
    static constexpr ::std::size_t kField_IncludeProps = 0x38u;
    static constexpr ::std::size_t kField_DelayDirectKill = 0x39u;
    static constexpr ::std::size_t kField_DelayHitPerform = 0x3Au;
    static constexpr ::std::size_t kField_Duration = 0x40u;
    static constexpr ::std::size_t kField_OnHit = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F483790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F483720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4837E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureLoopAttackDetect_TypeDefinitionIndex = 21181u;
#pragma pack(push, 1)
class AdventureLoopAttackDetect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* AttackTargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* AttackRootTargetType; // 0x20
    ::RPG::GameCore::AdventureAttackDetectShapeConfig* AttackDetectConfig; // 0x28
    ::RPG::GameCore::AdventureHitConfig* HitConfig; // 0x30
    ::System::Boolean IncludeProps; // 0x38
    ::System::Boolean DelayDirectKill; // 0x39
    ::System::Boolean DelayHitPerform; // 0x3A
    ::std::uint8_t _pad_0x3B[0x5];
    ::RPG::GameCore::DynamicFloat* Duration; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnHit; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F483790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureLoopAttackDetect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F483720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureLoopAttackDetect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureLoopAttackDetect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureLoopAttackDetect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4837E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureLoopAttackDetect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureLoopAttackDetect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURELOOPATTACKDETECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureLoopAttackDetect) == 0x50, "AdventureLoopAttackDetect size mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, AttackTargetType) == 0x18, "AdventureLoopAttackDetect.AttackTargetType offset mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, AttackRootTargetType) == 0x20, "AdventureLoopAttackDetect.AttackRootTargetType offset mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, AttackDetectConfig) == 0x28, "AdventureLoopAttackDetect.AttackDetectConfig offset mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, HitConfig) == 0x30, "AdventureLoopAttackDetect.HitConfig offset mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, IncludeProps) == 0x38, "AdventureLoopAttackDetect.IncludeProps offset mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, DelayDirectKill) == 0x39, "AdventureLoopAttackDetect.DelayDirectKill offset mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, DelayHitPerform) == 0x3A, "AdventureLoopAttackDetect.DelayHitPerform offset mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, Duration) == 0x40, "AdventureLoopAttackDetect.Duration offset mismatch");
static_assert(offsetof(AdventureLoopAttackDetect, OnHit) == 0x48, "AdventureLoopAttackDetect.OnHit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
