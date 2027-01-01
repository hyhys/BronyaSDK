#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F640E60)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F640E10)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F640E70)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_ShowTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_TalkText = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F640E60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F640E10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F640E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_ShowTalk_TypeDefinitionIndex = 16346u;
#pragma pack(push, 1)
class ChenLingBattleAbility_ShowTalk : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::System::UInt32 Target; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID TalkText; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F640E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_ShowTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F640E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_ShowTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_ShowTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_ShowTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F640E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_ShowTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_ShowTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SHOWTALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_ShowTalk) == 0x28, "ChenLingBattleAbility_ShowTalk size mismatch");
static_assert(offsetof(ChenLingBattleAbility_ShowTalk, Target) == 0x10, "ChenLingBattleAbility_ShowTalk.Target offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_ShowTalk, TalkText) == 0x18, "ChenLingBattleAbility_ShowTalk.TalkText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
