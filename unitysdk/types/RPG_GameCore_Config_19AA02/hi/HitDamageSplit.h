#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HITDAMAGESPLIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85D1E0)
#define RPG_GAMECORE_HITDAMAGESPLIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85D1A0)
#define RPG_GAMECORE_HITDAMAGESPLIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F85D1F0)

namespace RPG::GameCore {
namespace offsets {
struct HitDamageSplit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24671u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SplitTarget = 0x18u;
    static constexpr ::std::size_t kField_ForceUseSelfSplit = 0x20u;
    static constexpr ::std::size_t kField_AliveState = 0x22u;
    static constexpr ::std::size_t kField_SelfSplitRatio = 0x28u;
    static constexpr ::std::size_t kField_TargetSplitRatio = 0x30u;
    static constexpr ::std::size_t kField_EnableStanceDamage = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85D1E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85D1A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F85D1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HitDamageSplit_TypeDefinitionIndex = 24671u;
#pragma pack(push, 1)
class HitDamageSplit : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SplitTarget; // 0x18
    ::System::Boolean ForceUseSelfSplit; // 0x20
    ::std::uint8_t _pad_0x21[0x1];
    ::RPG::GameCore::AliveStateMask AliveState; // 0x22
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* SelfSplitRatio; // 0x28
    ::RPG::GameCore::DynamicFloat* TargetSplitRatio; // 0x30
    ::System::Boolean EnableStanceDamage; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITDAMAGESPLIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITDAMAGESPLIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitDamageSplit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HitDamageSplit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITDAMAGESPLIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitDamageSplit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITDAMAGESPLIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitDamageSplit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F85D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HitDamageSplit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITDAMAGESPLIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitDamageSplit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITDAMAGESPLIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HitDamageSplit) == 0x40, "HitDamageSplit size mismatch");
static_assert(offsetof(HitDamageSplit, SplitTarget) == 0x18, "HitDamageSplit.SplitTarget offset mismatch");
static_assert(offsetof(HitDamageSplit, ForceUseSelfSplit) == 0x20, "HitDamageSplit.ForceUseSelfSplit offset mismatch");
static_assert(offsetof(HitDamageSplit, AliveState) == 0x22, "HitDamageSplit.AliveState offset mismatch");
static_assert(offsetof(HitDamageSplit, SelfSplitRatio) == 0x28, "HitDamageSplit.SelfSplitRatio offset mismatch");
static_assert(offsetof(HitDamageSplit, TargetSplitRatio) == 0x30, "HitDamageSplit.TargetSplitRatio offset mismatch");
static_assert(offsetof(HitDamageSplit, EnableStanceDamage) == 0x38, "HitDamageSplit.EnableStanceDamage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
