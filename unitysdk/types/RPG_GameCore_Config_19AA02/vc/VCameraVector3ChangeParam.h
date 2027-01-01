#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_VCAMERAVECTOR3CHANGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3C000)
#define RPG_GAMECORE_VCAMERAVECTOR3CHANGEPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3B030)

namespace RPG::GameCore {
namespace offsets {
struct VCameraVector3ChangeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17003u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_TargetValue = 0x14u;
    static constexpr ::std::size_t kField_Time = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::size_t kField_ChangeCurvePath = 0x28u;
    static constexpr ::std::size_t kField_RecoveryTime = 0x30u;
    static constexpr ::std::size_t kField_RecoveryCurvePath = 0x38u;
    static constexpr ::std::size_t kField_IsWorldOffset = 0x40u;
    static constexpr ::std::size_t kField_UsePlayerToLookAtTargetForward = 0x41u;
    static constexpr ::std::size_t kField_RecoveryToDefaultValue = 0x42u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3C000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3B030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraVector3ChangeParam_TypeDefinitionIndex = 17003u;
#pragma pack(push, 1)
class VCameraVector3ChangeParam : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MVector3 TargetValue; // 0x14
    ::System::Single Time; // 0x20
    ::System::Single Duration; // 0x24
    ::System::String* ChangeCurvePath; // 0x28
    ::System::Single RecoveryTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* RecoveryCurvePath; // 0x38
    ::System::Boolean IsWorldOffset; // 0x40
    ::System::Boolean UsePlayerToLookAtTargetForward; // 0x41
    ::System::Boolean RecoveryToDefaultValue; // 0x42
    ::std::uint8_t _tail_pad_0x43[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAVECTOR3CHANGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAVECTOR3CHANGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraVector3ChangeParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraVector3ChangeParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAVECTOR3CHANGEPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraVector3ChangeParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAVECTOR3CHANGEPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraVector3ChangeParam) == 0x48, "VCameraVector3ChangeParam size mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, ExportToJson) == 0x10, "VCameraVector3ChangeParam.ExportToJson offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, TargetValue) == 0x14, "VCameraVector3ChangeParam.TargetValue offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, Time) == 0x20, "VCameraVector3ChangeParam.Time offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, Duration) == 0x24, "VCameraVector3ChangeParam.Duration offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, ChangeCurvePath) == 0x28, "VCameraVector3ChangeParam.ChangeCurvePath offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, RecoveryTime) == 0x30, "VCameraVector3ChangeParam.RecoveryTime offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, RecoveryCurvePath) == 0x38, "VCameraVector3ChangeParam.RecoveryCurvePath offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, IsWorldOffset) == 0x40, "VCameraVector3ChangeParam.IsWorldOffset offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, UsePlayerToLookAtTargetForward) == 0x41, "VCameraVector3ChangeParam.UsePlayerToLookAtTargetForward offset mismatch");
static_assert(offsetof(VCameraVector3ChangeParam, RecoveryToDefaultValue) == 0x42, "VCameraVector3ChangeParam.RecoveryToDefaultValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
