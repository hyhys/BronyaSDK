#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ew/EWaitFaceToTaskFinishMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTITYFACETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4478A0)
#define RPG_GAMECORE_ADVENTITYFACETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F447850)
#define RPG_GAMECORE_ADVENTITYFACETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4478D0)

namespace RPG::GameCore {
namespace offsets {
struct AdvEntityFaceTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21528u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_EnableSteer = 0x28u;
    static constexpr ::std::size_t kField_EnableLookAt = 0x29u;
    static constexpr ::std::size_t kField_LookAtPoint = 0x30u;
    static constexpr ::std::size_t kField_SteerImmediately = 0x38u;
    static constexpr ::std::size_t kField_FinishImmediately = 0x39u;
    static constexpr ::std::size_t kField_WaitFinishMode = 0x3Cu;
    static constexpr ::std::size_t kField_ForceToStandBy = 0x40u;
    static constexpr ::std::size_t kField_TurnBackOnGraphEnd = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4478A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F447850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4478D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEntityFaceTo_TypeDefinitionIndex = 21528u;
#pragma pack(push, 1)
class AdvEntityFaceTo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Boolean EnableSteer; // 0x28
    ::System::Boolean EnableLookAt; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::String* LookAtPoint; // 0x30
    ::System::Boolean SteerImmediately; // 0x38
    ::System::Boolean FinishImmediately; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::RPG::GameCore::EWaitFaceToTaskFinishMode WaitFinishMode; // 0x3C
    ::System::Boolean ForceToStandBy; // 0x40
    ::System::Boolean TurnBackOnGraphEnd; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4478A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYFACETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYFACETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityFaceTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F447850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityFaceTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYFACETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityFaceTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYFACETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityFaceTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4478D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityFaceTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYFACETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityFaceTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYFACETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEntityFaceTo) == 0x48, "AdvEntityFaceTo size mismatch");
static_assert(offsetof(AdvEntityFaceTo, SourceType) == 0x18, "AdvEntityFaceTo.SourceType offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, TargetType) == 0x20, "AdvEntityFaceTo.TargetType offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, EnableSteer) == 0x28, "AdvEntityFaceTo.EnableSteer offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, EnableLookAt) == 0x29, "AdvEntityFaceTo.EnableLookAt offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, LookAtPoint) == 0x30, "AdvEntityFaceTo.LookAtPoint offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, SteerImmediately) == 0x38, "AdvEntityFaceTo.SteerImmediately offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, FinishImmediately) == 0x39, "AdvEntityFaceTo.FinishImmediately offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, WaitFinishMode) == 0x3C, "AdvEntityFaceTo.WaitFinishMode offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, ForceToStandBy) == 0x40, "AdvEntityFaceTo.ForceToStandBy offset mismatch");
static_assert(offsetof(AdvEntityFaceTo, TurnBackOnGraphEnd) == 0x41, "AdvEntityFaceTo.TurnBackOnGraphEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
