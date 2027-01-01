#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERMINIEMOEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD13000)
#define RPG_GAMECORE_TRIGGERMINIEMOEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD12FA0)
#define RPG_GAMECORE_TRIGGERMINIEMOEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD13040)

namespace RPG::GameCore {
namespace offsets {
struct TriggerMiniEmoEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22901u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x28u;
    static constexpr ::std::size_t kField_OverrideData = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD13000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD12FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD13040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerMiniEmoEffect_TypeDefinitionIndex = 22901u;
#pragma pack(push, 1)
class TriggerMiniEmoEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* EffectPath; // 0x20
    ::System::String* UniqueEffectName; // 0x28
    ::RPG::GameCore::MiniEmoEffectOverride* OverrideData; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD13000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMINIEMOEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMINIEMOEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerMiniEmoEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD12FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerMiniEmoEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMINIEMOEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerMiniEmoEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMINIEMOEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerMiniEmoEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD13040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerMiniEmoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMINIEMOEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerMiniEmoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMINIEMOEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerMiniEmoEffect) == 0x38, "TriggerMiniEmoEffect size mismatch");
static_assert(offsetof(TriggerMiniEmoEffect, TargetType) == 0x18, "TriggerMiniEmoEffect.TargetType offset mismatch");
static_assert(offsetof(TriggerMiniEmoEffect, EffectPath) == 0x20, "TriggerMiniEmoEffect.EffectPath offset mismatch");
static_assert(offsetof(TriggerMiniEmoEffect, UniqueEffectName) == 0x28, "TriggerMiniEmoEffect.UniqueEffectName offset mismatch");
static_assert(offsetof(TriggerMiniEmoEffect, OverrideData) == 0x30, "TriggerMiniEmoEffect.OverrideData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
