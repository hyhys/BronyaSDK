#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropMoveToMoveMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPMOVETOV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA40C90)
#define RPG_GAMECORE_PROPMOVETOV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA40BD0)
#define RPG_GAMECORE_PROPMOVETOV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA40D30)

namespace RPG::GameCore {
namespace offsets {
struct PropMoveToV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23002u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveToTarget = 0x18u;
    static constexpr ::std::size_t kField_WaitFinish = 0x20u;
    static constexpr ::std::size_t kField_UseCurveData = 0x21u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_Mode = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x38u;
    static constexpr ::std::size_t kField_Speed = 0x40u;
    static constexpr ::std::size_t kField_OnReachTarget = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA40C90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA40BD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA40D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropMoveToV2_TypeDefinitionIndex = 23002u;
#pragma pack(push, 1)
class PropMoveToV2 : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PropMoveToV2TargetBase* MoveToTarget; // 0x18
    ::System::Boolean WaitFinish; // 0x20
    ::System::Boolean UseCurveData; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::RPG::GameCore::PropMoveToMoveMode Mode; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* Duration; // 0x38
    ::RPG::GameCore::DynamicFloat* Speed; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReachTarget; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA40C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVETOV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVETOV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMoveToV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA40BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropMoveToV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVETOV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMoveToV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVETOV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMoveToV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA40D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropMoveToV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVETOV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMoveToV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVETOV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropMoveToV2) == 0x50, "PropMoveToV2 size mismatch");
static_assert(offsetof(PropMoveToV2, MoveToTarget) == 0x18, "PropMoveToV2.MoveToTarget offset mismatch");
static_assert(offsetof(PropMoveToV2, WaitFinish) == 0x20, "PropMoveToV2.WaitFinish offset mismatch");
static_assert(offsetof(PropMoveToV2, UseCurveData) == 0x21, "PropMoveToV2.UseCurveData offset mismatch");
static_assert(offsetof(PropMoveToV2, TargetType) == 0x28, "PropMoveToV2.TargetType offset mismatch");
static_assert(offsetof(PropMoveToV2, Mode) == 0x30, "PropMoveToV2.Mode offset mismatch");
static_assert(offsetof(PropMoveToV2, Duration) == 0x38, "PropMoveToV2.Duration offset mismatch");
static_assert(offsetof(PropMoveToV2, Speed) == 0x40, "PropMoveToV2.Speed offset mismatch");
static_assert(offsetof(PropMoveToV2, OnReachTarget) == 0x48, "PropMoveToV2.OnReachTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
