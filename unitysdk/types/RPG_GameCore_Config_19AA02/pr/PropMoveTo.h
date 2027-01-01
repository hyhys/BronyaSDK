#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropMoveToMoveMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPMOVETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA40510)
#define RPG_GAMECORE_PROPMOVETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA40430)
#define RPG_GAMECORE_PROPMOVETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA405D0)

namespace RPG::GameCore {
namespace offsets {
struct PropMoveTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22617u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelativePath = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_Speed = 0x30u;
    static constexpr ::std::size_t kField_AreaName = 0x38u;
    static constexpr ::std::size_t kField_AnchorName = 0x40u;
    static constexpr ::std::size_t kField_LevelAreaKey = 0x48u;
    static constexpr ::std::size_t kField_TargetPosition = 0x50u;
    static constexpr ::std::size_t kField_TargetRotation = 0x5Cu;
    static constexpr ::std::size_t kField_WaitFinish = 0x68u;
    static constexpr ::std::size_t kField_IsLocalPlayerForward = 0x69u;
    static constexpr ::std::size_t kField_LocalPlayerForwardRadius = 0x6Cu;
    static constexpr ::std::size_t kField_UseCurveData = 0x70u;
    static constexpr ::std::size_t kField_BreakWhenTalk = 0x71u;
    static constexpr ::std::size_t kField_ForbidTickLod = 0x72u;
    static constexpr ::std::size_t kField_TargetType = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA40510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA40430u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA405D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropMoveTo_TypeDefinitionIndex = 22617u;
#pragma pack(push, 1)
class PropMoveTo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* RelativePath; // 0x18
    ::RPG::GameCore::PropMoveToMoveMode Mode; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* Duration; // 0x28
    ::RPG::GameCore::DynamicFloat* Speed; // 0x30
    ::System::String* AreaName; // 0x38
    ::System::String* AnchorName; // 0x40
    ::RPG::GameCore::DynamicString* LevelAreaKey; // 0x48
    ::RPG::MVector3 TargetPosition; // 0x50
    ::RPG::MVector3 TargetRotation; // 0x5C
    ::System::Boolean WaitFinish; // 0x68
    ::System::Boolean IsLocalPlayerForward; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::Single LocalPlayerForwardRadius; // 0x6C
    ::System::Boolean UseCurveData; // 0x70
    ::System::Boolean BreakWhenTalk; // 0x71
    ::System::Boolean ForbidTickLod; // 0x72
    ::std::uint8_t _pad_0x73[0x5];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA40510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMoveTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA40430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropMoveTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMoveTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMoveTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA405D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropMoveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPMOVETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropMoveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPMOVETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropMoveTo) == 0x80, "PropMoveTo size mismatch");
static_assert(offsetof(PropMoveTo, RelativePath) == 0x18, "PropMoveTo.RelativePath offset mismatch");
static_assert(offsetof(PropMoveTo, Mode) == 0x20, "PropMoveTo.Mode offset mismatch");
static_assert(offsetof(PropMoveTo, Duration) == 0x28, "PropMoveTo.Duration offset mismatch");
static_assert(offsetof(PropMoveTo, Speed) == 0x30, "PropMoveTo.Speed offset mismatch");
static_assert(offsetof(PropMoveTo, AreaName) == 0x38, "PropMoveTo.AreaName offset mismatch");
static_assert(offsetof(PropMoveTo, AnchorName) == 0x40, "PropMoveTo.AnchorName offset mismatch");
static_assert(offsetof(PropMoveTo, LevelAreaKey) == 0x48, "PropMoveTo.LevelAreaKey offset mismatch");
static_assert(offsetof(PropMoveTo, TargetPosition) == 0x50, "PropMoveTo.TargetPosition offset mismatch");
static_assert(offsetof(PropMoveTo, TargetRotation) == 0x5C, "PropMoveTo.TargetRotation offset mismatch");
static_assert(offsetof(PropMoveTo, WaitFinish) == 0x68, "PropMoveTo.WaitFinish offset mismatch");
static_assert(offsetof(PropMoveTo, IsLocalPlayerForward) == 0x69, "PropMoveTo.IsLocalPlayerForward offset mismatch");
static_assert(offsetof(PropMoveTo, LocalPlayerForwardRadius) == 0x6C, "PropMoveTo.LocalPlayerForwardRadius offset mismatch");
static_assert(offsetof(PropMoveTo, UseCurveData) == 0x70, "PropMoveTo.UseCurveData offset mismatch");
static_assert(offsetof(PropMoveTo, BreakWhenTalk) == 0x71, "PropMoveTo.BreakWhenTalk offset mismatch");
static_assert(offsetof(PropMoveTo, ForbidTickLod) == 0x72, "PropMoveTo.ForbidTickLod offset mismatch");
static_assert(offsetof(PropMoveTo, TargetType) == 0x78, "PropMoveTo.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
