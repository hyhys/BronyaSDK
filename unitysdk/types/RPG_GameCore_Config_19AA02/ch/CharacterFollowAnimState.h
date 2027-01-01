#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F630EF0)
#define RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F630EB0)
#define RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F630F00)

namespace RPG::GameCore {
namespace offsets {
struct CharacterFollowAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23483u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AnimStateName = 0x20u;
    static constexpr ::std::size_t kField_FollowTargetType = 0x28u;
    static constexpr ::std::size_t kField_FollowTargetAnimStateName = 0x30u;
    static constexpr ::std::size_t kField_FollowDelay = 0x38u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F630EF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F630EB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F630F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterFollowAnimState_TypeDefinitionIndex = 23483u;
#pragma pack(push, 1)
class CharacterFollowAnimState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* AnimStateName; // 0x20
    ::RPG::GameCore::TargetEvaluator* FollowTargetType; // 0x28
    ::System::String* FollowTargetAnimStateName; // 0x30
    ::System::Single FollowDelay; // 0x38
    ::System::Single TransitionDuration; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F630EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterFollowAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F630EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterFollowAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterFollowAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterFollowAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F630F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterFollowAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterFollowAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFOLLOWANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterFollowAnimState) == 0x40, "CharacterFollowAnimState size mismatch");
static_assert(offsetof(CharacterFollowAnimState, TargetType) == 0x18, "CharacterFollowAnimState.TargetType offset mismatch");
static_assert(offsetof(CharacterFollowAnimState, AnimStateName) == 0x20, "CharacterFollowAnimState.AnimStateName offset mismatch");
static_assert(offsetof(CharacterFollowAnimState, FollowTargetType) == 0x28, "CharacterFollowAnimState.FollowTargetType offset mismatch");
static_assert(offsetof(CharacterFollowAnimState, FollowTargetAnimStateName) == 0x30, "CharacterFollowAnimState.FollowTargetAnimStateName offset mismatch");
static_assert(offsetof(CharacterFollowAnimState, FollowDelay) == 0x38, "CharacterFollowAnimState.FollowDelay offset mismatch");
static_assert(offsetof(CharacterFollowAnimState, TransitionDuration) == 0x3C, "CharacterFollowAnimState.TransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
