#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_FIREWAVEPROJECTILEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74E360)
#define RPG_GAMECORE_FIREWAVEPROJECTILEBASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74E3C0)
#define RPG_GAMECORE_FIREWAVEPROJECTILEBASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F74E680)

namespace RPG::GameCore {
namespace offsets {
struct FireWaveProjectileBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23645u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CasterTargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Count = 0x28u;
    static constexpr ::std::size_t kField_Interval = 0x30u;
    static constexpr ::std::size_t kField_WaitProjectileFinish = 0x34u;
    static constexpr ::std::size_t kField_PerProjectileDamage = 0x38u;
    static constexpr ::std::size_t kField_OnProjectileHitClientOnly = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74E360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74E3C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F74E680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FireWaveProjectileBase_TypeDefinitionIndex = 23645u;
#pragma pack(push, 1)
class FireWaveProjectileBase : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* CasterTargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicFloat* Count; // 0x28
    ::System::Single Interval; // 0x30
    ::System::Boolean WaitProjectileFinish; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::GameCore::DamageByAttackProperty* PerProjectileDamage; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnProjectileHitClientOnly; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIREWAVEPROJECTILEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIREWAVEPROJECTILEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FireWaveProjectileBase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FireWaveProjectileBase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIREWAVEPROJECTILEBASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FireWaveProjectileBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIREWAVEPROJECTILEBASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FireWaveProjectileBase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F74E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FireWaveProjectileBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIREWAVEPROJECTILEBASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FireWaveProjectileBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIREWAVEPROJECTILEBASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FireWaveProjectileBase) == 0x48, "FireWaveProjectileBase size mismatch");
static_assert(offsetof(FireWaveProjectileBase, CasterTargetType) == 0x18, "FireWaveProjectileBase.CasterTargetType offset mismatch");
static_assert(offsetof(FireWaveProjectileBase, TargetType) == 0x20, "FireWaveProjectileBase.TargetType offset mismatch");
static_assert(offsetof(FireWaveProjectileBase, Count) == 0x28, "FireWaveProjectileBase.Count offset mismatch");
static_assert(offsetof(FireWaveProjectileBase, Interval) == 0x30, "FireWaveProjectileBase.Interval offset mismatch");
static_assert(offsetof(FireWaveProjectileBase, WaitProjectileFinish) == 0x34, "FireWaveProjectileBase.WaitProjectileFinish offset mismatch");
static_assert(offsetof(FireWaveProjectileBase, PerProjectileDamage) == 0x38, "FireWaveProjectileBase.PerProjectileDamage offset mismatch");
static_assert(offsetof(FireWaveProjectileBase, OnProjectileHitClientOnly) == 0x40, "FireWaveProjectileBase.OnProjectileHitClientOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
