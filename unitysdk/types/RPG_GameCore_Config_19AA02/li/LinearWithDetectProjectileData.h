#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BFE50)
#define RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8BFDB0)
#define RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8BFED0)

namespace RPG::GameCore {
namespace offsets {
struct LinearWithDetectProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16191u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LinearPitchAngle = 0xB8u;
    static constexpr ::std::size_t kField_CollisionEnableDelay = 0xC0u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0xC4u;
    static constexpr ::std::size_t kField_Gravity = 0xC8u;
    static constexpr ::std::size_t kField_UseCameraForwardMode = 0xCCu;
    static constexpr ::std::size_t kField_CameraAnchorOffset = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BFE50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8BFDB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8BFED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinearWithDetectProjectileData_TypeDefinitionIndex = 16191u;
#pragma pack(push, 1)
class LinearWithDetectProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::RPG::GameCore::DynamicFloat* LinearPitchAngle; // 0xB8
    ::System::Single CollisionEnableDelay; // 0xC0
    ::System::Single MaxLifeTime; // 0xC4
    ::System::Single Gravity; // 0xC8
    ::System::Boolean UseCameraForwardMode; // 0xCC
    ::std::uint8_t _pad_0xCD[0x3];
    ::RPG::MVector3 CameraAnchorOffset; // 0xD0
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearWithDetectProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8BFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LinearWithDetectProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearWithDetectProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearWithDetectProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8BFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LinearWithDetectProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearWithDetectProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEARWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LinearWithDetectProjectileData) == 0xE0, "LinearWithDetectProjectileData size mismatch");
static_assert(offsetof(LinearWithDetectProjectileData, LinearPitchAngle) == 0xB8, "LinearWithDetectProjectileData.LinearPitchAngle offset mismatch");
static_assert(offsetof(LinearWithDetectProjectileData, CollisionEnableDelay) == 0xC0, "LinearWithDetectProjectileData.CollisionEnableDelay offset mismatch");
static_assert(offsetof(LinearWithDetectProjectileData, MaxLifeTime) == 0xC4, "LinearWithDetectProjectileData.MaxLifeTime offset mismatch");
static_assert(offsetof(LinearWithDetectProjectileData, Gravity) == 0xC8, "LinearWithDetectProjectileData.Gravity offset mismatch");
static_assert(offsetof(LinearWithDetectProjectileData, UseCameraForwardMode) == 0xCC, "LinearWithDetectProjectileData.UseCameraForwardMode offset mismatch");
static_assert(offsetof(LinearWithDetectProjectileData, CameraAnchorOffset) == 0xD0, "LinearWithDetectProjectileData.CameraAnchorOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
