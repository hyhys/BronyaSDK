#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleEffectLifeTimeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGBATTLEEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F642DE0)
#define RPG_GAMECORE_CHENLINGBATTLEEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63F100)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16235u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scale = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_EffectPath = 0x28u;
    static constexpr ::std::size_t kField_EffectTiers = 0x30u;
    static constexpr ::std::size_t kField_AttachPointName = 0x38u;
    static constexpr ::std::size_t kField_UniqueName = 0x40u;
    static constexpr ::std::size_t kField_IsAttachToTarget = 0x48u;
    static constexpr ::std::size_t kField_LifeTimeType = 0x4Cu;
    static constexpr ::std::size_t kField_MaxCountLimit = 0x50u;
    static constexpr ::std::size_t kField_IsAffectByAttackSpeed = 0x54u;
    static constexpr ::std::size_t kField_IsForbidInitRenderCache = 0x55u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F642DE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63F100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleEffectConfig_TypeDefinitionIndex = 16235u;
#pragma pack(push, 1)
class ChenLingBattleEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Scale; // 0x10
    ::RPG::MVector3 Rotation; // 0x1C
    ::System::String* EffectPath; // 0x28
    ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* EffectTiers; // 0x30
    ::System::String* AttachPointName; // 0x38
    ::System::String* UniqueName; // 0x40
    ::System::Boolean IsAttachToTarget; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::RPG::GameCore::ChenLingBattleEffectLifeTimeType LifeTimeType; // 0x4C
    ::System::UInt32 MaxCountLimit; // 0x50
    ::System::Boolean IsAffectByAttackSpeed; // 0x54
    ::System::Boolean IsForbidInitRenderCache; // 0x55
    ::std::uint8_t _tail_pad_0x56[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F642DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleEffectConfig) == 0x58, "ChenLingBattleEffectConfig size mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, Scale) == 0x10, "ChenLingBattleEffectConfig.Scale offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, Rotation) == 0x1C, "ChenLingBattleEffectConfig.Rotation offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, EffectPath) == 0x28, "ChenLingBattleEffectConfig.EffectPath offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, EffectTiers) == 0x30, "ChenLingBattleEffectConfig.EffectTiers offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, AttachPointName) == 0x38, "ChenLingBattleEffectConfig.AttachPointName offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, UniqueName) == 0x40, "ChenLingBattleEffectConfig.UniqueName offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, IsAttachToTarget) == 0x48, "ChenLingBattleEffectConfig.IsAttachToTarget offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, LifeTimeType) == 0x4C, "ChenLingBattleEffectConfig.LifeTimeType offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, MaxCountLimit) == 0x50, "ChenLingBattleEffectConfig.MaxCountLimit offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, IsAffectByAttackSpeed) == 0x54, "ChenLingBattleEffectConfig.IsAffectByAttackSpeed offset mismatch");
static_assert(offsetof(ChenLingBattleEffectConfig, IsForbidInitRenderCache) == 0x55, "ChenLingBattleEffectConfig.IsForbidInitRenderCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
