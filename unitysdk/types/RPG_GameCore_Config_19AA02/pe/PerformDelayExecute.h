#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PERFORMDELAYEXECUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B9010)
#define RPG_GAMECORE_PERFORMDELAYEXECUTE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B8FE0)
#define RPG_GAMECORE_PERFORMDELAYEXECUTE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B9020)

namespace RPG::GameCore {
namespace offsets {
struct PerformDelayExecute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23905u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformTaskList = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_AliveOnly = 0x28u;
    static constexpr ::std::size_t kField_Delay = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B9010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B8FE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B9020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformDelayExecute_TypeDefinitionIndex = 23905u;
#pragma pack(push, 1)
class PerformDelayExecute : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PerformTaskList; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Boolean AliveOnly; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::DynamicFloat* Delay; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMDELAYEXECUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMDELAYEXECUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformDelayExecute**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformDelayExecute** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMDELAYEXECUTE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformDelayExecute**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMDELAYEXECUTE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformDelayExecute*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformDelayExecute* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMDELAYEXECUTE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformDelayExecute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMDELAYEXECUTE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformDelayExecute) == 0x38, "PerformDelayExecute size mismatch");
static_assert(offsetof(PerformDelayExecute, PerformTaskList) == 0x18, "PerformDelayExecute.PerformTaskList offset mismatch");
static_assert(offsetof(PerformDelayExecute, TargetType) == 0x20, "PerformDelayExecute.TargetType offset mismatch");
static_assert(offsetof(PerformDelayExecute, AliveOnly) == 0x28, "PerformDelayExecute.AliveOnly offset mismatch");
static_assert(offsetof(PerformDelayExecute, Delay) == 0x30, "PerformDelayExecute.Delay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
