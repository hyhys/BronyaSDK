#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleTargetEvaluator.h"

#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6480C0)
#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F647FF0)
#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6480D0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleTargetEvaluator_SavedTargets_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16305u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SaveName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6480C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F647FF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6480D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleTargetEvaluator_SavedTargets_TypeDefinitionIndex = 16305u;
#pragma pack(push, 1)
class ChenLingBattleTargetEvaluator_SavedTargets : public ::RPG::GameCore::BaseChenLingBattleTargetEvaluator {
public:
    ::System::String* SaveName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6480C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_SavedTargets**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F647FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleTargetEvaluator_SavedTargets** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_SavedTargets**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_SavedTargets*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6480D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleTargetEvaluator_SavedTargets* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_SavedTargets*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_SAVEDTARGETS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleTargetEvaluator_SavedTargets) == 0x18, "ChenLingBattleTargetEvaluator_SavedTargets size mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_SavedTargets, SaveName) == 0x10, "ChenLingBattleTargetEvaluator_SavedTargets.SaveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
