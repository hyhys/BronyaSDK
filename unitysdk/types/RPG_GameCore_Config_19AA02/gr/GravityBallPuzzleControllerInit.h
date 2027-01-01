#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GravityBallControlMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BCF40)
#define RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7BCEB0)
#define RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7BCFB0)

namespace RPG::GameCore {
namespace offsets {
struct GravityBallPuzzleControllerInit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21359u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitPuzzleID = 0x18u;
    static constexpr ::std::size_t kField_WallProp = 0x20u;
    static constexpr ::std::size_t kField_DstProp = 0x28u;
    static constexpr ::std::size_t kField_WallBGProp = 0x30u;
    static constexpr ::std::size_t kField_ControlMode = 0x38u;
    static constexpr ::std::size_t kField_FinishProtectTime = 0x3Cu;
    static constexpr ::std::size_t kField_RelativeSwitchHandPuzzleID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BCF40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7BCEB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7BCFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallPuzzleControllerInit_TypeDefinitionIndex = 21359u;
#pragma pack(push, 1)
class GravityBallPuzzleControllerInit : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* InitPuzzleID; // 0x18
    ::RPG::GameCore::TargetEvaluator* WallProp; // 0x20
    ::RPG::GameCore::TargetEvaluator* DstProp; // 0x28
    ::RPG::GameCore::TargetEvaluator* WallBGProp; // 0x30
    ::RPG::GameCore::GravityBallControlMode ControlMode; // 0x38
    ::System::Single FinishProtectTime; // 0x3C
    ::RPG::GameCore::DynamicFloat* RelativeSwitchHandPuzzleID; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallPuzzleControllerInit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7BCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GravityBallPuzzleControllerInit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallPuzzleControllerInit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallPuzzleControllerInit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7BCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GravityBallPuzzleControllerInit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallPuzzleControllerInit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLPUZZLECONTROLLERINIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallPuzzleControllerInit) == 0x48, "GravityBallPuzzleControllerInit size mismatch");
static_assert(offsetof(GravityBallPuzzleControllerInit, InitPuzzleID) == 0x18, "GravityBallPuzzleControllerInit.InitPuzzleID offset mismatch");
static_assert(offsetof(GravityBallPuzzleControllerInit, WallProp) == 0x20, "GravityBallPuzzleControllerInit.WallProp offset mismatch");
static_assert(offsetof(GravityBallPuzzleControllerInit, DstProp) == 0x28, "GravityBallPuzzleControllerInit.DstProp offset mismatch");
static_assert(offsetof(GravityBallPuzzleControllerInit, WallBGProp) == 0x30, "GravityBallPuzzleControllerInit.WallBGProp offset mismatch");
static_assert(offsetof(GravityBallPuzzleControllerInit, ControlMode) == 0x38, "GravityBallPuzzleControllerInit.ControlMode offset mismatch");
static_assert(offsetof(GravityBallPuzzleControllerInit, FinishProtectTime) == 0x3C, "GravityBallPuzzleControllerInit.FinishProtectTime offset mismatch");
static_assert(offsetof(GravityBallPuzzleControllerInit, RelativeSwitchHandPuzzleID) == 0x40, "GravityBallPuzzleControllerInit.RelativeSwitchHandPuzzleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
