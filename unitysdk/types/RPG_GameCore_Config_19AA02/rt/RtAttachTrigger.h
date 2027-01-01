#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define RPG_GAMECORE_RTATTACHTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB031E0)
#define RPG_GAMECORE_RTATTACHTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB031A0)
#define RPG_GAMECORE_RTATTACHTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB032A0)

namespace RPG::GameCore {
namespace offsets {
struct RtAttachTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25239u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosTarget = 0x18u;
    static constexpr ::std::size_t kField_Layer = 0x20u;
    static constexpr ::std::size_t kField_Shape = 0x28u;
    static constexpr ::std::size_t kField_Tolerance = 0x30u;
    static constexpr ::std::size_t kField_EntityTypeMask = 0x38u;
    static constexpr ::std::size_t kField_TeamTypeMask = 0x40u;
    static constexpr ::std::size_t kField_Predicate = 0x48u;
    static constexpr ::std::size_t kField_OnTargetEnter = 0x50u;
    static constexpr ::std::size_t kField_OnTargetExit = 0x58u;
    static constexpr ::std::size_t kField_OnTargetTrigger = 0x60u;
    static constexpr ::std::size_t kField_TriggerInterval = 0x68u;
    static constexpr ::std::size_t kField_TriggerTags = 0x70u;
    static constexpr ::std::size_t kField_TriggerName = 0x78u;
    static constexpr ::std::size_t kField_OnCreate = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB031E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB031A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB032A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtAttachTrigger_TypeDefinitionIndex = 25239u;
#pragma pack(push, 1)
class RtAttachTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* PosTarget; // 0x18
    ::RPG::GameCore::JsonEnum* Layer; // 0x20
    ::RPG::GameCore::RtCollision2DShapeConfig* Shape; // 0x28
    ::RPG::GameCore::DynamicFloat* Tolerance; // 0x30
    ::RPG::GameCore::EntityTypeMask EntityTypeMask; // 0x38
    ::RPG::GameCore::TeamTypeMask TeamTypeMask; // 0x40
    ::std::uint8_t _pad_0x42[0x6];
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTargetEnter; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTargetExit; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTargetTrigger; // 0x60
    ::RPG::GameCore::DynamicFloat* TriggerInterval; // 0x68
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* TriggerTags; // 0x70
    ::System::String* TriggerName; // 0x78
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCreate; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB031E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTATTACHTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTATTACHTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtAttachTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB031A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtAttachTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTATTACHTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtAttachTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTATTACHTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtAttachTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB032A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtAttachTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTATTACHTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtAttachTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTATTACHTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtAttachTrigger) == 0x88, "RtAttachTrigger size mismatch");
static_assert(offsetof(RtAttachTrigger, PosTarget) == 0x18, "RtAttachTrigger.PosTarget offset mismatch");
static_assert(offsetof(RtAttachTrigger, Layer) == 0x20, "RtAttachTrigger.Layer offset mismatch");
static_assert(offsetof(RtAttachTrigger, Shape) == 0x28, "RtAttachTrigger.Shape offset mismatch");
static_assert(offsetof(RtAttachTrigger, Tolerance) == 0x30, "RtAttachTrigger.Tolerance offset mismatch");
static_assert(offsetof(RtAttachTrigger, EntityTypeMask) == 0x38, "RtAttachTrigger.EntityTypeMask offset mismatch");
static_assert(offsetof(RtAttachTrigger, TeamTypeMask) == 0x40, "RtAttachTrigger.TeamTypeMask offset mismatch");
static_assert(offsetof(RtAttachTrigger, Predicate) == 0x48, "RtAttachTrigger.Predicate offset mismatch");
static_assert(offsetof(RtAttachTrigger, OnTargetEnter) == 0x50, "RtAttachTrigger.OnTargetEnter offset mismatch");
static_assert(offsetof(RtAttachTrigger, OnTargetExit) == 0x58, "RtAttachTrigger.OnTargetExit offset mismatch");
static_assert(offsetof(RtAttachTrigger, OnTargetTrigger) == 0x60, "RtAttachTrigger.OnTargetTrigger offset mismatch");
static_assert(offsetof(RtAttachTrigger, TriggerInterval) == 0x68, "RtAttachTrigger.TriggerInterval offset mismatch");
static_assert(offsetof(RtAttachTrigger, TriggerTags) == 0x70, "RtAttachTrigger.TriggerTags offset mismatch");
static_assert(offsetof(RtAttachTrigger, TriggerName) == 0x78, "RtAttachTrigger.TriggerName offset mismatch");
static_assert(offsetof(RtAttachTrigger, OnCreate) == 0x80, "RtAttachTrigger.OnCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
