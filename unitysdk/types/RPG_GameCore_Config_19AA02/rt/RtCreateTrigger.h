#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define RPG_GAMECORE_RTCREATETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB135A0)
#define RPG_GAMECORE_RTCREATETRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB134A0)
#define RPG_GAMECORE_RTCREATETRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB13670)

namespace RPG::GameCore {
namespace offsets {
struct RtCreateTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25238u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomOwner = 0x18u;
    static constexpr ::std::size_t kField_PosTarget = 0x20u;
    static constexpr ::std::size_t kField_IsAttach = 0x28u;
    static constexpr ::std::size_t kField_Layer = 0x30u;
    static constexpr ::std::size_t kField_Shape = 0x38u;
    static constexpr ::std::size_t kField_Tolerance = 0x40u;
    static constexpr ::std::size_t kField_LifeTime = 0x48u;
    static constexpr ::std::size_t kField_EntityTypeMask = 0x50u;
    static constexpr ::std::size_t kField_TeamTypeMask = 0x58u;
    static constexpr ::std::size_t kField_Predicate = 0x60u;
    static constexpr ::std::size_t kField_OnTargetEnter = 0x68u;
    static constexpr ::std::size_t kField_OnTargetExit = 0x70u;
    static constexpr ::std::size_t kField_OnTargetTrigger = 0x78u;
    static constexpr ::std::size_t kField_TriggerInterval = 0x80u;
    static constexpr ::std::size_t kField_TriggerTags = 0x88u;
    static constexpr ::std::size_t kField_TriggerName = 0x90u;
    static constexpr ::std::size_t kField_OnCreate = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB135A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB134A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB13670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtCreateTrigger_TypeDefinitionIndex = 25238u;
#pragma pack(push, 1)
class RtCreateTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* CustomOwner; // 0x18
    ::RPG::GameCore::TargetEvaluator* PosTarget; // 0x20
    ::System::Boolean IsAttach; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::JsonEnum* Layer; // 0x30
    ::RPG::GameCore::RtCollision2DShapeConfig* Shape; // 0x38
    ::RPG::GameCore::DynamicFloat* Tolerance; // 0x40
    ::RPG::GameCore::DynamicFloat* LifeTime; // 0x48
    ::RPG::GameCore::EntityTypeMask EntityTypeMask; // 0x50
    ::RPG::GameCore::TeamTypeMask TeamTypeMask; // 0x58
    ::std::uint8_t _pad_0x5A[0x6];
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTargetEnter; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTargetExit; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTargetTrigger; // 0x78
    ::RPG::GameCore::DynamicFloat* TriggerInterval; // 0x80
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* TriggerTags; // 0x88
    ::System::String* TriggerName; // 0x90
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCreate; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB135A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCREATETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCREATETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCreateTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB134A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtCreateTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCREATETRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCreateTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCREATETRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCreateTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB13670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtCreateTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCREATETRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCreateTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCREATETRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtCreateTrigger) == 0xA0, "RtCreateTrigger size mismatch");
static_assert(offsetof(RtCreateTrigger, CustomOwner) == 0x18, "RtCreateTrigger.CustomOwner offset mismatch");
static_assert(offsetof(RtCreateTrigger, PosTarget) == 0x20, "RtCreateTrigger.PosTarget offset mismatch");
static_assert(offsetof(RtCreateTrigger, IsAttach) == 0x28, "RtCreateTrigger.IsAttach offset mismatch");
static_assert(offsetof(RtCreateTrigger, Layer) == 0x30, "RtCreateTrigger.Layer offset mismatch");
static_assert(offsetof(RtCreateTrigger, Shape) == 0x38, "RtCreateTrigger.Shape offset mismatch");
static_assert(offsetof(RtCreateTrigger, Tolerance) == 0x40, "RtCreateTrigger.Tolerance offset mismatch");
static_assert(offsetof(RtCreateTrigger, LifeTime) == 0x48, "RtCreateTrigger.LifeTime offset mismatch");
static_assert(offsetof(RtCreateTrigger, EntityTypeMask) == 0x50, "RtCreateTrigger.EntityTypeMask offset mismatch");
static_assert(offsetof(RtCreateTrigger, TeamTypeMask) == 0x58, "RtCreateTrigger.TeamTypeMask offset mismatch");
static_assert(offsetof(RtCreateTrigger, Predicate) == 0x60, "RtCreateTrigger.Predicate offset mismatch");
static_assert(offsetof(RtCreateTrigger, OnTargetEnter) == 0x68, "RtCreateTrigger.OnTargetEnter offset mismatch");
static_assert(offsetof(RtCreateTrigger, OnTargetExit) == 0x70, "RtCreateTrigger.OnTargetExit offset mismatch");
static_assert(offsetof(RtCreateTrigger, OnTargetTrigger) == 0x78, "RtCreateTrigger.OnTargetTrigger offset mismatch");
static_assert(offsetof(RtCreateTrigger, TriggerInterval) == 0x80, "RtCreateTrigger.TriggerInterval offset mismatch");
static_assert(offsetof(RtCreateTrigger, TriggerTags) == 0x88, "RtCreateTrigger.TriggerTags offset mismatch");
static_assert(offsetof(RtCreateTrigger, TriggerName) == 0x90, "RtCreateTrigger.TriggerName offset mismatch");
static_assert(offsetof(RtCreateTrigger, OnCreate) == 0x98, "RtCreateTrigger.OnCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
