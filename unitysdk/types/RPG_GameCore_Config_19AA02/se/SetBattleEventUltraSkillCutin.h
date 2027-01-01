#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB50700)
#define RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB506D0)
#define RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB50710)

namespace RPG::GameCore {
namespace offsets {
struct SetBattleEventUltraSkillCutin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23816u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BETarget = 0x18u;
    static constexpr ::std::size_t kField_IsCutin = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB50700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB506D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB50710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetBattleEventUltraSkillCutin_TypeDefinitionIndex = 23816u;
#pragma pack(push, 1)
class SetBattleEventUltraSkillCutin : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* BETarget; // 0x18
    ::System::Boolean IsCutin; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB50700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleEventUltraSkillCutin**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB506D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleEventUltraSkillCutin** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleEventUltraSkillCutin**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleEventUltraSkillCutin*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB50710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleEventUltraSkillCutin* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleEventUltraSkillCutin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEEVENTULTRASKILLCUTIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetBattleEventUltraSkillCutin) == 0x28, "SetBattleEventUltraSkillCutin size mismatch");
static_assert(offsetof(SetBattleEventUltraSkillCutin, BETarget) == 0x18, "SetBattleEventUltraSkillCutin.BETarget offset mismatch");
static_assert(offsetof(SetBattleEventUltraSkillCutin, IsCutin) == 0x20, "SetBattleEventUltraSkillCutin.IsCutin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
