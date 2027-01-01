#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_AVATARCOLLIDERCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C8610)
#define RPG_GAMECORE_AVATARCOLLIDERCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4C8500)

namespace RPG::GameCore {
namespace offsets {
struct AvatarColliderCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17030u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowPoleAngleSepcify = 0x10u;
    static constexpr ::std::size_t kField_AimOffset = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C8610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4C8500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarColliderCameraConfig_TypeDefinitionIndex = 17030u;
#pragma pack(push, 1)
class AvatarColliderCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single FollowPoleAngleSepcify; // 0x10
    ::RPG::MVector3 AimOffset; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCOLLIDERCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCOLLIDERCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarColliderCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4C8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarColliderCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCOLLIDERCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarColliderCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCOLLIDERCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarColliderCameraConfig) == 0x20, "AvatarColliderCameraConfig size mismatch");
static_assert(offsetof(AvatarColliderCameraConfig, FollowPoleAngleSepcify) == 0x10, "AvatarColliderCameraConfig.FollowPoleAngleSepcify offset mismatch");
static_assert(offsetof(AvatarColliderCameraConfig, AimOffset) == 0x14, "AvatarColliderCameraConfig.AimOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
