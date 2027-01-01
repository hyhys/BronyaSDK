#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnCountCalcMethod.h"

#define RPG_GAMECORE_WAITTURNCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD607C0)
#define RPG_GAMECORE_WAITTURNCOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD60740)
#define RPG_GAMECORE_WAITTURNCOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD60820)

namespace RPG::GameCore {
namespace offsets {
struct WaitTurnCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24508u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CalcMethod = 0x18u;
    static constexpr ::std::size_t kField_Count = 0x20u;
    static constexpr ::std::size_t kField_TaskList = 0x28u;
    static constexpr ::std::size_t kField_IsPersistenceTasksForClient = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD607C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD60740u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD60820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitTurnCount_TypeDefinitionIndex = 24508u;
#pragma pack(push, 1)
class WaitTurnCount : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TurnCountCalcMethod CalcMethod; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* Count; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x28
    ::System::Boolean IsPersistenceTasksForClient; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD607C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTURNCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTURNCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTurnCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD60740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTurnCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTURNCOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTurnCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTURNCOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTurnCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD60820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTurnCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTURNCOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTurnCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTURNCOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitTurnCount) == 0x38, "WaitTurnCount size mismatch");
static_assert(offsetof(WaitTurnCount, CalcMethod) == 0x18, "WaitTurnCount.CalcMethod offset mismatch");
static_assert(offsetof(WaitTurnCount, Count) == 0x20, "WaitTurnCount.Count offset mismatch");
static_assert(offsetof(WaitTurnCount, TaskList) == 0x28, "WaitTurnCount.TaskList offset mismatch");
static_assert(offsetof(WaitTurnCount, IsPersistenceTasksForClient) == 0x30, "WaitTurnCount.IsPersistenceTasksForClient offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
