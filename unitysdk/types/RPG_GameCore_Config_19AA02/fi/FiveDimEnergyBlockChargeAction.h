#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75BA80)
#define RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75BA30)
#define RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75BAB0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEnergyBlockChargeAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19496u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EndPosition = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_YOffsetCurve = 0x20u;
    static constexpr ::std::size_t kField_Actions = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75BA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75BA30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75BAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEnergyBlockChargeAction_TypeDefinitionIndex = 19496u;
#pragma pack(push, 1)
class FiveDimEnergyBlockChargeAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::RPG::MVector3 EndPosition; // 0x10
    ::System::Single Duration; // 0x1C
    ::RPG::GameCore::FloatCurve* YOffsetCurve; // 0x20
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* Actions; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEnergyBlockChargeAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEnergyBlockChargeAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEnergyBlockChargeAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEnergyBlockChargeAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEnergyBlockChargeAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEnergyBlockChargeAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENERGYBLOCKCHARGEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEnergyBlockChargeAction) == 0x30, "FiveDimEnergyBlockChargeAction size mismatch");
static_assert(offsetof(FiveDimEnergyBlockChargeAction, EndPosition) == 0x10, "FiveDimEnergyBlockChargeAction.EndPosition offset mismatch");
static_assert(offsetof(FiveDimEnergyBlockChargeAction, Duration) == 0x1C, "FiveDimEnergyBlockChargeAction.Duration offset mismatch");
static_assert(offsetof(FiveDimEnergyBlockChargeAction, YOffsetCurve) == 0x20, "FiveDimEnergyBlockChargeAction.YOffsetCurve offset mismatch");
static_assert(offsetof(FiveDimEnergyBlockChargeAction, Actions) == 0x28, "FiveDimEnergyBlockChargeAction.Actions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
