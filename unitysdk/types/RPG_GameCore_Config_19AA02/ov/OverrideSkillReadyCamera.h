#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AC360)
#define RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9AC330)
#define RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9AC370)

namespace RPG::GameCore {
namespace offsets {
struct OverrideSkillReadyCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23910u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SkillName = 0x20u;
    static constexpr ::std::size_t kField_CameraConfig = 0x28u;
    static constexpr ::std::size_t kField_CameraConfigAdded = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AC360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9AC330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9AC370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideSkillReadyCamera_TypeDefinitionIndex = 23910u;
#pragma pack(push, 1)
class OverrideSkillReadyCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* SkillName; // 0x20
    ::RPG::GameCore::VCameraConfig* CameraConfig; // 0x28
    ::RPG::GameCore::VCameraConfig* CameraConfigAdded; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideSkillReadyCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9AC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideSkillReadyCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideSkillReadyCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideSkillReadyCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9AC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideSkillReadyCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideSkillReadyCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDESKILLREADYCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideSkillReadyCamera) == 0x38, "OverrideSkillReadyCamera size mismatch");
static_assert(offsetof(OverrideSkillReadyCamera, TargetType) == 0x18, "OverrideSkillReadyCamera.TargetType offset mismatch");
static_assert(offsetof(OverrideSkillReadyCamera, SkillName) == 0x20, "OverrideSkillReadyCamera.SkillName offset mismatch");
static_assert(offsetof(OverrideSkillReadyCamera, CameraConfig) == 0x28, "OverrideSkillReadyCamera.CameraConfig offset mismatch");
static_assert(offsetof(OverrideSkillReadyCamera, CameraConfigAdded) == 0x30, "OverrideSkillReadyCamera.CameraConfigAdded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
