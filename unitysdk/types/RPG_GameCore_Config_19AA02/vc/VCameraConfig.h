#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraConfigType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"

#define RPG_GAMECORE_VCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD37B70)
#define RPG_GAMECORE_VCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD37710)
#define RPG_GAMECORE_VCAMERACONFIG_SHAREBYCOPY_OFFSET UNITYSDK_OFFSET(0x1FD3A450)

namespace RPG::GameCore {
namespace offsets {
struct VCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17024u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigType = 0x10u;
    static constexpr ::std::size_t kField_CameraState = 0x14u;
    static constexpr ::std::size_t kField_NormalConfig = 0x18u;
    static constexpr ::std::size_t kField_AdditiveNormalConfig = 0x20u;
    static constexpr ::std::size_t kField_Freelook3rdConfig = 0x28u;
    static constexpr ::std::size_t kField_ShotAnimMovementConfig = 0x30u;
    static constexpr ::std::size_t kField_ShakeTemplateName = 0x38u;
    static constexpr ::std::size_t kField_OverrideShakeConfigV2 = 0x40u;
    static constexpr ::std::size_t kField_ShakeConfigV2 = 0x48u;
    static constexpr ::std::size_t kField_CloseupShotConfig = 0x50u;
    static constexpr ::std::size_t kField_BlendConfig = 0x58u;
    static constexpr ::std::size_t kField_ShowEntityConfig = 0x60u;
    static constexpr ::std::size_t kField_StateAdditiveNormalConfig = 0x68u;
    static constexpr ::std::size_t kField_DOFFocusConfig = 0x70u;
    static constexpr ::std::size_t kField_NoiseConfig = 0x78u;
    static constexpr ::std::size_t kField_Priority = 0x80u;
    static constexpr ::std::size_t kField_LockRelatedTarget = 0x84u;
    static constexpr ::std::size_t kField_DontOverrideLastShowEntityConfig = 0x85u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD37B70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD37710u;
    static constexpr ::std::uintptr_t kRva_ShareByCopy = 0x1FD3A450u;
    static constexpr int kSlot_ShareByCopy = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraConfig_TypeDefinitionIndex = 17024u;
#pragma pack(push, 1)
class VCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::VCameraConfigType ConfigType; // 0x10
    ::RPG::GameCore::VCameraState CameraState; // 0x14
    ::RPG::GameCore::VCameraNormalConfig* NormalConfig; // 0x18
    ::RPG::GameCore::VCameraNormalConfig* AdditiveNormalConfig; // 0x20
    ::RPG::GameCore::VCameraFreelook3rdConfig* Freelook3rdConfig; // 0x28
    ::RPG::GameCore::VCameraShotAnimMovementConfig* ShotAnimMovementConfig; // 0x30
    ::System::String* ShakeTemplateName; // 0x38
    ::RPG::GameCore::VCameraOverrideShakeV2* OverrideShakeConfigV2; // 0x40
    ::RPG::GameCore::VCameraShakeV2* ShakeConfigV2; // 0x48
    ::RPG::GameCore::VCameraCloseupShot* CloseupShotConfig; // 0x50
    ::RPG::GameCore::VCameraBlend* BlendConfig; // 0x58
    ::RPG::GameCore::VCameraShowTargetEntity* ShowEntityConfig; // 0x60
    ::RPG::GameCore::VCameraStateAdditiveNormalConfig* StateAdditiveNormalConfig; // 0x68
    ::RPG::GameCore::VCameraDOFFocusEntity* DOFFocusConfig; // 0x70
    ::RPG::GameCore::VCameraNoiseChange* NoiseConfig; // 0x78
    ::System::Int32 Priority; // 0x80
    ::System::Boolean LockRelatedTarget; // 0x84
    ::System::Boolean DontOverrideLastShowEntityConfig; // 0x85
    ::std::uint8_t _tail_pad_0x86[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD37B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD37710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShareByCopy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ShareByCopy { static constexpr ::std::uintptr_t rva = 0x1FD3A450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ShareByCopy"; using Fn = Fn_ShareByCopy; };
    ::Il2CppObject* ShareByCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERACONFIG_SHAREBYCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERACONFIG_SHAREBYCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ShareByCopy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraConfig) == 0x88, "VCameraConfig size mismatch");
static_assert(offsetof(VCameraConfig, ConfigType) == 0x10, "VCameraConfig.ConfigType offset mismatch");
static_assert(offsetof(VCameraConfig, CameraState) == 0x14, "VCameraConfig.CameraState offset mismatch");
static_assert(offsetof(VCameraConfig, NormalConfig) == 0x18, "VCameraConfig.NormalConfig offset mismatch");
static_assert(offsetof(VCameraConfig, AdditiveNormalConfig) == 0x20, "VCameraConfig.AdditiveNormalConfig offset mismatch");
static_assert(offsetof(VCameraConfig, Freelook3rdConfig) == 0x28, "VCameraConfig.Freelook3rdConfig offset mismatch");
static_assert(offsetof(VCameraConfig, ShotAnimMovementConfig) == 0x30, "VCameraConfig.ShotAnimMovementConfig offset mismatch");
static_assert(offsetof(VCameraConfig, ShakeTemplateName) == 0x38, "VCameraConfig.ShakeTemplateName offset mismatch");
static_assert(offsetof(VCameraConfig, OverrideShakeConfigV2) == 0x40, "VCameraConfig.OverrideShakeConfigV2 offset mismatch");
static_assert(offsetof(VCameraConfig, ShakeConfigV2) == 0x48, "VCameraConfig.ShakeConfigV2 offset mismatch");
static_assert(offsetof(VCameraConfig, CloseupShotConfig) == 0x50, "VCameraConfig.CloseupShotConfig offset mismatch");
static_assert(offsetof(VCameraConfig, BlendConfig) == 0x58, "VCameraConfig.BlendConfig offset mismatch");
static_assert(offsetof(VCameraConfig, ShowEntityConfig) == 0x60, "VCameraConfig.ShowEntityConfig offset mismatch");
static_assert(offsetof(VCameraConfig, StateAdditiveNormalConfig) == 0x68, "VCameraConfig.StateAdditiveNormalConfig offset mismatch");
static_assert(offsetof(VCameraConfig, DOFFocusConfig) == 0x70, "VCameraConfig.DOFFocusConfig offset mismatch");
static_assert(offsetof(VCameraConfig, NoiseConfig) == 0x78, "VCameraConfig.NoiseConfig offset mismatch");
static_assert(offsetof(VCameraConfig, Priority) == 0x80, "VCameraConfig.Priority offset mismatch");
static_assert(offsetof(VCameraConfig, LockRelatedTarget) == 0x84, "VCameraConfig.LockRelatedTarget offset mismatch");
static_assert(offsetof(VCameraConfig, DontOverrideLastShowEntityConfig) == 0x85, "VCameraConfig.DontOverrideLastShowEntityConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
