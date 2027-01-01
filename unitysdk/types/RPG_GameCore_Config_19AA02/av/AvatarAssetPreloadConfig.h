#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarAssetPreloadStrategy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DeviceSettingConfigItemBase.h"

#define RPG_GAMECORE_AVATARASSETPRELOADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C5B30)
#define RPG_GAMECORE_AVATARASSETPRELOADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4C5AF0)
#define RPG_GAMECORE_AVATARASSETPRELOADCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4C5B40)

namespace RPG::GameCore {
namespace offsets {
struct AvatarAssetPreloadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17071u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazeSkill = 0x18u;
    static constexpr ::std::size_t kField_BattleSkill = 0x1Au;
    static constexpr ::std::size_t kField_BattleUltraSkill = 0x1Cu;
    static constexpr ::std::size_t kField_BattleSpecialSkill = 0x1Eu;
    static constexpr ::std::size_t kField_OtherAssets = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C5B30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4C5AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4C5B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarAssetPreloadConfig_TypeDefinitionIndex = 17071u;
#pragma pack(push, 1)
class AvatarAssetPreloadConfig : public ::RPG::GameCore::DeviceSettingConfigItemBase {
public:
    ::RPG::GameCore::AvatarAssetPreloadStrategy MazeSkill; // 0x18
    ::RPG::GameCore::AvatarAssetPreloadStrategy BattleSkill; // 0x1A
    ::RPG::GameCore::AvatarAssetPreloadStrategy BattleUltraSkill; // 0x1C
    ::RPG::GameCore::AvatarAssetPreloadStrategy BattleSpecialSkill; // 0x1E
    ::RPG::GameCore::AvatarAssetPreloadStrategy OtherAssets; // 0x20
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARASSETPRELOADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARASSETPRELOADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarAssetPreloadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4C5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarAssetPreloadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARASSETPRELOADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarAssetPreloadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARASSETPRELOADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarAssetPreloadConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4C5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarAssetPreloadConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARASSETPRELOADCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarAssetPreloadConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARASSETPRELOADCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarAssetPreloadConfig) == 0x28, "AvatarAssetPreloadConfig size mismatch");
static_assert(offsetof(AvatarAssetPreloadConfig, MazeSkill) == 0x18, "AvatarAssetPreloadConfig.MazeSkill offset mismatch");
static_assert(offsetof(AvatarAssetPreloadConfig, BattleSkill) == 0x1A, "AvatarAssetPreloadConfig.BattleSkill offset mismatch");
static_assert(offsetof(AvatarAssetPreloadConfig, BattleUltraSkill) == 0x1C, "AvatarAssetPreloadConfig.BattleUltraSkill offset mismatch");
static_assert(offsetof(AvatarAssetPreloadConfig, BattleSpecialSkill) == 0x1E, "AvatarAssetPreloadConfig.BattleSpecialSkill offset mismatch");
static_assert(offsetof(AvatarAssetPreloadConfig, OtherAssets) == 0x20, "AvatarAssetPreloadConfig.OtherAssets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
