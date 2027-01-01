#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD03280)
#define RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD03250)
#define RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD03290)

namespace RPG::GameCore {
namespace offsets {
struct TriggerDrinkMakerBartendInMainMission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22751u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FormulaID = 0x18u;
    static constexpr ::std::size_t kField_IngredientIDs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD03280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD03250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD03290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerDrinkMakerBartendInMainMission_TypeDefinitionIndex = 22751u;
#pragma pack(push, 1)
class TriggerDrinkMakerBartendInMainMission : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 FormulaID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::UInt32>* IngredientIDs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD03280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD03250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD03290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerDrinkMakerBartendInMainMission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERDRINKMAKERBARTENDINMAINMISSION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerDrinkMakerBartendInMainMission) == 0x28, "TriggerDrinkMakerBartendInMainMission size mismatch");
static_assert(offsetof(TriggerDrinkMakerBartendInMainMission, FormulaID) == 0x18, "TriggerDrinkMakerBartendInMainMission.FormulaID offset mismatch");
static_assert(offsetof(TriggerDrinkMakerBartendInMainMission, IngredientIDs) == 0x20, "TriggerDrinkMakerBartendInMainMission.IngredientIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
