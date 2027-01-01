#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45D340)
#define RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45D310)
#define RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45D350)

namespace RPG::GameCore {
namespace offsets {
struct AdvIsometricSetSwipeCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23266u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsActive = 0x18u;
    static constexpr ::std::size_t kField_OffsetUp = 0x20u;
    static constexpr ::std::size_t kField_OffsetDown = 0x28u;
    static constexpr ::std::size_t kField_OffsetLeft = 0x30u;
    static constexpr ::std::size_t kField_OffsetRight = 0x38u;
    static constexpr ::std::size_t kField_RecoverTime = 0x40u;
    static constexpr ::std::size_t kField_JoystickFactor = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45D340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45D310u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45D350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvIsometricSetSwipeCamera_TypeDefinitionIndex = 23266u;
#pragma pack(push, 1)
class AdvIsometricSetSwipeCamera : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsActive; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* OffsetUp; // 0x20
    ::RPG::GameCore::DynamicFloat* OffsetDown; // 0x28
    ::RPG::GameCore::DynamicFloat* OffsetLeft; // 0x30
    ::RPG::GameCore::DynamicFloat* OffsetRight; // 0x38
    ::RPG::GameCore::DynamicFloat* RecoverTime; // 0x40
    ::RPG::GameCore::DynamicFloat* JoystickFactor; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvIsometricSetSwipeCamera**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvIsometricSetSwipeCamera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvIsometricSetSwipeCamera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvIsometricSetSwipeCamera*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvIsometricSetSwipeCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvIsometricSetSwipeCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVISOMETRICSETSWIPECAMERA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvIsometricSetSwipeCamera) == 0x50, "AdvIsometricSetSwipeCamera size mismatch");
static_assert(offsetof(AdvIsometricSetSwipeCamera, IsActive) == 0x18, "AdvIsometricSetSwipeCamera.IsActive offset mismatch");
static_assert(offsetof(AdvIsometricSetSwipeCamera, OffsetUp) == 0x20, "AdvIsometricSetSwipeCamera.OffsetUp offset mismatch");
static_assert(offsetof(AdvIsometricSetSwipeCamera, OffsetDown) == 0x28, "AdvIsometricSetSwipeCamera.OffsetDown offset mismatch");
static_assert(offsetof(AdvIsometricSetSwipeCamera, OffsetLeft) == 0x30, "AdvIsometricSetSwipeCamera.OffsetLeft offset mismatch");
static_assert(offsetof(AdvIsometricSetSwipeCamera, OffsetRight) == 0x38, "AdvIsometricSetSwipeCamera.OffsetRight offset mismatch");
static_assert(offsetof(AdvIsometricSetSwipeCamera, RecoverTime) == 0x40, "AdvIsometricSetSwipeCamera.RecoverTime offset mismatch");
static_assert(offsetof(AdvIsometricSetSwipeCamera, JoystickFactor) == 0x48, "AdvIsometricSetSwipeCamera.JoystickFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
