#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_VCAMERAFREELOOK3RDEXTRAPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3B800)
#define RPG_GAMECORE_VCAMERAFREELOOK3RDEXTRAPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3B3F0)

namespace RPG::GameCore {
namespace offsets {
struct VCameraFreelook3rdExtraParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17005u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableRigParamSettings = 0x10u;
    static constexpr ::std::size_t kField_HeightGradient = 0x14u;
    static constexpr ::std::size_t kField_RadiusGradient = 0x20u;
    static constexpr ::std::size_t kField_AxisYRangeOverride = 0x2Cu;
    static constexpr ::std::size_t kField_EnableAxisYRangeOverride = 0x38u;
    static constexpr ::std::size_t kField_EnableCorrectionSettings = 0x40u;
    static constexpr ::std::size_t kField_InputCorrectionPitchRange = 0x44u;
    static constexpr ::std::size_t kField_LockedFieldOfViewRatio = 0x4Cu;
    static constexpr ::std::size_t kField_EnableExtraProtect = 0x50u;
    static constexpr ::std::size_t kField_ExtraProtectCameraRadius = 0x54u;
    static constexpr ::std::size_t kField_DisableDefaultExtraProtect = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3B800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3B3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraFreelook3rdExtraParams_TypeDefinitionIndex = 17005u;
#pragma pack(push, 1)
class VCameraFreelook3rdExtraParams : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean EnableRigParamSettings; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MVector3 HeightGradient; // 0x14
    ::RPG::MVector3 RadiusGradient; // 0x20
    ::RPG::MVector2 AxisYRangeOverride; // 0x2C
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* EnableAxisYRangeOverride; // 0x38
    ::System::Boolean EnableCorrectionSettings; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::MVector2 InputCorrectionPitchRange; // 0x44
    ::System::Single LockedFieldOfViewRatio; // 0x4C
    ::System::Boolean EnableExtraProtect; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single ExtraProtectCameraRadius; // 0x54
    ::System::Boolean DisableDefaultExtraProtect; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAFREELOOK3RDEXTRAPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAFREELOOK3RDEXTRAPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraFreelook3rdExtraParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraFreelook3rdExtraParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAFREELOOK3RDEXTRAPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraFreelook3rdExtraParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAFREELOOK3RDEXTRAPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraFreelook3rdExtraParams) == 0x60, "VCameraFreelook3rdExtraParams size mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, EnableRigParamSettings) == 0x10, "VCameraFreelook3rdExtraParams.EnableRigParamSettings offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, HeightGradient) == 0x14, "VCameraFreelook3rdExtraParams.HeightGradient offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, RadiusGradient) == 0x20, "VCameraFreelook3rdExtraParams.RadiusGradient offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, AxisYRangeOverride) == 0x2C, "VCameraFreelook3rdExtraParams.AxisYRangeOverride offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, EnableAxisYRangeOverride) == 0x38, "VCameraFreelook3rdExtraParams.EnableAxisYRangeOverride offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, EnableCorrectionSettings) == 0x40, "VCameraFreelook3rdExtraParams.EnableCorrectionSettings offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, InputCorrectionPitchRange) == 0x44, "VCameraFreelook3rdExtraParams.InputCorrectionPitchRange offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, LockedFieldOfViewRatio) == 0x4C, "VCameraFreelook3rdExtraParams.LockedFieldOfViewRatio offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, EnableExtraProtect) == 0x50, "VCameraFreelook3rdExtraParams.EnableExtraProtect offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, ExtraProtectCameraRadius) == 0x54, "VCameraFreelook3rdExtraParams.ExtraProtectCameraRadius offset mismatch");
static_assert(offsetof(VCameraFreelook3rdExtraParams, DisableDefaultExtraProtect) == 0x58, "VCameraFreelook3rdExtraParams.DisableDefaultExtraProtect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
