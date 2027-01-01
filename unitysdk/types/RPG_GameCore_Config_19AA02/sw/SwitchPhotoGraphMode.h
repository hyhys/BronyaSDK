#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphIdentifyDisplayType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphModeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9E040)
#define RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9E000)
#define RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9E050)

namespace RPG::GameCore {
namespace offsets {
struct SwitchPhotoGraphMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21505u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhotoGraphMode = 0x18u;
    static constexpr ::std::size_t kField_ExitWhenPreViewDialogFinish = 0x1Cu;
    static constexpr ::std::size_t kField_SkipPhotoPreviewDialog = 0x1Du;
    static constexpr ::std::size_t kField_IdentifyRadiusOverride = 0x20u;
    static constexpr ::std::size_t kField_IdentifyMaxExitDistance = 0x28u;
    static constexpr ::std::size_t kField_IdentifyLookAt = 0x30u;
    static constexpr ::std::size_t kField_InitFov = 0x38u;
    static constexpr ::std::size_t kField_IdentifyDisplayType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9E040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9E000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9E050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchPhotoGraphMode_TypeDefinitionIndex = 21505u;
#pragma pack(push, 1)
class SwitchPhotoGraphMode : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PhotoGraphModeType PhotoGraphMode; // 0x18
    ::System::Boolean ExitWhenPreViewDialogFinish; // 0x1C
    ::System::Boolean SkipPhotoPreviewDialog; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::GameCore::DynamicFloat* IdentifyRadiusOverride; // 0x20
    ::System::Single IdentifyMaxExitDistance; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::TargetEvaluator* IdentifyLookAt; // 0x30
    ::System::Single InitFov; // 0x38
    ::RPG::GameCore::PhotoGraphIdentifyDisplayType IdentifyDisplayType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchPhotoGraphMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchPhotoGraphMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchPhotoGraphMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchPhotoGraphMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchPhotoGraphMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchPhotoGraphMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHPHOTOGRAPHMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchPhotoGraphMode) == 0x40, "SwitchPhotoGraphMode size mismatch");
static_assert(offsetof(SwitchPhotoGraphMode, PhotoGraphMode) == 0x18, "SwitchPhotoGraphMode.PhotoGraphMode offset mismatch");
static_assert(offsetof(SwitchPhotoGraphMode, ExitWhenPreViewDialogFinish) == 0x1C, "SwitchPhotoGraphMode.ExitWhenPreViewDialogFinish offset mismatch");
static_assert(offsetof(SwitchPhotoGraphMode, SkipPhotoPreviewDialog) == 0x1D, "SwitchPhotoGraphMode.SkipPhotoPreviewDialog offset mismatch");
static_assert(offsetof(SwitchPhotoGraphMode, IdentifyRadiusOverride) == 0x20, "SwitchPhotoGraphMode.IdentifyRadiusOverride offset mismatch");
static_assert(offsetof(SwitchPhotoGraphMode, IdentifyMaxExitDistance) == 0x28, "SwitchPhotoGraphMode.IdentifyMaxExitDistance offset mismatch");
static_assert(offsetof(SwitchPhotoGraphMode, IdentifyLookAt) == 0x30, "SwitchPhotoGraphMode.IdentifyLookAt offset mismatch");
static_assert(offsetof(SwitchPhotoGraphMode, InitFov) == 0x38, "SwitchPhotoGraphMode.InitFov offset mismatch");
static_assert(offsetof(SwitchPhotoGraphMode, IdentifyDisplayType) == 0x3C, "SwitchPhotoGraphMode.IdentifyDisplayType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
