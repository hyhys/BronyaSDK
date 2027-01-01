#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWBATTLESKILLENHANCED_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC31D60)
#define RPG_GAMECORE_SHOWBATTLESKILLENHANCED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC31D20)
#define RPG_GAMECORE_SHOWBATTLESKILLENHANCED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC31D70)

namespace RPG::GameCore {
namespace offsets {
struct ShowBattleSkillEnhanced_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24001u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SkillType = 0x20u;
    static constexpr ::std::size_t kField_ChildSkillIndex = 0x24u;
    static constexpr ::std::size_t kField_IsShow = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC31D60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC31D20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC31D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBattleSkillEnhanced_TypeDefinitionIndex = 24001u;
#pragma pack(push, 1)
class ShowBattleSkillEnhanced : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::SkillType SkillType; // 0x20
    ::System::Int32 ChildSkillIndex; // 0x24
    ::System::Boolean IsShow; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC31D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLESKILLENHANCED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLESKILLENHANCED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleSkillEnhanced**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC31D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleSkillEnhanced** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLESKILLENHANCED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleSkillEnhanced**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLESKILLENHANCED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleSkillEnhanced*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC31D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleSkillEnhanced* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLESKILLENHANCED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleSkillEnhanced*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLESKILLENHANCED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBattleSkillEnhanced) == 0x30, "ShowBattleSkillEnhanced size mismatch");
static_assert(offsetof(ShowBattleSkillEnhanced, TargetType) == 0x18, "ShowBattleSkillEnhanced.TargetType offset mismatch");
static_assert(offsetof(ShowBattleSkillEnhanced, SkillType) == 0x20, "ShowBattleSkillEnhanced.SkillType offset mismatch");
static_assert(offsetof(ShowBattleSkillEnhanced, ChildSkillIndex) == 0x24, "ShowBattleSkillEnhanced.ChildSkillIndex offset mismatch");
static_assert(offsetof(ShowBattleSkillEnhanced, IsShow) == 0x28, "ShowBattleSkillEnhanced.IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
