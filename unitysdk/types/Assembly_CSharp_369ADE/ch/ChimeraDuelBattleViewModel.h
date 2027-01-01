#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB2FE0)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDDB2F50)

namespace RPG::Client::ChimeraDuel {
namespace offsets {
struct ChimeraDuelBattleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86693u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraProxies = 0x18u;
    static constexpr ::std::size_t kField_ApplyAccelerateCommand = 0x20u;
    static constexpr ::std::size_t kField_SwitchAutoModeCommand = 0x28u;
    static constexpr ::std::size_t kField_TryExitBattleCommand = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB2FE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDB2F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattleViewModel_TypeDefinitionIndex = 86693u;
#pragma pack(push, 1)
class ChimeraDuelBattleViewModel : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel__u_u_c;
    ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* ChimeraProxies; // 0x18
    ::Sofa::Core::SimpleCommand* ApplyAccelerateCommand; // 0x20
    ::Sofa::Core::SimpleCommand* SwitchAutoModeCommand; // 0x28
    ::Sofa::Core::SimpleCommand* TryExitBattleCommand; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel* (*)(::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDB2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel* Create(::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel* (*)(::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattleViewModel) == 0x38, "ChimeraDuelBattleViewModel size mismatch");
static_assert(offsetof(ChimeraDuelBattleViewModel, ChimeraProxies) == 0x18, "ChimeraDuelBattleViewModel.ChimeraProxies offset mismatch");
static_assert(offsetof(ChimeraDuelBattleViewModel, ApplyAccelerateCommand) == 0x20, "ChimeraDuelBattleViewModel.ApplyAccelerateCommand offset mismatch");
static_assert(offsetof(ChimeraDuelBattleViewModel, SwitchAutoModeCommand) == 0x28, "ChimeraDuelBattleViewModel.SwitchAutoModeCommand offset mismatch");
static_assert(offsetof(ChimeraDuelBattleViewModel, TryExitBattleCommand) == 0x30, "ChimeraDuelBattleViewModel.TryExitBattleCommand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChimeraDuel
