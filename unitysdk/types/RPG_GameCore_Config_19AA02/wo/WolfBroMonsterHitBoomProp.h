#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD65010)
#define RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD64FA0)
#define RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD65060)

namespace RPG::GameCore {
namespace offsets {
struct WolfBroMonsterHitBoomProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21155u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackTargetType = 0x18u;
    static constexpr ::std::size_t kField_AttackRootTargetType = 0x20u;
    static constexpr ::std::size_t kField_AttackDetectConfig = 0x28u;
    static constexpr ::std::size_t kField_HitConfig = 0x30u;
    static constexpr ::std::size_t kField_AttackDetectCollision = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD65010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD64FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD65060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroMonsterHitBoomProp_TypeDefinitionIndex = 21155u;
#pragma pack(push, 1)
class WolfBroMonsterHitBoomProp : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* AttackTargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* AttackRootTargetType; // 0x20
    ::RPG::GameCore::AdventureAttackDetectShapeConfig* AttackDetectConfig; // 0x28
    ::RPG::GameCore::AdventureHitConfig* HitConfig; // 0x30
    ::System::Boolean AttackDetectCollision; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD65010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroMonsterHitBoomProp**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD64FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WolfBroMonsterHitBoomProp** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroMonsterHitBoomProp**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroMonsterHitBoomProp*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD65060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WolfBroMonsterHitBoomProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroMonsterHitBoomProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROMONSTERHITBOOMPROP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroMonsterHitBoomProp) == 0x40, "WolfBroMonsterHitBoomProp size mismatch");
static_assert(offsetof(WolfBroMonsterHitBoomProp, AttackTargetType) == 0x18, "WolfBroMonsterHitBoomProp.AttackTargetType offset mismatch");
static_assert(offsetof(WolfBroMonsterHitBoomProp, AttackRootTargetType) == 0x20, "WolfBroMonsterHitBoomProp.AttackRootTargetType offset mismatch");
static_assert(offsetof(WolfBroMonsterHitBoomProp, AttackDetectConfig) == 0x28, "WolfBroMonsterHitBoomProp.AttackDetectConfig offset mismatch");
static_assert(offsetof(WolfBroMonsterHitBoomProp, HitConfig) == 0x30, "WolfBroMonsterHitBoomProp.HitConfig offset mismatch");
static_assert(offsetof(WolfBroMonsterHitBoomProp, AttackDetectCollision) == 0x38, "WolfBroMonsterHitBoomProp.AttackDetectCollision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
