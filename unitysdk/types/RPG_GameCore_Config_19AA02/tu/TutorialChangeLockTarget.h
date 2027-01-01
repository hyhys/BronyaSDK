#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD229D0)
#define RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD229A0)
#define RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD229E0)

namespace RPG::GameCore {
namespace offsets {
struct TutorialChangeLockTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25462u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterTag = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_IsLockTeammate = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD229D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD229A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD229E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialChangeLockTarget_TypeDefinitionIndex = 25462u;
#pragma pack(push, 1)
class TutorialChangeLockTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* MonsterTag; // 0x18
    ::System::UInt32 AvatarID; // 0x20
    ::System::Boolean IsLockTeammate; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD229D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialChangeLockTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD229A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialChangeLockTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialChangeLockTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialChangeLockTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD229E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialChangeLockTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialChangeLockTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALCHANGELOCKTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialChangeLockTarget) == 0x28, "TutorialChangeLockTarget size mismatch");
static_assert(offsetof(TutorialChangeLockTarget, MonsterTag) == 0x18, "TutorialChangeLockTarget.MonsterTag offset mismatch");
static_assert(offsetof(TutorialChangeLockTarget, AvatarID) == 0x20, "TutorialChangeLockTarget.AvatarID offset mismatch");
static_assert(offsetof(TutorialChangeLockTarget, IsLockTeammate) == 0x24, "TutorialChangeLockTarget.IsLockTeammate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
