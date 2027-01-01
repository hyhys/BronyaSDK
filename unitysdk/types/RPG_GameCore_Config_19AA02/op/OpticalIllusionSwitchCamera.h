#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A7B10)
#define RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A7AC0)
#define RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A7B40)

namespace RPG::GameCore {
namespace offsets {
struct OpticalIllusionSwitchCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23276u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Index = 0x20u;
    static constexpr ::std::size_t kField_Reset = 0x24u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A7B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A7AC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A7B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionSwitchCamera_TypeDefinitionIndex = 23276u;
#pragma pack(push, 1)
class OpticalIllusionSwitchCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Int32 Index; // 0x20
    ::System::Boolean Reset; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single Duration; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpticalIllusionSwitchCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpticalIllusionSwitchCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpticalIllusionSwitchCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpticalIllusionSwitchCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpticalIllusionSwitchCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpticalIllusionSwitchCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTICALILLUSIONSWITCHCAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionSwitchCamera) == 0x30, "OpticalIllusionSwitchCamera size mismatch");
static_assert(offsetof(OpticalIllusionSwitchCamera, TargetType) == 0x18, "OpticalIllusionSwitchCamera.TargetType offset mismatch");
static_assert(offsetof(OpticalIllusionSwitchCamera, Index) == 0x20, "OpticalIllusionSwitchCamera.Index offset mismatch");
static_assert(offsetof(OpticalIllusionSwitchCamera, Reset) == 0x24, "OpticalIllusionSwitchCamera.Reset offset mismatch");
static_assert(offsetof(OpticalIllusionSwitchCamera, Duration) == 0x28, "OpticalIllusionSwitchCamera.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
