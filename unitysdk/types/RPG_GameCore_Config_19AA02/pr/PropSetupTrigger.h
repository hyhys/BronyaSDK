#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPSETUPTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA46240)
#define RPG_GAMECORE_PROPSETUPTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA461F0)
#define RPG_GAMECORE_PROPSETUPTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA46270)

namespace RPG::GameCore {
namespace offsets {
struct PropSetupTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21335u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsSingle = 0x20u;
    static constexpr ::std::size_t kField_TargetEntityType = 0x24u;
    static constexpr ::std::size_t kField_TargetGroupID = 0x28u;
    static constexpr ::std::size_t kField_TargetID = 0x30u;
    static constexpr ::std::size_t kField_TargetTypes = 0x38u;
    static constexpr ::std::size_t kField_ColliderRelativePath = 0x40u;
    static constexpr ::std::size_t kField_DestroyAfterTriggered = 0x48u;
    static constexpr ::std::size_t kField_DisableAfterTriggered = 0x49u;
    static constexpr ::std::size_t kField_OnTriggerEnter = 0x50u;
    static constexpr ::std::size_t kField_OnTriggerExit = 0x58u;
    static constexpr ::std::size_t kField_BlockDialogueInRange = 0x60u;
    static constexpr ::std::size_t kField_DestroyAfterGraphEnd = 0x61u;
    static constexpr ::std::size_t kField_TriggerByFakeAvatar = 0x62u;
    static constexpr ::std::size_t kField_SkipFakeAvatar = 0x63u;
    static constexpr ::std::size_t kField_OnExitFilter = 0x68u;
    static constexpr ::std::size_t kField_BlockChangeFakeAvatarCallback = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA46240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA461F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA46270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetupTrigger_TypeDefinitionIndex = 21335u;
#pragma pack(push, 1)
class PropSetupTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsSingle; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::EntityType TargetEntityType; // 0x24
    ::RPG::GameCore::DynamicFloat* TargetGroupID; // 0x28
    ::RPG::GameCore::DynamicFloat* TargetID; // 0x30
    ::Il2CppArray<::RPG::GameCore::EntityType>* TargetTypes; // 0x38
    ::System::String* ColliderRelativePath; // 0x40
    ::System::Boolean DestroyAfterTriggered; // 0x48
    ::System::Boolean DisableAfterTriggered; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerEnter; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerExit; // 0x58
    ::System::Boolean BlockDialogueInRange; // 0x60
    ::System::Boolean DestroyAfterGraphEnd; // 0x61
    ::System::Boolean TriggerByFakeAvatar; // 0x62
    ::System::Boolean SkipFakeAvatar; // 0x63
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::GameCore::PredicateConfig* OnExitFilter; // 0x68
    ::System::Boolean BlockChangeFakeAvatarCallback; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA46240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA461F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA46270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetupTrigger) == 0x78, "PropSetupTrigger size mismatch");
static_assert(offsetof(PropSetupTrigger, TargetType) == 0x18, "PropSetupTrigger.TargetType offset mismatch");
static_assert(offsetof(PropSetupTrigger, IsSingle) == 0x20, "PropSetupTrigger.IsSingle offset mismatch");
static_assert(offsetof(PropSetupTrigger, TargetEntityType) == 0x24, "PropSetupTrigger.TargetEntityType offset mismatch");
static_assert(offsetof(PropSetupTrigger, TargetGroupID) == 0x28, "PropSetupTrigger.TargetGroupID offset mismatch");
static_assert(offsetof(PropSetupTrigger, TargetID) == 0x30, "PropSetupTrigger.TargetID offset mismatch");
static_assert(offsetof(PropSetupTrigger, TargetTypes) == 0x38, "PropSetupTrigger.TargetTypes offset mismatch");
static_assert(offsetof(PropSetupTrigger, ColliderRelativePath) == 0x40, "PropSetupTrigger.ColliderRelativePath offset mismatch");
static_assert(offsetof(PropSetupTrigger, DestroyAfterTriggered) == 0x48, "PropSetupTrigger.DestroyAfterTriggered offset mismatch");
static_assert(offsetof(PropSetupTrigger, DisableAfterTriggered) == 0x49, "PropSetupTrigger.DisableAfterTriggered offset mismatch");
static_assert(offsetof(PropSetupTrigger, OnTriggerEnter) == 0x50, "PropSetupTrigger.OnTriggerEnter offset mismatch");
static_assert(offsetof(PropSetupTrigger, OnTriggerExit) == 0x58, "PropSetupTrigger.OnTriggerExit offset mismatch");
static_assert(offsetof(PropSetupTrigger, BlockDialogueInRange) == 0x60, "PropSetupTrigger.BlockDialogueInRange offset mismatch");
static_assert(offsetof(PropSetupTrigger, DestroyAfterGraphEnd) == 0x61, "PropSetupTrigger.DestroyAfterGraphEnd offset mismatch");
static_assert(offsetof(PropSetupTrigger, TriggerByFakeAvatar) == 0x62, "PropSetupTrigger.TriggerByFakeAvatar offset mismatch");
static_assert(offsetof(PropSetupTrigger, SkipFakeAvatar) == 0x63, "PropSetupTrigger.SkipFakeAvatar offset mismatch");
static_assert(offsetof(PropSetupTrigger, OnExitFilter) == 0x68, "PropSetupTrigger.OnExitFilter offset mismatch");
static_assert(offsetof(PropSetupTrigger, BlockChangeFakeAvatarCallback) == 0x70, "PropSetupTrigger.BlockChangeFakeAvatarCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
