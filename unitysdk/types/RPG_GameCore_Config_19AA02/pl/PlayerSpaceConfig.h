#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PLAYERSPACECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FFD30)
#define RPG_GAMECORE_PLAYERSPACECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9FFA00)

namespace RPG::GameCore {
namespace offsets {
struct PlayerSpaceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16993u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpaceRTPC = 0x10u;
    static constexpr ::std::size_t kField_SpaceRTPCAvatar = 0x18u;
    static constexpr ::std::size_t kField_MaxSpaceRTPC = 0x20u;
    static constexpr ::std::size_t kField_DefaultSpaceRTPC = 0x24u;
    static constexpr ::std::size_t kField_LeftRightRTPC = 0x28u;
    static constexpr ::std::size_t kField_LeftRightRTPCAvatar = 0x30u;
    static constexpr ::std::size_t kField_MaxSideSpaceRTPC = 0x38u;
    static constexpr ::std::size_t kField_DefaultSideSpaceRTPC = 0x3Cu;
    static constexpr ::std::size_t kField_RaycastAroundMaxDistance = 0x40u;
    static constexpr ::std::size_t kField_RaycastTopMaxHeight = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FFD30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9FFA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerSpaceConfig_TypeDefinitionIndex = 16993u;
#pragma pack(push, 1)
class PlayerSpaceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SpaceRTPC; // 0x10
    ::System::String* SpaceRTPCAvatar; // 0x18
    ::System::Single MaxSpaceRTPC; // 0x20
    ::System::Single DefaultSpaceRTPC; // 0x24
    ::System::String* LeftRightRTPC; // 0x28
    ::System::String* LeftRightRTPCAvatar; // 0x30
    ::System::Single MaxSideSpaceRTPC; // 0x38
    ::System::Single DefaultSideSpaceRTPC; // 0x3C
    ::System::Single RaycastAroundMaxDistance; // 0x40
    ::System::Single RaycastTopMaxHeight; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERSPACECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERSPACECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerSpaceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9FFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerSpaceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERSPACECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerSpaceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERSPACECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerSpaceConfig) == 0x48, "PlayerSpaceConfig size mismatch");
static_assert(offsetof(PlayerSpaceConfig, SpaceRTPC) == 0x10, "PlayerSpaceConfig.SpaceRTPC offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, SpaceRTPCAvatar) == 0x18, "PlayerSpaceConfig.SpaceRTPCAvatar offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, MaxSpaceRTPC) == 0x20, "PlayerSpaceConfig.MaxSpaceRTPC offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, DefaultSpaceRTPC) == 0x24, "PlayerSpaceConfig.DefaultSpaceRTPC offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, LeftRightRTPC) == 0x28, "PlayerSpaceConfig.LeftRightRTPC offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, LeftRightRTPCAvatar) == 0x30, "PlayerSpaceConfig.LeftRightRTPCAvatar offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, MaxSideSpaceRTPC) == 0x38, "PlayerSpaceConfig.MaxSideSpaceRTPC offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, DefaultSideSpaceRTPC) == 0x3C, "PlayerSpaceConfig.DefaultSideSpaceRTPC offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, RaycastAroundMaxDistance) == 0x40, "PlayerSpaceConfig.RaycastAroundMaxDistance offset mismatch");
static_assert(offsetof(PlayerSpaceConfig, RaycastTopMaxHeight) == 0x44, "PlayerSpaceConfig.RaycastTopMaxHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
