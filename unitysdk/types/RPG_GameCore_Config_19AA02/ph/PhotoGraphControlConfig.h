#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHCONTROLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D40B0)
#define RPG_GAMECORE_PHOTOGRAPHCONTROLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D3DC0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphControlConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22666u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResetPlayerPosition = 0x10u;
    static constexpr ::std::size_t kField_Keep3CCameraRotation = 0x11u;
    static constexpr ::std::size_t kField_AnchorConfig = 0x18u;
    static constexpr ::std::size_t kField_OverrideCameraHeight = 0x20u;
    static constexpr ::std::size_t kField_OverrideCameraHeightByBodySize = 0x24u;
    static constexpr ::std::size_t kField_LockPlayerMove = 0x28u;
    static constexpr ::std::size_t kField_LockCameraRotate = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D40B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D3DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphControlConfig_TypeDefinitionIndex = 22666u;
#pragma pack(push, 1)
class PhotoGraphControlConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ResetPlayerPosition; // 0x10
    ::System::Boolean Keep3CCameraRotation; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::RPG::GameCore::FindAnchorConfig* AnchorConfig; // 0x18
    ::System::Single OverrideCameraHeight; // 0x20
    ::RPG::GameCore::BodySize OverrideCameraHeightByBodySize; // 0x24
    ::System::Boolean LockPlayerMove; // 0x28
    ::System::Boolean LockCameraRotate; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHCONTROLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHCONTROLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphControlConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphControlConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHCONTROLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphControlConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHCONTROLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphControlConfig) == 0x30, "PhotoGraphControlConfig size mismatch");
static_assert(offsetof(PhotoGraphControlConfig, ResetPlayerPosition) == 0x10, "PhotoGraphControlConfig.ResetPlayerPosition offset mismatch");
static_assert(offsetof(PhotoGraphControlConfig, Keep3CCameraRotation) == 0x11, "PhotoGraphControlConfig.Keep3CCameraRotation offset mismatch");
static_assert(offsetof(PhotoGraphControlConfig, AnchorConfig) == 0x18, "PhotoGraphControlConfig.AnchorConfig offset mismatch");
static_assert(offsetof(PhotoGraphControlConfig, OverrideCameraHeight) == 0x20, "PhotoGraphControlConfig.OverrideCameraHeight offset mismatch");
static_assert(offsetof(PhotoGraphControlConfig, OverrideCameraHeightByBodySize) == 0x24, "PhotoGraphControlConfig.OverrideCameraHeightByBodySize offset mismatch");
static_assert(offsetof(PhotoGraphControlConfig, LockPlayerMove) == 0x28, "PhotoGraphControlConfig.LockPlayerMove offset mismatch");
static_assert(offsetof(PhotoGraphControlConfig, LockCameraRotate) == 0x29, "PhotoGraphControlConfig.LockCameraRotate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
