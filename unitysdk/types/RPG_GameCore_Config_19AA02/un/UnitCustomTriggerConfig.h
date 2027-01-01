#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/un/UnitTriggerDetectColliderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_UNITCUSTOMTRIGGERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD30810)
#define RPG_GAMECORE_UNITCUSTOMTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD2FB20)

namespace RPG::GameCore {
namespace offsets {
struct UnitCustomTriggerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18389u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerName = 0x10u;
    static constexpr ::std::size_t kField_DefaultEnable = 0x18u;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_CenterOffset = 0x28u;
    static constexpr ::std::size_t kField_UseVerticalBound = 0x34u;
    static constexpr ::std::size_t kField_UpperBound = 0x38u;
    static constexpr ::std::size_t kField_LowerBound = 0x3Cu;
    static constexpr ::std::size_t kField_UseSummonerAsCheckSource = 0x40u;
    static constexpr ::std::size_t kField_NeedRaycast = 0x41u;
    static constexpr ::std::size_t kField_NeedNavmeshCheck = 0x42u;
    static constexpr ::std::size_t kField_RayStartOffsetY = 0x44u;
    static constexpr ::std::size_t kField_ForceSyncTargetToSever = 0x48u;
    static constexpr ::std::size_t kField_DependOnServerTarget = 0x49u;
    static constexpr ::std::size_t kField_IsSingle = 0x4Au;
    static constexpr ::std::size_t kField_DetectColliderType = 0x4Cu;
    static constexpr ::std::size_t kField_TargetEntityType = 0x50u;
    static constexpr ::std::size_t kField_TargetGroupID = 0x58u;
    static constexpr ::std::size_t kField_TargetID = 0x60u;
    static constexpr ::std::size_t kField_TargetTypes = 0x68u;
    static constexpr ::std::size_t kField_TargetFilter = 0x70u;
    static constexpr ::std::size_t kField_OnlyCheckFilterOnEnter = 0x78u;
    static constexpr ::std::size_t kField_DontExitAfterEnter = 0x79u;
    static constexpr ::std::size_t kField_ColliderRelativePath = 0x80u;
    static constexpr ::std::size_t kField_DestroyAfterTriggered = 0x88u;
    static constexpr ::std::size_t kField_DisableAfterTriggered = 0x89u;
    static constexpr ::std::size_t kField_OnTriggerEnable = 0x90u;
    static constexpr ::std::size_t kField_OnTriggerDisable = 0x98u;
    static constexpr ::std::size_t kField_OnTriggerEnter = 0xA0u;
    static constexpr ::std::size_t kField_OnTriggerExit = 0xA8u;
    static constexpr ::std::size_t kField_OnTriggerEnterRollback = 0xB0u;
    static constexpr ::std::size_t kField_BlockDialogueInRange = 0xB8u;
    static constexpr ::std::size_t kField_DestroyAfterGraphEnd = 0xB9u;
    static constexpr ::std::size_t kField_TriggerByFakeAvatar = 0xBAu;
    static constexpr ::std::size_t kField_SkipFakeAvatar = 0xBBu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD30810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD2FB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnitCustomTriggerConfig_TypeDefinitionIndex = 18389u;
#pragma pack(push, 1)
class UnitCustomTriggerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TriggerName; // 0x10
    ::System::Boolean DefaultEnable; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* Radius; // 0x20
    ::RPG::MVector3 CenterOffset; // 0x28
    ::System::Boolean UseVerticalBound; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single UpperBound; // 0x38
    ::System::Single LowerBound; // 0x3C
    ::System::Boolean UseSummonerAsCheckSource; // 0x40
    ::System::Boolean NeedRaycast; // 0x41
    ::System::Boolean NeedNavmeshCheck; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::Single RayStartOffsetY; // 0x44
    ::System::Boolean ForceSyncTargetToSever; // 0x48
    ::System::Boolean DependOnServerTarget; // 0x49
    ::System::Boolean IsSingle; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::RPG::GameCore::UnitTriggerDetectColliderType DetectColliderType; // 0x4C
    ::std::uint8_t _pad_0x4E[0x2];
    ::RPG::GameCore::EntityType TargetEntityType; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::GameCore::DynamicFloat* TargetGroupID; // 0x58
    ::RPG::GameCore::DynamicFloat* TargetID; // 0x60
    ::Il2CppArray<::RPG::GameCore::EntityType>* TargetTypes; // 0x68
    ::RPG::GameCore::PredicateConfig* TargetFilter; // 0x70
    ::System::Boolean OnlyCheckFilterOnEnter; // 0x78
    ::System::Boolean DontExitAfterEnter; // 0x79
    ::std::uint8_t _pad_0x7A[0x6];
    ::System::String* ColliderRelativePath; // 0x80
    ::System::Boolean DestroyAfterTriggered; // 0x88
    ::System::Boolean DisableAfterTriggered; // 0x89
    ::std::uint8_t _pad_0x8A[0x6];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerEnable; // 0x90
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerDisable; // 0x98
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerEnter; // 0xA0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerExit; // 0xA8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerEnterRollback; // 0xB0
    ::System::Boolean BlockDialogueInRange; // 0xB8
    ::System::Boolean DestroyAfterGraphEnd; // 0xB9
    ::System::Boolean TriggerByFakeAvatar; // 0xBA
    ::System::Boolean SkipFakeAvatar; // 0xBB
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD30810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNITCUSTOMTRIGGERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNITCUSTOMTRIGGERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UnitCustomTriggerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD2FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::UnitCustomTriggerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNITCUSTOMTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UnitCustomTriggerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNITCUSTOMTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnitCustomTriggerConfig) == 0xC0, "UnitCustomTriggerConfig size mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, TriggerName) == 0x10, "UnitCustomTriggerConfig.TriggerName offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, DefaultEnable) == 0x18, "UnitCustomTriggerConfig.DefaultEnable offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, Radius) == 0x20, "UnitCustomTriggerConfig.Radius offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, CenterOffset) == 0x28, "UnitCustomTriggerConfig.CenterOffset offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, UseVerticalBound) == 0x34, "UnitCustomTriggerConfig.UseVerticalBound offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, UpperBound) == 0x38, "UnitCustomTriggerConfig.UpperBound offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, LowerBound) == 0x3C, "UnitCustomTriggerConfig.LowerBound offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, UseSummonerAsCheckSource) == 0x40, "UnitCustomTriggerConfig.UseSummonerAsCheckSource offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, NeedRaycast) == 0x41, "UnitCustomTriggerConfig.NeedRaycast offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, NeedNavmeshCheck) == 0x42, "UnitCustomTriggerConfig.NeedNavmeshCheck offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, RayStartOffsetY) == 0x44, "UnitCustomTriggerConfig.RayStartOffsetY offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, ForceSyncTargetToSever) == 0x48, "UnitCustomTriggerConfig.ForceSyncTargetToSever offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, DependOnServerTarget) == 0x49, "UnitCustomTriggerConfig.DependOnServerTarget offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, IsSingle) == 0x4A, "UnitCustomTriggerConfig.IsSingle offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, DetectColliderType) == 0x4C, "UnitCustomTriggerConfig.DetectColliderType offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, TargetEntityType) == 0x50, "UnitCustomTriggerConfig.TargetEntityType offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, TargetGroupID) == 0x58, "UnitCustomTriggerConfig.TargetGroupID offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, TargetID) == 0x60, "UnitCustomTriggerConfig.TargetID offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, TargetTypes) == 0x68, "UnitCustomTriggerConfig.TargetTypes offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, TargetFilter) == 0x70, "UnitCustomTriggerConfig.TargetFilter offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, OnlyCheckFilterOnEnter) == 0x78, "UnitCustomTriggerConfig.OnlyCheckFilterOnEnter offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, DontExitAfterEnter) == 0x79, "UnitCustomTriggerConfig.DontExitAfterEnter offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, ColliderRelativePath) == 0x80, "UnitCustomTriggerConfig.ColliderRelativePath offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, DestroyAfterTriggered) == 0x88, "UnitCustomTriggerConfig.DestroyAfterTriggered offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, DisableAfterTriggered) == 0x89, "UnitCustomTriggerConfig.DisableAfterTriggered offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, OnTriggerEnable) == 0x90, "UnitCustomTriggerConfig.OnTriggerEnable offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, OnTriggerDisable) == 0x98, "UnitCustomTriggerConfig.OnTriggerDisable offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, OnTriggerEnter) == 0xA0, "UnitCustomTriggerConfig.OnTriggerEnter offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, OnTriggerExit) == 0xA8, "UnitCustomTriggerConfig.OnTriggerExit offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, OnTriggerEnterRollback) == 0xB0, "UnitCustomTriggerConfig.OnTriggerEnterRollback offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, BlockDialogueInRange) == 0xB8, "UnitCustomTriggerConfig.BlockDialogueInRange offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, DestroyAfterGraphEnd) == 0xB9, "UnitCustomTriggerConfig.DestroyAfterGraphEnd offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, TriggerByFakeAvatar) == 0xBA, "UnitCustomTriggerConfig.TriggerByFakeAvatar offset mismatch");
static_assert(offsetof(UnitCustomTriggerConfig, SkipFakeAvatar) == 0xBB, "UnitCustomTriggerConfig.SkipFakeAvatar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
