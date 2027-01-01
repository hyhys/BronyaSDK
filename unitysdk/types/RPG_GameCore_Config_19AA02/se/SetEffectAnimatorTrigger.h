#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB687E0)
#define RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB687B0)
#define RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB687F0)

namespace RPG::GameCore {
namespace offsets {
struct SetEffectAnimatorTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23961u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x20u;
    static constexpr ::std::size_t kField_TriggerName = 0x28u;
    static constexpr ::std::size_t kField_IsResetTrigger = 0x30u;
    static constexpr ::std::size_t kField_EffectTriggerRangeList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB687E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB687B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB687F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEffectAnimatorTrigger_TypeDefinitionIndex = 23961u;
#pragma pack(push, 1)
class SetEffectAnimatorTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* UniqueEffectName; // 0x20
    ::System::String* TriggerName; // 0x28
    ::System::Boolean IsResetTrigger; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::RPG::GameCore::EffectTriggerRange*>* EffectTriggerRangeList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB687E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB687B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEffectAnimatorTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB687F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEffectAnimatorTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEffectAnimatorTrigger) == 0x40, "SetEffectAnimatorTrigger size mismatch");
static_assert(offsetof(SetEffectAnimatorTrigger, TargetType) == 0x18, "SetEffectAnimatorTrigger.TargetType offset mismatch");
static_assert(offsetof(SetEffectAnimatorTrigger, UniqueEffectName) == 0x20, "SetEffectAnimatorTrigger.UniqueEffectName offset mismatch");
static_assert(offsetof(SetEffectAnimatorTrigger, TriggerName) == 0x28, "SetEffectAnimatorTrigger.TriggerName offset mismatch");
static_assert(offsetof(SetEffectAnimatorTrigger, IsResetTrigger) == 0x30, "SetEffectAnimatorTrigger.IsResetTrigger offset mismatch");
static_assert(offsetof(SetEffectAnimatorTrigger, EffectTriggerRangeList) == 0x38, "SetEffectAnimatorTrigger.EffectTriggerRangeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
