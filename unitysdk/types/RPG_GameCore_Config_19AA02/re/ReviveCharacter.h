#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REVIVECHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA89B00)
#define RPG_GAMECORE_REVIVECHARACTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA899D0)
#define RPG_GAMECORE_REVIVECHARACTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA89C00)

namespace RPG::GameCore {
namespace offsets {
struct ReviveCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23788u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_HPRatio = 0x20u;
    static constexpr ::std::size_t kField_SPRatio = 0x28u;
    static constexpr ::std::size_t kField_ActionDelayRatio = 0x30u;
    static constexpr ::std::size_t kField_AnimStateName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA89B00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA899D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA89C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReviveCharacter_TypeDefinitionIndex = 23788u;
#pragma pack(push, 1)
class ReviveCharacter : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* HPRatio; // 0x20
    ::RPG::GameCore::DynamicFloat* SPRatio; // 0x28
    ::RPG::GameCore::DynamicFloat* ActionDelayRatio; // 0x30
    ::System::String* AnimStateName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA89B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REVIVECHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REVIVECHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReviveCharacter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA899D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReviveCharacter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REVIVECHARACTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReviveCharacter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REVIVECHARACTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReviveCharacter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA89C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReviveCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REVIVECHARACTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReviveCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REVIVECHARACTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReviveCharacter) == 0x40, "ReviveCharacter size mismatch");
static_assert(offsetof(ReviveCharacter, TargetType) == 0x18, "ReviveCharacter.TargetType offset mismatch");
static_assert(offsetof(ReviveCharacter, HPRatio) == 0x20, "ReviveCharacter.HPRatio offset mismatch");
static_assert(offsetof(ReviveCharacter, SPRatio) == 0x28, "ReviveCharacter.SPRatio offset mismatch");
static_assert(offsetof(ReviveCharacter, ActionDelayRatio) == 0x30, "ReviveCharacter.ActionDelayRatio offset mismatch");
static_assert(offsetof(ReviveCharacter, AnimStateName) == 0x38, "ReviveCharacter.AnimStateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
