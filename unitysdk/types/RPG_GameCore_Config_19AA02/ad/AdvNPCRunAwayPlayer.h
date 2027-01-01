#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F460090)
#define RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F460030)
#define RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4600D0)

namespace RPG::GameCore {
namespace offsets {
struct AdvNPCRunAwayPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20962u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::size_t kField_MoveRadius = 0x1Cu;
    static constexpr ::std::size_t kField_Angle = 0x20u;
    static constexpr ::std::size_t kField_CandiatePoint = 0x24u;
    static constexpr ::std::size_t kField_ConstC = 0x28u;
    static constexpr ::std::size_t kField_Pow = 0x2Cu;
    static constexpr ::std::size_t kField_MaxRunAwayDistance = 0x30u;
    static constexpr ::std::size_t kField_MaxRunAwayTime = 0x34u;
    static constexpr ::std::size_t kField_OnEnterRunAway = 0x38u;
    static constexpr ::std::size_t kField_OnLeaveRunAway = 0x40u;
    static constexpr ::std::size_t kField_OnFinishRunAway = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F460090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F460030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4600D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNPCRunAwayPlayer_TypeDefinitionIndex = 20962u;
#pragma pack(push, 1)
class AdvNPCRunAwayPlayer : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single Radius; // 0x18
    ::System::Single MoveRadius; // 0x1C
    ::System::Single Angle; // 0x20
    ::System::UInt32 CandiatePoint; // 0x24
    ::System::Single ConstC; // 0x28
    ::System::Single Pow; // 0x2C
    ::System::Single MaxRunAwayDistance; // 0x30
    ::System::Single MaxRunAwayTime; // 0x34
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnterRunAway; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLeaveRunAway; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFinishRunAway; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F460090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCRunAwayPlayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F460030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCRunAwayPlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCRunAwayPlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCRunAwayPlayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4600D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCRunAwayPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCRunAwayPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCRUNAWAYPLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNPCRunAwayPlayer) == 0x50, "AdvNPCRunAwayPlayer size mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, Radius) == 0x18, "AdvNPCRunAwayPlayer.Radius offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, MoveRadius) == 0x1C, "AdvNPCRunAwayPlayer.MoveRadius offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, Angle) == 0x20, "AdvNPCRunAwayPlayer.Angle offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, CandiatePoint) == 0x24, "AdvNPCRunAwayPlayer.CandiatePoint offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, ConstC) == 0x28, "AdvNPCRunAwayPlayer.ConstC offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, Pow) == 0x2C, "AdvNPCRunAwayPlayer.Pow offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, MaxRunAwayDistance) == 0x30, "AdvNPCRunAwayPlayer.MaxRunAwayDistance offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, MaxRunAwayTime) == 0x34, "AdvNPCRunAwayPlayer.MaxRunAwayTime offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, OnEnterRunAway) == 0x38, "AdvNPCRunAwayPlayer.OnEnterRunAway offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, OnLeaveRunAway) == 0x40, "AdvNPCRunAwayPlayer.OnLeaveRunAway offset mismatch");
static_assert(offsetof(AdvNPCRunAwayPlayer, OnFinishRunAway) == 0x48, "AdvNPCRunAwayPlayer.OnFinishRunAway offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
