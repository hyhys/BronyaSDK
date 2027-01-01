#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_VCAMERAOVERRIDESHAKEV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3BE70)
#define RPG_GAMECORE_VCAMERAOVERRIDESHAKEV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD38D10)

namespace RPG::GameCore {
namespace offsets {
struct VCameraOverrideShakeV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17016u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShakeScale = 0x10u;
    static constexpr ::std::size_t kField_ShakeTime = 0x14u;
    static constexpr ::std::size_t kField_LoopTime = 0x18u;
    static constexpr ::std::size_t kField_ShakeDir = 0x1Cu;
    static constexpr ::std::size_t kField_RangeAttenuationDelay = 0x28u;
    static constexpr ::std::size_t kField_RangeAttenuationTarget = 0x2Cu;
    static constexpr ::std::size_t kField_RangeAttenuationDuration = 0x30u;
    static constexpr ::std::size_t kField_DistanceAttenuation = 0x38u;
    static constexpr ::std::size_t kField_OnlyApplyInFreelook3rd = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3BE70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD38D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraOverrideShakeV2_TypeDefinitionIndex = 17016u;
#pragma pack(push, 1)
class VCameraOverrideShakeV2 : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ShakeScale; // 0x10
    ::System::Single ShakeTime; // 0x14
    ::System::Single LoopTime; // 0x18
    ::RPG::MVector3 ShakeDir; // 0x1C
    ::System::Single RangeAttenuationDelay; // 0x28
    ::System::Single RangeAttenuationTarget; // 0x2C
    ::System::Single RangeAttenuationDuration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::ShakeDistanceAttenuation* DistanceAttenuation; // 0x38
    ::System::Boolean OnlyApplyInFreelook3rd; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAOVERRIDESHAKEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAOVERRIDESHAKEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraOverrideShakeV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD38D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraOverrideShakeV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAOVERRIDESHAKEV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraOverrideShakeV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAOVERRIDESHAKEV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraOverrideShakeV2) == 0x48, "VCameraOverrideShakeV2 size mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, ShakeScale) == 0x10, "VCameraOverrideShakeV2.ShakeScale offset mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, ShakeTime) == 0x14, "VCameraOverrideShakeV2.ShakeTime offset mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, LoopTime) == 0x18, "VCameraOverrideShakeV2.LoopTime offset mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, ShakeDir) == 0x1C, "VCameraOverrideShakeV2.ShakeDir offset mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, RangeAttenuationDelay) == 0x28, "VCameraOverrideShakeV2.RangeAttenuationDelay offset mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, RangeAttenuationTarget) == 0x2C, "VCameraOverrideShakeV2.RangeAttenuationTarget offset mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, RangeAttenuationDuration) == 0x30, "VCameraOverrideShakeV2.RangeAttenuationDuration offset mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, DistanceAttenuation) == 0x38, "VCameraOverrideShakeV2.DistanceAttenuation offset mismatch");
static_assert(offsetof(VCameraOverrideShakeV2, OnlyApplyInFreelook3rd) == 0x40, "VCameraOverrideShakeV2.OnlyApplyInFreelook3rd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
