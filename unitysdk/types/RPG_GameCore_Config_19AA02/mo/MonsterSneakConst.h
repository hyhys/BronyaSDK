#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterExposedType.h"

#define RPG_GAMECORE_MONSTERSNEAKCONST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97E6F0)
#define RPG_GAMECORE_MONSTERSNEAKCONST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F97E320)

namespace RPG::GameCore {
namespace offsets {
struct MonsterSneakConst_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17906u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialVisionAutoCloseInterval = 0x10u;
    static constexpr ::std::size_t kField_ExposedDistance = 0x14u;
    static constexpr ::std::size_t kField_LockDistance = 0x18u;
    static constexpr ::std::size_t kField_DelayExposedTime = 0x1Cu;
    static constexpr ::std::size_t kField_DissolveRate2CloseHitBox = 0x20u;
    static constexpr ::std::size_t kField_ExposedTiming = 0x24u;
    static constexpr ::std::size_t kField_GuardDelayExposedTime = 0x28u;
    static constexpr ::std::size_t kField_AddSpecialVisionCountEffectPath = 0x30u;
    static constexpr ::std::size_t kField_SneakEffects = 0x38u;
    static constexpr ::std::size_t kField_AddSneakEffects = 0x40u;
    static constexpr ::std::size_t kField_DissolveEffect = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97E6F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F97E320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterSneakConst_TypeDefinitionIndex = 17906u;
#pragma pack(push, 1)
class MonsterSneakConst : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single SpecialVisionAutoCloseInterval; // 0x10
    ::System::Single ExposedDistance; // 0x14
    ::System::Single LockDistance; // 0x18
    ::System::Single DelayExposedTime; // 0x1C
    ::System::Single DissolveRate2CloseHitBox; // 0x20
    ::RPG::GameCore::MonsterExposedType ExposedTiming; // 0x24
    ::System::Single GuardDelayExposedTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* AddSpecialVisionCountEffectPath; // 0x30
    ::Il2CppArray<::System::String*>* SneakEffects; // 0x38
    ::Il2CppArray<::System::String*>* AddSneakEffects; // 0x40
    ::System::String* DissolveEffect; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSNEAKCONST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSNEAKCONST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterSneakConst**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F97E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterSneakConst** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERSNEAKCONST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterSneakConst**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERSNEAKCONST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterSneakConst) == 0x50, "MonsterSneakConst size mismatch");
static_assert(offsetof(MonsterSneakConst, SpecialVisionAutoCloseInterval) == 0x10, "MonsterSneakConst.SpecialVisionAutoCloseInterval offset mismatch");
static_assert(offsetof(MonsterSneakConst, ExposedDistance) == 0x14, "MonsterSneakConst.ExposedDistance offset mismatch");
static_assert(offsetof(MonsterSneakConst, LockDistance) == 0x18, "MonsterSneakConst.LockDistance offset mismatch");
static_assert(offsetof(MonsterSneakConst, DelayExposedTime) == 0x1C, "MonsterSneakConst.DelayExposedTime offset mismatch");
static_assert(offsetof(MonsterSneakConst, DissolveRate2CloseHitBox) == 0x20, "MonsterSneakConst.DissolveRate2CloseHitBox offset mismatch");
static_assert(offsetof(MonsterSneakConst, ExposedTiming) == 0x24, "MonsterSneakConst.ExposedTiming offset mismatch");
static_assert(offsetof(MonsterSneakConst, GuardDelayExposedTime) == 0x28, "MonsterSneakConst.GuardDelayExposedTime offset mismatch");
static_assert(offsetof(MonsterSneakConst, AddSpecialVisionCountEffectPath) == 0x30, "MonsterSneakConst.AddSpecialVisionCountEffectPath offset mismatch");
static_assert(offsetof(MonsterSneakConst, SneakEffects) == 0x38, "MonsterSneakConst.SneakEffects offset mismatch");
static_assert(offsetof(MonsterSneakConst, AddSneakEffects) == 0x40, "MonsterSneakConst.AddSneakEffects offset mismatch");
static_assert(offsetof(MonsterSneakConst, DissolveEffect) == 0x48, "MonsterSneakConst.DissolveEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
