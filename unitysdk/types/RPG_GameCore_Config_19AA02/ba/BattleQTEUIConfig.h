#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEQTEUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F525A10)
#define RPG_GAMECORE_BATTLEQTEUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F525740)

namespace RPG::GameCore {
namespace offsets {
struct BattleQTEUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24438u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_Delay = 0x20u;
    static constexpr ::std::size_t kField_FollowTargetType = 0x28u;
    static constexpr ::std::size_t kField_FollowAttachPoint = 0x30u;
    static constexpr ::std::size_t kField_FollowEffectUniqueName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F525A10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F525740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleQTEUIConfig_TypeDefinitionIndex = 24438u;
#pragma pack(push, 1)
class BattleQTEUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UIPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::RPG::GameCore::DynamicFloat* Delay; // 0x20
    ::RPG::GameCore::TargetEvaluator* FollowTargetType; // 0x28
    ::System::String* FollowAttachPoint; // 0x30
    ::System::String* FollowEffectUniqueName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F525A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEQTEUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEQTEUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleQTEUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F525740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleQTEUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEQTEUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleQTEUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEQTEUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleQTEUIConfig) == 0x40, "BattleQTEUIConfig size mismatch");
static_assert(offsetof(BattleQTEUIConfig, UIPath) == 0x10, "BattleQTEUIConfig.UIPath offset mismatch");
static_assert(offsetof(BattleQTEUIConfig, IconPath) == 0x18, "BattleQTEUIConfig.IconPath offset mismatch");
static_assert(offsetof(BattleQTEUIConfig, Delay) == 0x20, "BattleQTEUIConfig.Delay offset mismatch");
static_assert(offsetof(BattleQTEUIConfig, FollowTargetType) == 0x28, "BattleQTEUIConfig.FollowTargetType offset mismatch");
static_assert(offsetof(BattleQTEUIConfig, FollowAttachPoint) == 0x30, "BattleQTEUIConfig.FollowAttachPoint offset mismatch");
static_assert(offsetof(BattleQTEUIConfig, FollowEffectUniqueName) == 0x38, "BattleQTEUIConfig.FollowEffectUniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
