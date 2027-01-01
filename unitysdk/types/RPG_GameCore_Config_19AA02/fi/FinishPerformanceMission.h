#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoadingStratageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TransitionLoadingType.h"

#define RPG_GAMECORE_FINISHPERFORMANCEMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74AE70)
#define RPG_GAMECORE_FINISHPERFORMANCEMISSION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74AE40)
#define RPG_GAMECORE_FINISHPERFORMANCEMISSION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F74AE80)

namespace RPG::GameCore {
namespace offsets {
struct FinishPerformanceMission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22087u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::size_t kField_MainMissionID = 0x20u;
    static constexpr ::std::size_t kField_KeepScreenTransferUntilGroupRefresh = 0x24u;
    static constexpr ::std::size_t kField_UseSpecifiedLoading = 0x25u;
    static constexpr ::std::size_t kField_StratageType = 0x28u;
    static constexpr ::std::size_t kField_LoadingType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74AE70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74AE40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F74AE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinishPerformanceMission_TypeDefinitionIndex = 22087u;
#pragma pack(push, 1)
class FinishPerformanceMission : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Key; // 0x18
    ::System::UInt32 MainMissionID; // 0x20
    ::System::Boolean KeepScreenTransferUntilGroupRefresh; // 0x24
    ::System::Boolean UseSpecifiedLoading; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::RPG::GameCore::LoadingStratageType StratageType; // 0x28
    ::RPG::GameCore::TransitionLoadingType LoadingType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHPERFORMANCEMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHPERFORMANCEMISSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishPerformanceMission**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FinishPerformanceMission** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHPERFORMANCEMISSION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishPerformanceMission**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHPERFORMANCEMISSION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishPerformanceMission*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F74AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FinishPerformanceMission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHPERFORMANCEMISSION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishPerformanceMission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHPERFORMANCEMISSION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinishPerformanceMission) == 0x30, "FinishPerformanceMission size mismatch");
static_assert(offsetof(FinishPerformanceMission, Key) == 0x18, "FinishPerformanceMission.Key offset mismatch");
static_assert(offsetof(FinishPerformanceMission, MainMissionID) == 0x20, "FinishPerformanceMission.MainMissionID offset mismatch");
static_assert(offsetof(FinishPerformanceMission, KeepScreenTransferUntilGroupRefresh) == 0x24, "FinishPerformanceMission.KeepScreenTransferUntilGroupRefresh offset mismatch");
static_assert(offsetof(FinishPerformanceMission, UseSpecifiedLoading) == 0x25, "FinishPerformanceMission.UseSpecifiedLoading offset mismatch");
static_assert(offsetof(FinishPerformanceMission, StratageType) == 0x28, "FinishPerformanceMission.StratageType offset mismatch");
static_assert(offsetof(FinishPerformanceMission, LoadingType) == 0x2C, "FinishPerformanceMission.LoadingType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
