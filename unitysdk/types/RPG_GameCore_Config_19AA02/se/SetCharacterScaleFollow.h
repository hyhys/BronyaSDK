#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB54DA0)
#define RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB54D60)
#define RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB54DB0)

namespace RPG::GameCore {
namespace offsets {
struct SetCharacterScaleFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23721u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_FollowTarget = 0x20u;
    static constexpr ::std::size_t kField_FollowAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_OutlineWidthScaleFollow = 0x30u;
    static constexpr ::std::size_t kField_Multiplier = 0x38u;
    static constexpr ::std::size_t kField_LateUpDateFollow = 0x40u;
    static constexpr ::std::size_t kField_StopFollow = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB54DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB54D60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB54DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterScaleFollow_TypeDefinitionIndex = 23721u;
#pragma pack(push, 1)
class SetCharacterScaleFollow : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* FollowTarget; // 0x20
    ::System::String* FollowAttachPoint; // 0x28
    ::System::Boolean OutlineWidthScaleFollow; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppDictionary<::System::Single, ::System::Single>* Multiplier; // 0x38
    ::System::Boolean LateUpDateFollow; // 0x40
    ::System::Boolean StopFollow; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB54DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterScaleFollow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB54D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterScaleFollow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterScaleFollow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterScaleFollow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB54DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterScaleFollow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterScaleFollow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERSCALEFOLLOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterScaleFollow) == 0x48, "SetCharacterScaleFollow size mismatch");
static_assert(offsetof(SetCharacterScaleFollow, TargetType) == 0x18, "SetCharacterScaleFollow.TargetType offset mismatch");
static_assert(offsetof(SetCharacterScaleFollow, FollowTarget) == 0x20, "SetCharacterScaleFollow.FollowTarget offset mismatch");
static_assert(offsetof(SetCharacterScaleFollow, FollowAttachPoint) == 0x28, "SetCharacterScaleFollow.FollowAttachPoint offset mismatch");
static_assert(offsetof(SetCharacterScaleFollow, OutlineWidthScaleFollow) == 0x30, "SetCharacterScaleFollow.OutlineWidthScaleFollow offset mismatch");
static_assert(offsetof(SetCharacterScaleFollow, Multiplier) == 0x38, "SetCharacterScaleFollow.Multiplier offset mismatch");
static_assert(offsetof(SetCharacterScaleFollow, LateUpDateFollow) == 0x40, "SetCharacterScaleFollow.LateUpDateFollow offset mismatch");
static_assert(offsetof(SetCharacterScaleFollow, StopFollow) == 0x41, "SetCharacterScaleFollow.StopFollow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
