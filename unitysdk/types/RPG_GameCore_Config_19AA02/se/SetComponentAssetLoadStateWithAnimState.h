#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB56DC0)
#define RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB56D60)
#define RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB56E00)

namespace RPG::GameCore {
namespace offsets {
struct SetComponentAssetLoadStateWithAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23884u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SetConfig = 0x20u;
    static constexpr ::std::size_t kField_StateConfigs = 0x28u;
    static constexpr ::std::size_t kField_SuccessTaskList = 0x30u;
    static constexpr ::std::size_t kField_FailedTaskList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB56DC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB56D60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB56E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetComponentAssetLoadStateWithAnimState_TypeDefinitionIndex = 23884u;
#pragma pack(push, 1)
class SetComponentAssetLoadStateWithAnimState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::SetComponentAssetLoadState* SetConfig; // 0x20
    ::Il2CppArray<::RPG::GameCore::SetComponentAssetAnimStateConfig*>* StateConfigs; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* SuccessTaskList; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailedTaskList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB56DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB56D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB56E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOMPONENTASSETLOADSTATEWITHANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetComponentAssetLoadStateWithAnimState) == 0x40, "SetComponentAssetLoadStateWithAnimState size mismatch");
static_assert(offsetof(SetComponentAssetLoadStateWithAnimState, TargetType) == 0x18, "SetComponentAssetLoadStateWithAnimState.TargetType offset mismatch");
static_assert(offsetof(SetComponentAssetLoadStateWithAnimState, SetConfig) == 0x20, "SetComponentAssetLoadStateWithAnimState.SetConfig offset mismatch");
static_assert(offsetof(SetComponentAssetLoadStateWithAnimState, StateConfigs) == 0x28, "SetComponentAssetLoadStateWithAnimState.StateConfigs offset mismatch");
static_assert(offsetof(SetComponentAssetLoadStateWithAnimState, SuccessTaskList) == 0x30, "SetComponentAssetLoadStateWithAnimState.SuccessTaskList offset mismatch");
static_assert(offsetof(SetComponentAssetLoadStateWithAnimState, FailedTaskList) == 0x38, "SetComponentAssetLoadStateWithAnimState.FailedTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
