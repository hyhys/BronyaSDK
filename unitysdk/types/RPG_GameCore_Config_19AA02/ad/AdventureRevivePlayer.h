#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTUREREVIVEPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4879D0)
#define RPG_GAMECORE_ADVENTUREREVIVEPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4879A0)
#define RPG_GAMECORE_ADVENTUREREVIVEPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4879E0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureRevivePlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22789u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RevivedHPRatio = 0x18u;
    static constexpr ::std::size_t kField_RevivedSPRatio = 0x20u;
    static constexpr ::std::size_t kField_SpecifyTargetType = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::size_t kField_ClientUseGMCommand = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4879D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4879A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4879E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureRevivePlayer_TypeDefinitionIndex = 22789u;
#pragma pack(push, 1)
class AdventureRevivePlayer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* RevivedHPRatio; // 0x18
    ::RPG::GameCore::DynamicFloat* RevivedSPRatio; // 0x20
    ::RPG::GameCore::TargetEvaluator* SpecifyTargetType; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>* TargetType; // 0x30
    ::System::Boolean ClientUseGMCommand; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4879D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREREVIVEPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREREVIVEPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureRevivePlayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4879A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureRevivePlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREREVIVEPLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureRevivePlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREREVIVEPLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureRevivePlayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4879E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureRevivePlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREREVIVEPLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureRevivePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREREVIVEPLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureRevivePlayer) == 0x40, "AdventureRevivePlayer size mismatch");
static_assert(offsetof(AdventureRevivePlayer, RevivedHPRatio) == 0x18, "AdventureRevivePlayer.RevivedHPRatio offset mismatch");
static_assert(offsetof(AdventureRevivePlayer, RevivedSPRatio) == 0x20, "AdventureRevivePlayer.RevivedSPRatio offset mismatch");
static_assert(offsetof(AdventureRevivePlayer, SpecifyTargetType) == 0x28, "AdventureRevivePlayer.SpecifyTargetType offset mismatch");
static_assert(offsetof(AdventureRevivePlayer, TargetType) == 0x30, "AdventureRevivePlayer.TargetType offset mismatch");
static_assert(offsetof(AdventureRevivePlayer, ClientUseGMCommand) == 0x38, "AdventureRevivePlayer.ClientUseGMCommand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
