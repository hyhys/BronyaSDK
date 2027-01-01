#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B6470)
#define RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B6440)
#define RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B6480)

namespace RPG::GameCore {
namespace offsets {
struct PauseEntityFollowAttach_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23794u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsPause = 0x20u;
    static constexpr ::std::size_t kField_ResetPosAndRot = 0x21u;
    static constexpr ::std::size_t kField_PauseFollowVisible = 0x22u;
    static constexpr ::std::size_t kField_CachePauseStateUtilResume = 0x23u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B6470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B6440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B6480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PauseEntityFollowAttach_TypeDefinitionIndex = 23794u;
#pragma pack(push, 1)
class PauseEntityFollowAttach : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsPause; // 0x20
    ::System::Boolean ResetPosAndRot; // 0x21
    ::System::Boolean PauseFollowVisible; // 0x22
    ::System::Boolean CachePauseStateUtilResume; // 0x23
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseEntityFollowAttach**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PauseEntityFollowAttach** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseEntityFollowAttach**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseEntityFollowAttach*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PauseEntityFollowAttach* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseEntityFollowAttach*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSEENTITYFOLLOWATTACH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PauseEntityFollowAttach) == 0x28, "PauseEntityFollowAttach size mismatch");
static_assert(offsetof(PauseEntityFollowAttach, TargetType) == 0x18, "PauseEntityFollowAttach.TargetType offset mismatch");
static_assert(offsetof(PauseEntityFollowAttach, IsPause) == 0x20, "PauseEntityFollowAttach.IsPause offset mismatch");
static_assert(offsetof(PauseEntityFollowAttach, ResetPosAndRot) == 0x21, "PauseEntityFollowAttach.ResetPosAndRot offset mismatch");
static_assert(offsetof(PauseEntityFollowAttach, PauseFollowVisible) == 0x22, "PauseEntityFollowAttach.PauseFollowVisible offset mismatch");
static_assert(offsetof(PauseEntityFollowAttach, CachePauseStateUtilResume) == 0x23, "PauseEntityFollowAttach.CachePauseStateUtilResume offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
