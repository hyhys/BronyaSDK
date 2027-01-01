#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_VCAMERAFREELOOK3RDBASECHANGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3B000)
#define RPG_GAMECORE_VCAMERAFREELOOK3RDBASECHANGEPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3ACE0)

namespace RPG::GameCore {
namespace offsets {
struct VCameraFreelook3rdBaseChangeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17004u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_Reset = 0x11u;
    static constexpr ::std::size_t kField_ZoomRatio = 0x14u;
    static constexpr ::std::size_t kField_CenterPos = 0x18u;
    static constexpr ::std::size_t kField_Time = 0x20u;
    static constexpr ::std::size_t kField_ChangeCurvePath = 0x28u;
    static constexpr ::std::size_t kField_RecoveryTime = 0x30u;
    static constexpr ::std::size_t kField_RecoveryCurvePath = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3B000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3ACE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraFreelook3rdBaseChangeParam_TypeDefinitionIndex = 17004u;
#pragma pack(push, 1)
class VCameraFreelook3rdBaseChangeParam : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::System::Boolean Reset; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single ZoomRatio; // 0x14
    ::RPG::MVector2 CenterPos; // 0x18
    ::System::Single Time; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* ChangeCurvePath; // 0x28
    ::System::Single RecoveryTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* RecoveryCurvePath; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAFREELOOK3RDBASECHANGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAFREELOOK3RDBASECHANGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraFreelook3rdBaseChangeParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraFreelook3rdBaseChangeParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAFREELOOK3RDBASECHANGEPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraFreelook3rdBaseChangeParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAFREELOOK3RDBASECHANGEPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraFreelook3rdBaseChangeParam) == 0x40, "VCameraFreelook3rdBaseChangeParam size mismatch");
static_assert(offsetof(VCameraFreelook3rdBaseChangeParam, ExportToJson) == 0x10, "VCameraFreelook3rdBaseChangeParam.ExportToJson offset mismatch");
static_assert(offsetof(VCameraFreelook3rdBaseChangeParam, Reset) == 0x11, "VCameraFreelook3rdBaseChangeParam.Reset offset mismatch");
static_assert(offsetof(VCameraFreelook3rdBaseChangeParam, ZoomRatio) == 0x14, "VCameraFreelook3rdBaseChangeParam.ZoomRatio offset mismatch");
static_assert(offsetof(VCameraFreelook3rdBaseChangeParam, CenterPos) == 0x18, "VCameraFreelook3rdBaseChangeParam.CenterPos offset mismatch");
static_assert(offsetof(VCameraFreelook3rdBaseChangeParam, Time) == 0x20, "VCameraFreelook3rdBaseChangeParam.Time offset mismatch");
static_assert(offsetof(VCameraFreelook3rdBaseChangeParam, ChangeCurvePath) == 0x28, "VCameraFreelook3rdBaseChangeParam.ChangeCurvePath offset mismatch");
static_assert(offsetof(VCameraFreelook3rdBaseChangeParam, RecoveryTime) == 0x30, "VCameraFreelook3rdBaseChangeParam.RecoveryTime offset mismatch");
static_assert(offsetof(VCameraFreelook3rdBaseChangeParam, RecoveryCurvePath) == 0x38, "VCameraFreelook3rdBaseChangeParam.RecoveryCurvePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
