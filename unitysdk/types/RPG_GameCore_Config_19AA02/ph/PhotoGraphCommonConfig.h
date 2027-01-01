#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PHOTOGRAPHCOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D3BC0)
#define RPG_GAMECORE_PHOTOGRAPHCOMMONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D3830)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19863u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IdentifyAimOffset = 0x10u;
    static constexpr ::std::size_t kField_IdentifyRadius = 0x14u;
    static constexpr ::std::size_t kField_HideEffects = 0x18u;
    static constexpr ::std::size_t kField_PhotoGraphBodySizeHeightConfigs = 0x20u;
    static constexpr ::std::size_t kField_TripodModePlayerOffset = 0x28u;
    static constexpr ::std::size_t kField_TripodPhotoCameraResetAngleSpeed = 0x34u;
    static constexpr ::std::size_t kField_TripodPhotoCameraColliderMinRadius = 0x38u;
    static constexpr ::std::size_t kField_MaleFakeAvatarID = 0x3Cu;
    static constexpr ::std::size_t kField_MaleAvatarID = 0x40u;
    static constexpr ::std::size_t kField_FemaleFakeAvatarID = 0x44u;
    static constexpr ::std::size_t kField_FemaleAvatarID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D3BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D3830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphCommonConfig_TypeDefinitionIndex = 19863u;
#pragma pack(push, 1)
class PhotoGraphCommonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single IdentifyAimOffset; // 0x10
    ::System::Single IdentifyRadius; // 0x14
    ::Il2CppArray<::System::String*>* HideEffects; // 0x18
    ::Il2CppArray<::RPG::GameCore::PhotoGraphBodySizeHeightConfig*>* PhotoGraphBodySizeHeightConfigs; // 0x20
    ::RPG::MVector3 TripodModePlayerOffset; // 0x28
    ::System::Single TripodPhotoCameraResetAngleSpeed; // 0x34
    ::System::Single TripodPhotoCameraColliderMinRadius; // 0x38
    ::System::UInt32 MaleFakeAvatarID; // 0x3C
    ::System::UInt32 MaleAvatarID; // 0x40
    ::System::UInt32 FemaleFakeAvatarID; // 0x44
    ::System::UInt32 FemaleAvatarID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHCOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHCOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphCommonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphCommonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHCOMMONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphCommonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHCOMMONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphCommonConfig) == 0x50, "PhotoGraphCommonConfig size mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, IdentifyAimOffset) == 0x10, "PhotoGraphCommonConfig.IdentifyAimOffset offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, IdentifyRadius) == 0x14, "PhotoGraphCommonConfig.IdentifyRadius offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, HideEffects) == 0x18, "PhotoGraphCommonConfig.HideEffects offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, PhotoGraphBodySizeHeightConfigs) == 0x20, "PhotoGraphCommonConfig.PhotoGraphBodySizeHeightConfigs offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, TripodModePlayerOffset) == 0x28, "PhotoGraphCommonConfig.TripodModePlayerOffset offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, TripodPhotoCameraResetAngleSpeed) == 0x34, "PhotoGraphCommonConfig.TripodPhotoCameraResetAngleSpeed offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, TripodPhotoCameraColliderMinRadius) == 0x38, "PhotoGraphCommonConfig.TripodPhotoCameraColliderMinRadius offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, MaleFakeAvatarID) == 0x3C, "PhotoGraphCommonConfig.MaleFakeAvatarID offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, MaleAvatarID) == 0x40, "PhotoGraphCommonConfig.MaleAvatarID offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, FemaleFakeAvatarID) == 0x44, "PhotoGraphCommonConfig.FemaleFakeAvatarID offset mismatch");
static_assert(offsetof(PhotoGraphCommonConfig, FemaleAvatarID) == 0x48, "PhotoGraphCommonConfig.FemaleAvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
