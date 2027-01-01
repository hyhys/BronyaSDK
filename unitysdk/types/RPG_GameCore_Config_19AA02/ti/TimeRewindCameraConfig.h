#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TIMEREWINDCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE0370)
#define RPG_GAMECORE_TIMEREWINDCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE0190)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17375u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultLookAtOffset = 0x10u;
    static constexpr ::std::size_t kField_TransitionTime = 0x1Cu;
    static constexpr ::std::size_t kField_LookAtTransitionCurvePath = 0x20u;
    static constexpr ::std::size_t kField_CameraLookAtOffsetBlendInPath = 0x28u;
    static constexpr ::std::size_t kField_CameraLookAtOffsetBlendOutPath = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE0370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE0190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindCameraConfig_TypeDefinitionIndex = 17375u;
#pragma pack(push, 1)
class TimeRewindCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 DefaultLookAtOffset; // 0x10
    ::System::Single TransitionTime; // 0x1C
    ::System::String* LookAtTransitionCurvePath; // 0x20
    ::System::String* CameraLookAtOffsetBlendInPath; // 0x28
    ::System::String* CameraLookAtOffsetBlendOutPath; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindCameraConfig) == 0x38, "TimeRewindCameraConfig size mismatch");
static_assert(offsetof(TimeRewindCameraConfig, DefaultLookAtOffset) == 0x10, "TimeRewindCameraConfig.DefaultLookAtOffset offset mismatch");
static_assert(offsetof(TimeRewindCameraConfig, TransitionTime) == 0x1C, "TimeRewindCameraConfig.TransitionTime offset mismatch");
static_assert(offsetof(TimeRewindCameraConfig, LookAtTransitionCurvePath) == 0x20, "TimeRewindCameraConfig.LookAtTransitionCurvePath offset mismatch");
static_assert(offsetof(TimeRewindCameraConfig, CameraLookAtOffsetBlendInPath) == 0x28, "TimeRewindCameraConfig.CameraLookAtOffsetBlendInPath offset mismatch");
static_assert(offsetof(TimeRewindCameraConfig, CameraLookAtOffsetBlendOutPath) == 0x30, "TimeRewindCameraConfig.CameraLookAtOffsetBlendOutPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
