#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_FIREPROJECTILEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74D990)
#define RPG_GAMECORE_FIREPROJECTILEBASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74D9B0)
#define RPG_GAMECORE_FIREPROJECTILEBASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F74DB90)

namespace RPG::GameCore {
namespace offsets {
struct FireProjectileBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23642u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetAliveState = 0x20u;
    static constexpr ::std::size_t kField_Predicate = 0x28u;
    static constexpr ::std::size_t kField_TargetMaxHitCount = 0x30u;
    static constexpr ::std::size_t kField_MaxNumber = 0x34u;
    static constexpr ::std::size_t kField_ResetAllHitCount = 0x38u;
    static constexpr ::std::size_t kField_CustomAnchorTarget = 0x40u;
    static constexpr ::std::size_t kField_OnProjectileHit = 0x48u;
    static constexpr ::std::size_t kField_WaitProjectileFinish = 0x50u;
    static constexpr ::std::size_t kField_DisplayData = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74D990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74D9B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F74DB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FireProjectileBase_TypeDefinitionIndex = 23642u;
#pragma pack(push, 1)
class FireProjectileBase : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AliveStateMask TargetAliveState; // 0x20
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x28
    ::System::Int32 TargetMaxHitCount; // 0x30
    ::System::Int32 MaxNumber; // 0x34
    ::System::Boolean ResetAllHitCount; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::TargetEvaluator* CustomAnchorTarget; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnProjectileHit; // 0x48
    ::System::Boolean WaitProjectileFinish; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIREPROJECTILEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIREPROJECTILEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FireProjectileBase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FireProjectileBase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIREPROJECTILEBASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FireProjectileBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIREPROJECTILEBASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FireProjectileBase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F74DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FireProjectileBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIREPROJECTILEBASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FireProjectileBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIREPROJECTILEBASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FireProjectileBase) == 0x60, "FireProjectileBase size mismatch");
static_assert(offsetof(FireProjectileBase, TargetType) == 0x18, "FireProjectileBase.TargetType offset mismatch");
static_assert(offsetof(FireProjectileBase, TargetAliveState) == 0x20, "FireProjectileBase.TargetAliveState offset mismatch");
static_assert(offsetof(FireProjectileBase, Predicate) == 0x28, "FireProjectileBase.Predicate offset mismatch");
static_assert(offsetof(FireProjectileBase, TargetMaxHitCount) == 0x30, "FireProjectileBase.TargetMaxHitCount offset mismatch");
static_assert(offsetof(FireProjectileBase, MaxNumber) == 0x34, "FireProjectileBase.MaxNumber offset mismatch");
static_assert(offsetof(FireProjectileBase, ResetAllHitCount) == 0x38, "FireProjectileBase.ResetAllHitCount offset mismatch");
static_assert(offsetof(FireProjectileBase, CustomAnchorTarget) == 0x40, "FireProjectileBase.CustomAnchorTarget offset mismatch");
static_assert(offsetof(FireProjectileBase, OnProjectileHit) == 0x48, "FireProjectileBase.OnProjectileHit offset mismatch");
static_assert(offsetof(FireProjectileBase, WaitProjectileFinish) == 0x50, "FireProjectileBase.WaitProjectileFinish offset mismatch");
static_assert(offsetof(FireProjectileBase, DisplayData) == 0x58, "FireProjectileBase.DisplayData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
