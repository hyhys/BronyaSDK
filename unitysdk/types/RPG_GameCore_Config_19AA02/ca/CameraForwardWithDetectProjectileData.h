#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CameraForwardAttachType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6161B0)
#define RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F616160)
#define RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6161C0)

namespace RPG::GameCore {
namespace offsets {
struct CameraForwardWithDetectProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16201u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CollisionEnableDelay = 0xB8u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0xBCu;
    static constexpr ::std::size_t kField_AttachType = 0xC0u;
    static constexpr ::std::size_t kField_AttachUniqueEffectName = 0xC8u;
    static constexpr ::std::size_t kField_AttachEffectPoint = 0xD0u;
    static constexpr ::std::size_t kField_ForwardDistanceOffset = 0xD8u;
    static constexpr ::std::size_t kField_PitchAngleOffset = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6161B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F616160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6161C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraForwardWithDetectProjectileData_TypeDefinitionIndex = 16201u;
#pragma pack(push, 1)
class CameraForwardWithDetectProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::System::Single CollisionEnableDelay; // 0xB8
    ::System::Single MaxLifeTime; // 0xBC
    ::RPG::GameCore::CameraForwardAttachType AttachType; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::System::String* AttachUniqueEffectName; // 0xC8
    ::System::String* AttachEffectPoint; // 0xD0
    ::RPG::GameCore::DynamicFloat* ForwardDistanceOffset; // 0xD8
    ::RPG::GameCore::DynamicFloat* PitchAngleOffset; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraForwardWithDetectProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F616160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CameraForwardWithDetectProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraForwardWithDetectProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraForwardWithDetectProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6161C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CameraForwardWithDetectProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraForwardWithDetectProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERAFORWARDWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraForwardWithDetectProjectileData) == 0xE8, "CameraForwardWithDetectProjectileData size mismatch");
static_assert(offsetof(CameraForwardWithDetectProjectileData, CollisionEnableDelay) == 0xB8, "CameraForwardWithDetectProjectileData.CollisionEnableDelay offset mismatch");
static_assert(offsetof(CameraForwardWithDetectProjectileData, MaxLifeTime) == 0xBC, "CameraForwardWithDetectProjectileData.MaxLifeTime offset mismatch");
static_assert(offsetof(CameraForwardWithDetectProjectileData, AttachType) == 0xC0, "CameraForwardWithDetectProjectileData.AttachType offset mismatch");
static_assert(offsetof(CameraForwardWithDetectProjectileData, AttachUniqueEffectName) == 0xC8, "CameraForwardWithDetectProjectileData.AttachUniqueEffectName offset mismatch");
static_assert(offsetof(CameraForwardWithDetectProjectileData, AttachEffectPoint) == 0xD0, "CameraForwardWithDetectProjectileData.AttachEffectPoint offset mismatch");
static_assert(offsetof(CameraForwardWithDetectProjectileData, ForwardDistanceOffset) == 0xD8, "CameraForwardWithDetectProjectileData.ForwardDistanceOffset offset mismatch");
static_assert(offsetof(CameraForwardWithDetectProjectileData, PitchAngleOffset) == 0xE0, "CameraForwardWithDetectProjectileData.PitchAngleOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
