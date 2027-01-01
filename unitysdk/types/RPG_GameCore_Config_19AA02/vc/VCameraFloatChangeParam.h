#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VCAMERAFLOATCHANGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3ACD0)
#define RPG_GAMECORE_VCAMERAFLOATCHANGEPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3A9D0)

namespace RPG::GameCore {
namespace offsets {
struct VCameraFloatChangeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17002u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_TargetValue = 0x14u;
    static constexpr ::std::size_t kField_Time = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_ChangeCurvePath = 0x20u;
    static constexpr ::std::size_t kField_RecoveryTime = 0x28u;
    static constexpr ::std::size_t kField_RecoveryCurvePath = 0x30u;
    static constexpr ::std::size_t kField_RecoveryToDefaultValue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3ACD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3A9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraFloatChangeParam_TypeDefinitionIndex = 17002u;
#pragma pack(push, 1)
class VCameraFloatChangeParam : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single TargetValue; // 0x14
    ::System::Single Time; // 0x18
    ::System::Single Duration; // 0x1C
    ::System::String* ChangeCurvePath; // 0x20
    ::System::Single RecoveryTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* RecoveryCurvePath; // 0x30
    ::System::Boolean RecoveryToDefaultValue; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAFLOATCHANGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAFLOATCHANGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraFloatChangeParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraFloatChangeParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAFLOATCHANGEPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraFloatChangeParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAFLOATCHANGEPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraFloatChangeParam) == 0x40, "VCameraFloatChangeParam size mismatch");
static_assert(offsetof(VCameraFloatChangeParam, ExportToJson) == 0x10, "VCameraFloatChangeParam.ExportToJson offset mismatch");
static_assert(offsetof(VCameraFloatChangeParam, TargetValue) == 0x14, "VCameraFloatChangeParam.TargetValue offset mismatch");
static_assert(offsetof(VCameraFloatChangeParam, Time) == 0x18, "VCameraFloatChangeParam.Time offset mismatch");
static_assert(offsetof(VCameraFloatChangeParam, Duration) == 0x1C, "VCameraFloatChangeParam.Duration offset mismatch");
static_assert(offsetof(VCameraFloatChangeParam, ChangeCurvePath) == 0x20, "VCameraFloatChangeParam.ChangeCurvePath offset mismatch");
static_assert(offsetof(VCameraFloatChangeParam, RecoveryTime) == 0x28, "VCameraFloatChangeParam.RecoveryTime offset mismatch");
static_assert(offsetof(VCameraFloatChangeParam, RecoveryCurvePath) == 0x30, "VCameraFloatChangeParam.RecoveryCurvePath offset mismatch");
static_assert(offsetof(VCameraFloatChangeParam, RecoveryToDefaultValue) == 0x38, "VCameraFloatChangeParam.RecoveryToDefaultValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
