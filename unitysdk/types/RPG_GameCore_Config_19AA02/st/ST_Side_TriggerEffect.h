#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB40DA0)
#define RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB40D50)
#define RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB40DC0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_TriggerEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21128u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerOnEnter = 0x18u;
    static constexpr ::std::size_t kField_TriggerOnExit = 0x19u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_AttachPoint = 0x28u;
    static constexpr ::std::size_t kField_PositionOffset = 0x30u;
    static constexpr ::std::size_t kField_RotationOffset = 0x3Cu;
    static constexpr ::std::size_t kField_Scale = 0x48u;
    static constexpr ::std::size_t kField_Delay = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB40DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB40D50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB40DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_TriggerEffect_TypeDefinitionIndex = 21128u;
#pragma pack(push, 1)
class ST_Side_TriggerEffect : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Boolean TriggerOnEnter; // 0x18
    ::System::Boolean TriggerOnExit; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::String* EffectPath; // 0x20
    ::System::String* AttachPoint; // 0x28
    ::RPG::MVector3 PositionOffset; // 0x30
    ::RPG::MVector3 RotationOffset; // 0x3C
    ::RPG::MVector3 Scale; // 0x48
    ::System::Single Delay; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB40DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_TriggerEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB40D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_TriggerEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_TriggerEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_TriggerEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB40DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_TriggerEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_TriggerEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_TRIGGEREFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_TriggerEffect) == 0x58, "ST_Side_TriggerEffect size mismatch");
static_assert(offsetof(ST_Side_TriggerEffect, TriggerOnEnter) == 0x18, "ST_Side_TriggerEffect.TriggerOnEnter offset mismatch");
static_assert(offsetof(ST_Side_TriggerEffect, TriggerOnExit) == 0x19, "ST_Side_TriggerEffect.TriggerOnExit offset mismatch");
static_assert(offsetof(ST_Side_TriggerEffect, EffectPath) == 0x20, "ST_Side_TriggerEffect.EffectPath offset mismatch");
static_assert(offsetof(ST_Side_TriggerEffect, AttachPoint) == 0x28, "ST_Side_TriggerEffect.AttachPoint offset mismatch");
static_assert(offsetof(ST_Side_TriggerEffect, PositionOffset) == 0x30, "ST_Side_TriggerEffect.PositionOffset offset mismatch");
static_assert(offsetof(ST_Side_TriggerEffect, RotationOffset) == 0x3C, "ST_Side_TriggerEffect.RotationOffset offset mismatch");
static_assert(offsetof(ST_Side_TriggerEffect, Scale) == 0x48, "ST_Side_TriggerEffect.Scale offset mismatch");
static_assert(offsetof(ST_Side_TriggerEffect, Delay) == 0x54, "ST_Side_TriggerEffect.Delay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
