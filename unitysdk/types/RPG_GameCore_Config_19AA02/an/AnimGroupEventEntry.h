#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ANIMGROUPEVENTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AD690)
#define RPG_GAMECORE_ANIMGROUPEVENTENTRY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AD2E0)

namespace RPG::GameCore {
namespace offsets {
struct AnimGroupEventEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16887u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_NormalizedTime = 0x18u;
    static constexpr ::std::size_t kField_ExitNormalizedTime = 0x1Cu;
    static constexpr ::std::size_t kField_EnterInTransition = 0x20u;
    static constexpr ::std::size_t kField_ExitInTransition = 0x21u;
    static constexpr ::std::size_t kField_ReEnterOnStateLoop = 0x22u;
    static constexpr ::std::size_t kField_ResetOnSameStateEnter = 0x23u;
    static constexpr ::std::size_t kField_ResetOnSameStateChange = 0x24u;
    static constexpr ::std::size_t kField_DisallowExitTriggeredOnStateUpdate = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AD690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AD2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimGroupEventEntry_TypeDefinitionIndex = 16887u;
#pragma pack(push, 1)
class AnimGroupEventEntry : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Single NormalizedTime; // 0x18
    ::System::Single ExitNormalizedTime; // 0x1C
    ::System::Boolean EnterInTransition; // 0x20
    ::System::Boolean ExitInTransition; // 0x21
    ::System::Boolean ReEnterOnStateLoop; // 0x22
    ::System::Boolean ResetOnSameStateEnter; // 0x23
    ::System::Boolean ResetOnSameStateChange; // 0x24
    ::System::Boolean DisallowExitTriggeredOnStateUpdate; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMGROUPEVENTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMGROUPEVENTENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimGroupEventEntry**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimGroupEventEntry** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMGROUPEVENTENTRY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimGroupEventEntry**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMGROUPEVENTENTRY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimGroupEventEntry) == 0x28, "AnimGroupEventEntry size mismatch");
static_assert(offsetof(AnimGroupEventEntry, Name) == 0x10, "AnimGroupEventEntry.Name offset mismatch");
static_assert(offsetof(AnimGroupEventEntry, NormalizedTime) == 0x18, "AnimGroupEventEntry.NormalizedTime offset mismatch");
static_assert(offsetof(AnimGroupEventEntry, ExitNormalizedTime) == 0x1C, "AnimGroupEventEntry.ExitNormalizedTime offset mismatch");
static_assert(offsetof(AnimGroupEventEntry, EnterInTransition) == 0x20, "AnimGroupEventEntry.EnterInTransition offset mismatch");
static_assert(offsetof(AnimGroupEventEntry, ExitInTransition) == 0x21, "AnimGroupEventEntry.ExitInTransition offset mismatch");
static_assert(offsetof(AnimGroupEventEntry, ReEnterOnStateLoop) == 0x22, "AnimGroupEventEntry.ReEnterOnStateLoop offset mismatch");
static_assert(offsetof(AnimGroupEventEntry, ResetOnSameStateEnter) == 0x23, "AnimGroupEventEntry.ResetOnSameStateEnter offset mismatch");
static_assert(offsetof(AnimGroupEventEntry, ResetOnSameStateChange) == 0x24, "AnimGroupEventEntry.ResetOnSameStateChange offset mismatch");
static_assert(offsetof(AnimGroupEventEntry, DisallowExitTriggeredOnStateUpdate) == 0x25, "AnimGroupEventEntry.DisallowExitTriggeredOnStateUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
