#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AVATARLINEUPPRESETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D34A0)
#define RPG_GAMECORE_AVATARLINEUPPRESETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4D3310)

namespace RPG::GameCore {
namespace offsets {
struct AvatarLineupPresetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18915u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarId = 0x10u;
    static constexpr ::std::size_t kField_EnhancedId = 0x14u;
    static constexpr ::std::size_t kField_KeyLevelConfigList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D34A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4D3310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarLineupPresetConfig_TypeDefinitionIndex = 18915u;
#pragma pack(push, 1)
class AvatarLineupPresetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AvatarId; // 0x10
    ::System::UInt32 EnhancedId; // 0x14
    ::Il2CppArray<::RPG::GameCore::AvatarLineupKeyLevelConfig*>* KeyLevelConfigList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARLINEUPPRESETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARLINEUPPRESETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarLineupPresetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4D3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarLineupPresetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARLINEUPPRESETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarLineupPresetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARLINEUPPRESETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarLineupPresetConfig) == 0x20, "AvatarLineupPresetConfig size mismatch");
static_assert(offsetof(AvatarLineupPresetConfig, AvatarId) == 0x10, "AvatarLineupPresetConfig.AvatarId offset mismatch");
static_assert(offsetof(AvatarLineupPresetConfig, EnhancedId) == 0x14, "AvatarLineupPresetConfig.EnhancedId offset mismatch");
static_assert(offsetof(AvatarLineupPresetConfig, KeyLevelConfigList) == 0x18, "AvatarLineupPresetConfig.KeyLevelConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
