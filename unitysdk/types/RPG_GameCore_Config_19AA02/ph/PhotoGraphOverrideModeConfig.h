#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PHOTOGRAPHOVERRIDEMODECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D56F0)
#define RPG_GAMECORE_PHOTOGRAPHOVERRIDEMODECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D5170)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphOverrideModeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22672u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExitWhenPreViewDialogFinish = 0x10u;
    static constexpr ::std::size_t kField_SkipPhotoPreviewDialog = 0x11u;
    static constexpr ::std::size_t kField_IdentifyRadiusOverride = 0x18u;
    static constexpr ::std::size_t kField_IdentifyMaxExitDistance = 0x20u;
    static constexpr ::std::size_t kField_IdentifyLookAt = 0x28u;
    static constexpr ::std::size_t kField_InitFov = 0x30u;
    static constexpr ::std::size_t kField_ToastTemplate = 0x38u;
    static constexpr ::std::size_t kField_SuccessToastText = 0x40u;
    static constexpr ::std::size_t kField_FailToastText = 0x50u;
    static constexpr ::std::size_t kField_ShowFinishToastManually = 0x60u;
    static constexpr ::std::size_t kField_OverrideMaxFov = 0x64u;
    static constexpr ::std::size_t kField_OverrideMinFov = 0x68u;
    static constexpr ::std::size_t kField_IsSimpleConfig = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D56F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D5170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphOverrideModeConfig_TypeDefinitionIndex = 22672u;
#pragma pack(push, 1)
class PhotoGraphOverrideModeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExitWhenPreViewDialogFinish; // 0x10
    ::System::Boolean SkipPhotoPreviewDialog; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::RPG::GameCore::DynamicFloat* IdentifyRadiusOverride; // 0x18
    ::System::Single IdentifyMaxExitDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* IdentifyLookAt; // 0x28
    ::System::Single InitFov; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ToastTemplate; // 0x38
    ::RPG::Client::TextID SuccessToastText; // 0x40
    ::RPG::Client::TextID FailToastText; // 0x50
    ::System::Boolean ShowFinishToastManually; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single OverrideMaxFov; // 0x64
    ::System::Single OverrideMinFov; // 0x68
    ::System::Boolean IsSimpleConfig; // 0x6C
    ::std::uint8_t _tail_pad_0x6D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHOVERRIDEMODECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHOVERRIDEMODECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphOverrideModeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphOverrideModeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHOVERRIDEMODECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphOverrideModeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHOVERRIDEMODECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphOverrideModeConfig) == 0x70, "PhotoGraphOverrideModeConfig size mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, ExitWhenPreViewDialogFinish) == 0x10, "PhotoGraphOverrideModeConfig.ExitWhenPreViewDialogFinish offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, SkipPhotoPreviewDialog) == 0x11, "PhotoGraphOverrideModeConfig.SkipPhotoPreviewDialog offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, IdentifyRadiusOverride) == 0x18, "PhotoGraphOverrideModeConfig.IdentifyRadiusOverride offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, IdentifyMaxExitDistance) == 0x20, "PhotoGraphOverrideModeConfig.IdentifyMaxExitDistance offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, IdentifyLookAt) == 0x28, "PhotoGraphOverrideModeConfig.IdentifyLookAt offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, InitFov) == 0x30, "PhotoGraphOverrideModeConfig.InitFov offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, ToastTemplate) == 0x38, "PhotoGraphOverrideModeConfig.ToastTemplate offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, SuccessToastText) == 0x40, "PhotoGraphOverrideModeConfig.SuccessToastText offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, FailToastText) == 0x50, "PhotoGraphOverrideModeConfig.FailToastText offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, ShowFinishToastManually) == 0x60, "PhotoGraphOverrideModeConfig.ShowFinishToastManually offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, OverrideMaxFov) == 0x64, "PhotoGraphOverrideModeConfig.OverrideMaxFov offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, OverrideMinFov) == 0x68, "PhotoGraphOverrideModeConfig.OverrideMinFov offset mismatch");
static_assert(offsetof(PhotoGraphOverrideModeConfig, IsSimpleConfig) == 0x6C, "PhotoGraphOverrideModeConfig.IsSimpleConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
