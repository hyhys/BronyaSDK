#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_NPCSETUPTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A0E00)
#define RPG_GAMECORE_NPCSETUPTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A0DB0)
#define RPG_GAMECORE_NPCSETUPTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A0E30)

namespace RPG::GameCore {
namespace offsets {
struct NpcSetupTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23011u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TriggerID = 0x20u;
    static constexpr ::std::size_t kField_DisableAfterTriggered = 0x28u;
    static constexpr ::std::size_t kField_Range = 0x2Cu;
    static constexpr ::std::size_t kField_OnTriggerEnter = 0x30u;
    static constexpr ::std::size_t kField_OnTriggerExit = 0x38u;
    static constexpr ::std::size_t kField_TargetTypes = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A0E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A0DB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A0E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcSetupTrigger_TypeDefinitionIndex = 23011u;
#pragma pack(push, 1)
class NpcSetupTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* TriggerID; // 0x20
    ::System::Boolean DisableAfterTriggered; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single Range; // 0x2C
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerEnter; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerExit; // 0x38
    ::Il2CppArray<::RPG::GameCore::EntityType>* TargetTypes; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCSETUPTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCSETUPTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcSetupTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcSetupTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCSETUPTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcSetupTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCSETUPTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcSetupTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcSetupTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCSETUPTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcSetupTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCSETUPTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcSetupTrigger) == 0x48, "NpcSetupTrigger size mismatch");
static_assert(offsetof(NpcSetupTrigger, TargetType) == 0x18, "NpcSetupTrigger.TargetType offset mismatch");
static_assert(offsetof(NpcSetupTrigger, TriggerID) == 0x20, "NpcSetupTrigger.TriggerID offset mismatch");
static_assert(offsetof(NpcSetupTrigger, DisableAfterTriggered) == 0x28, "NpcSetupTrigger.DisableAfterTriggered offset mismatch");
static_assert(offsetof(NpcSetupTrigger, Range) == 0x2C, "NpcSetupTrigger.Range offset mismatch");
static_assert(offsetof(NpcSetupTrigger, OnTriggerEnter) == 0x30, "NpcSetupTrigger.OnTriggerEnter offset mismatch");
static_assert(offsetof(NpcSetupTrigger, OnTriggerExit) == 0x38, "NpcSetupTrigger.OnTriggerExit offset mismatch");
static_assert(offsetof(NpcSetupTrigger, TargetTypes) == 0x40, "NpcSetupTrigger.TargetTypes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
