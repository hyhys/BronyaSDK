#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46D540)
#define RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46D510)
#define RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46D550)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetupTrainCollectionSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22025u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColllectionMap = 0x18u;
    static constexpr ::std::size_t kField_ButtonConfig = 0x20u;
    static constexpr ::std::size_t kField_NoCollectionPerformanceType = 0x28u;
    static constexpr ::std::size_t kField_NoCollectionPerformanceID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46D540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46D510u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46D550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetupTrainCollectionSystem_TypeDefinitionIndex = 22025u;
#pragma pack(push, 1)
class AdvSetupTrainCollectionSystem : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TrainCollectionMissionPerformancePair*>* ColllectionMap; // 0x18
    ::RPG::GameCore::PropButtonConfig* ButtonConfig; // 0x20
    ::RPG::GameCore::ELevelPerformanceType NoCollectionPerformanceType; // 0x28
    ::System::UInt32 NoCollectionPerformanceID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupTrainCollectionSystem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetupTrainCollectionSystem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupTrainCollectionSystem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupTrainCollectionSystem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetupTrainCollectionSystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupTrainCollectionSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPTRAINCOLLECTIONSYSTEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetupTrainCollectionSystem) == 0x30, "AdvSetupTrainCollectionSystem size mismatch");
static_assert(offsetof(AdvSetupTrainCollectionSystem, ColllectionMap) == 0x18, "AdvSetupTrainCollectionSystem.ColllectionMap offset mismatch");
static_assert(offsetof(AdvSetupTrainCollectionSystem, ButtonConfig) == 0x20, "AdvSetupTrainCollectionSystem.ButtonConfig offset mismatch");
static_assert(offsetof(AdvSetupTrainCollectionSystem, NoCollectionPerformanceType) == 0x28, "AdvSetupTrainCollectionSystem.NoCollectionPerformanceType offset mismatch");
static_assert(offsetof(AdvSetupTrainCollectionSystem, NoCollectionPerformanceID) == 0x2C, "AdvSetupTrainCollectionSystem.NoCollectionPerformanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
