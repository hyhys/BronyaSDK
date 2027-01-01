#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvEnableTriggerOpType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvEnableTriggerTriggerType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENABLETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F447240)
#define RPG_GAMECORE_ADVENABLETRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F447210)
#define RPG_GAMECORE_ADVENABLETRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F447250)

namespace RPG::GameCore {
namespace offsets {
struct AdvEnableTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21521u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsEnable = 0x20u;
    static constexpr ::std::size_t kField_OpType = 0x24u;
    static constexpr ::std::size_t kField_TriggerName = 0x28u;
    static constexpr ::std::size_t kField_TriggerType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F447240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F447210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F447250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEnableTrigger_TypeDefinitionIndex = 21521u;
#pragma pack(push, 1)
class AdvEnableTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsEnable; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::AdvEnableTriggerOpType OpType; // 0x24
    ::System::String* TriggerName; // 0x28
    ::RPG::GameCore::AdvEnableTriggerTriggerType TriggerType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F447240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F447210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEnableTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLETRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLETRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F447250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEnableTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENABLETRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEnableTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENABLETRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEnableTrigger) == 0x38, "AdvEnableTrigger size mismatch");
static_assert(offsetof(AdvEnableTrigger, TargetType) == 0x18, "AdvEnableTrigger.TargetType offset mismatch");
static_assert(offsetof(AdvEnableTrigger, IsEnable) == 0x20, "AdvEnableTrigger.IsEnable offset mismatch");
static_assert(offsetof(AdvEnableTrigger, OpType) == 0x24, "AdvEnableTrigger.OpType offset mismatch");
static_assert(offsetof(AdvEnableTrigger, TriggerName) == 0x28, "AdvEnableTrigger.TriggerName offset mismatch");
static_assert(offsetof(AdvEnableTrigger, TriggerType) == 0x30, "AdvEnableTrigger.TriggerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
