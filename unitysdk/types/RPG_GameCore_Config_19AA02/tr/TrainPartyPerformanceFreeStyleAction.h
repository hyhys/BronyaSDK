#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TRAINPARTYPERFORMANCEFREESTYLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF1680)
#define RPG_GAMECORE_TRAINPARTYPERFORMANCEFREESTYLEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCF1530)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyPerformanceFreeStyleAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16851u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionName = 0x10u;
    static constexpr ::std::size_t kField_MotionIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF1680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCF1530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPerformanceFreeStyleAction_TypeDefinitionIndex = 16851u;
#pragma pack(push, 1)
class TrainPartyPerformanceFreeStyleAction : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ActionName; // 0x10
    ::Il2CppArray<::System::UInt32>* MotionIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYPERFORMANCEFREESTYLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYPERFORMANCEFREESTYLEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyPerformanceFreeStyleAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCF1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyPerformanceFreeStyleAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYPERFORMANCEFREESTYLEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyPerformanceFreeStyleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYPERFORMANCEFREESTYLEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPerformanceFreeStyleAction) == 0x20, "TrainPartyPerformanceFreeStyleAction size mismatch");
static_assert(offsetof(TrainPartyPerformanceFreeStyleAction, ActionName) == 0x10, "TrainPartyPerformanceFreeStyleAction.ActionName offset mismatch");
static_assert(offsetof(TrainPartyPerformanceFreeStyleAction, MotionIDs) == 0x18, "TrainPartyPerformanceFreeStyleAction.MotionIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
