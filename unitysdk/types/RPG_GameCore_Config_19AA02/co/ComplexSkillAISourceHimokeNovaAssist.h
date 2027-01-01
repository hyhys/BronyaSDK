#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A2290)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A2240)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A22A0)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceHimokeNovaAssist_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16080u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HimokeCharacterID = 0x10u;
    static constexpr ::std::size_t kField_HimokeModifier = 0x18u;
    static constexpr ::std::size_t kField_HimokeRank2Modifier = 0x20u;
    static constexpr ::std::size_t kField_HimokeRank2CheckKey = 0x28u;
    static constexpr ::std::size_t kField_AstralExpressGroups = 0x30u;
    static constexpr ::std::size_t kField_YellowGroupName = 0x38u;
    static constexpr ::std::size_t kField_OverrideGroupsKey = 0x40u;
    static constexpr ::std::size_t kField_CtrlExcludeModifierNames = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A2290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A2240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A22A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceHimokeNovaAssist_TypeDefinitionIndex = 16080u;
#pragma pack(push, 1)
class ComplexSkillAISourceHimokeNovaAssist : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::UInt32 HimokeCharacterID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* HimokeModifier; // 0x18
    ::System::String* HimokeRank2Modifier; // 0x20
    ::System::String* HimokeRank2CheckKey; // 0x28
    ::Il2CppArray<::System::String*>* AstralExpressGroups; // 0x30
    ::System::String* YellowGroupName; // 0x38
    ::System::String* OverrideGroupsKey; // 0x40
    ::Il2CppArray<::System::String*>* CtrlExcludeModifierNames; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceHimokeNovaAssist**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceHimokeNovaAssist** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceHimokeNovaAssist**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceHimokeNovaAssist*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceHimokeNovaAssist* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceHimokeNovaAssist*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEHIMOKENOVAASSIST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceHimokeNovaAssist) == 0x50, "ComplexSkillAISourceHimokeNovaAssist size mismatch");
static_assert(offsetof(ComplexSkillAISourceHimokeNovaAssist, HimokeCharacterID) == 0x10, "ComplexSkillAISourceHimokeNovaAssist.HimokeCharacterID offset mismatch");
static_assert(offsetof(ComplexSkillAISourceHimokeNovaAssist, HimokeModifier) == 0x18, "ComplexSkillAISourceHimokeNovaAssist.HimokeModifier offset mismatch");
static_assert(offsetof(ComplexSkillAISourceHimokeNovaAssist, HimokeRank2Modifier) == 0x20, "ComplexSkillAISourceHimokeNovaAssist.HimokeRank2Modifier offset mismatch");
static_assert(offsetof(ComplexSkillAISourceHimokeNovaAssist, HimokeRank2CheckKey) == 0x28, "ComplexSkillAISourceHimokeNovaAssist.HimokeRank2CheckKey offset mismatch");
static_assert(offsetof(ComplexSkillAISourceHimokeNovaAssist, AstralExpressGroups) == 0x30, "ComplexSkillAISourceHimokeNovaAssist.AstralExpressGroups offset mismatch");
static_assert(offsetof(ComplexSkillAISourceHimokeNovaAssist, YellowGroupName) == 0x38, "ComplexSkillAISourceHimokeNovaAssist.YellowGroupName offset mismatch");
static_assert(offsetof(ComplexSkillAISourceHimokeNovaAssist, OverrideGroupsKey) == 0x40, "ComplexSkillAISourceHimokeNovaAssist.OverrideGroupsKey offset mismatch");
static_assert(offsetof(ComplexSkillAISourceHimokeNovaAssist, CtrlExcludeModifierNames) == 0x48, "ComplexSkillAISourceHimokeNovaAssist.CtrlExcludeModifierNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
