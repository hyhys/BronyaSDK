#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCameraFollowClampMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimLevelCameraType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7521C0)
#define RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F751EB0)
#define RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7521F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimBaseCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19404u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_LocalPosition = 0x14u;
    static constexpr ::std::size_t kField_LocalRotation = 0x20u;
    static constexpr ::std::size_t kField_UseDefaultLens = 0x2Cu;
    static constexpr ::std::size_t kField_Lens = 0x30u;
    static constexpr ::std::size_t kField_UseDefaultFollow = 0x38u;
    static constexpr ::std::size_t kField_UseSimpleOverrideFollow = 0x39u;
    static constexpr ::std::size_t kField_SimpleOverrideFollow = 0x40u;
    static constexpr ::std::size_t kField_Follow = 0x48u;
    static constexpr ::std::size_t kField_BakedFollow = 0x50u;
    static constexpr ::std::size_t kField_FollowClampMask = 0x58u;
    static constexpr ::std::size_t kField_UseDefaultObserve = 0x5Cu;
    static constexpr ::std::size_t kField_UseMinimalObserve = 0x5Du;
    static constexpr ::std::size_t kField_Observe = 0x60u;
    static constexpr ::std::size_t kField_BakedObserve = 0x68u;
    static constexpr ::std::size_t kField_UseDefaultBlend = 0x70u;
    static constexpr ::std::size_t kField_Blend = 0x78u;
    static constexpr ::std::size_t kField_BlendPivot = 0x80u;
    static constexpr ::std::size_t kField_UseDefaultDOF = 0x84u;
    static constexpr ::std::size_t kField_DOFConfig = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7521C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F751EB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7521F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimBaseCameraConfig_TypeDefinitionIndex = 19404u;
#pragma pack(push, 1)
class FiveDimBaseCameraConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::GameCore::FiveDimLevelCameraType Type; // 0x10
    ::RPG::MVector3 LocalPosition; // 0x14
    ::RPG::MVector3 LocalRotation; // 0x20
    ::System::Boolean UseDefaultLens; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::FiveDimCameraLensConfig* Lens; // 0x30
    ::System::Boolean UseDefaultFollow; // 0x38
    ::System::Boolean UseSimpleOverrideFollow; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::GameCore::FiveDimCameraSimpleOverrideFollow* SimpleOverrideFollow; // 0x40
    ::RPG::GameCore::FiveDimCameraFollowConfig* Follow; // 0x48
    ::RPG::GameCore::FiveDimCameraFollowConfig* BakedFollow; // 0x50
    ::RPG::GameCore::FiveDimCameraFollowClampMask FollowClampMask; // 0x58
    ::System::Boolean UseDefaultObserve; // 0x5C
    ::System::Boolean UseMinimalObserve; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::RPG::GameCore::FiveDimCameraObserveConfig* Observe; // 0x60
    ::RPG::GameCore::FiveDimCameraObserveConfig* BakedObserve; // 0x68
    ::System::Boolean UseDefaultBlend; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::RPG::GameCore::FiveDimVCameraBlendConfig* Blend; // 0x78
    ::System::UInt32 BlendPivot; // 0x80
    ::System::Boolean UseDefaultDOF; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::RPG::GameCore::FiveDimCameraDOFConfig* DOFConfig; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7521C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBaseCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F751EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBaseCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBaseCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBaseCameraConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7521F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimBaseCameraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimBaseCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMBASECAMERACONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimBaseCameraConfig) == 0x90, "FiveDimBaseCameraConfig size mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, Type) == 0x10, "FiveDimBaseCameraConfig.Type offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, LocalPosition) == 0x14, "FiveDimBaseCameraConfig.LocalPosition offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, LocalRotation) == 0x20, "FiveDimBaseCameraConfig.LocalRotation offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, UseDefaultLens) == 0x2C, "FiveDimBaseCameraConfig.UseDefaultLens offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, Lens) == 0x30, "FiveDimBaseCameraConfig.Lens offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, UseDefaultFollow) == 0x38, "FiveDimBaseCameraConfig.UseDefaultFollow offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, UseSimpleOverrideFollow) == 0x39, "FiveDimBaseCameraConfig.UseSimpleOverrideFollow offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, SimpleOverrideFollow) == 0x40, "FiveDimBaseCameraConfig.SimpleOverrideFollow offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, Follow) == 0x48, "FiveDimBaseCameraConfig.Follow offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, BakedFollow) == 0x50, "FiveDimBaseCameraConfig.BakedFollow offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, FollowClampMask) == 0x58, "FiveDimBaseCameraConfig.FollowClampMask offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, UseDefaultObserve) == 0x5C, "FiveDimBaseCameraConfig.UseDefaultObserve offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, UseMinimalObserve) == 0x5D, "FiveDimBaseCameraConfig.UseMinimalObserve offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, Observe) == 0x60, "FiveDimBaseCameraConfig.Observe offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, BakedObserve) == 0x68, "FiveDimBaseCameraConfig.BakedObserve offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, UseDefaultBlend) == 0x70, "FiveDimBaseCameraConfig.UseDefaultBlend offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, Blend) == 0x78, "FiveDimBaseCameraConfig.Blend offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, BlendPivot) == 0x80, "FiveDimBaseCameraConfig.BlendPivot offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, UseDefaultDOF) == 0x84, "FiveDimBaseCameraConfig.UseDefaultDOF offset mismatch");
static_assert(offsetof(FiveDimBaseCameraConfig, DOFConfig) == 0x88, "FiveDimBaseCameraConfig.DOFConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
