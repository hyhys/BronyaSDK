#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4BF90)
#define RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4BF50)
#define RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4C060)

namespace RPG::GameCore {
namespace offsets {
struct PropWaterWheelStartRotate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23205u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetDock = 0x20u;
    static constexpr ::std::size_t kField_TargetStopPoint = 0x28u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x30u;
    static constexpr ::std::size_t kField_IsClockwise = 0x38u;
    static constexpr ::std::size_t kField_AutoClockwise = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4BF90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4BF50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4C060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropWaterWheelStartRotate_TypeDefinitionIndex = 23205u;
#pragma pack(push, 1)
class PropWaterWheelStartRotate : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* TargetDock; // 0x20
    ::RPG::GameCore::DynamicFloat* TargetStopPoint; // 0x28
    ::RPG::GameCore::DynamicFloat* RotateSpeed; // 0x30
    ::System::Boolean IsClockwise; // 0x38
    ::System::Boolean AutoClockwise; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropWaterWheelStartRotate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropWaterWheelStartRotate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropWaterWheelStartRotate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropWaterWheelStartRotate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropWaterWheelStartRotate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropWaterWheelStartRotate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPWATERWHEELSTARTROTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropWaterWheelStartRotate) == 0x40, "PropWaterWheelStartRotate size mismatch");
static_assert(offsetof(PropWaterWheelStartRotate, TargetType) == 0x18, "PropWaterWheelStartRotate.TargetType offset mismatch");
static_assert(offsetof(PropWaterWheelStartRotate, TargetDock) == 0x20, "PropWaterWheelStartRotate.TargetDock offset mismatch");
static_assert(offsetof(PropWaterWheelStartRotate, TargetStopPoint) == 0x28, "PropWaterWheelStartRotate.TargetStopPoint offset mismatch");
static_assert(offsetof(PropWaterWheelStartRotate, RotateSpeed) == 0x30, "PropWaterWheelStartRotate.RotateSpeed offset mismatch");
static_assert(offsetof(PropWaterWheelStartRotate, IsClockwise) == 0x38, "PropWaterWheelStartRotate.IsClockwise offset mismatch");
static_assert(offsetof(PropWaterWheelStartRotate, AutoClockwise) == 0x39, "PropWaterWheelStartRotate.AutoClockwise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
