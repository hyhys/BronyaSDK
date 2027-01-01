#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F954A60)
#define RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F954A30)
#define RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F954A70)

namespace RPG::GameCore {
namespace offsets {
struct ModifyAddModifierBindValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24813u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueKey = 0x18u;
    static constexpr ::std::size_t kField_TargetModifierName = 0x20u;
    static constexpr ::std::size_t kField_TargetBehaviorFlagList = 0x28u;
    static constexpr ::std::size_t kField_IsRevert = 0x30u;
    static constexpr ::std::size_t kField_ChanceRatio = 0x38u;
    static constexpr ::std::size_t kField_ChanceDelta = 0x40u;
    static constexpr ::std::size_t kField_LifeTimeRatio = 0x48u;
    static constexpr ::std::size_t kField_LifeTimeDelta = 0x50u;
    static constexpr ::std::size_t kField_MaxLayerRatio = 0x58u;
    static constexpr ::std::size_t kField_MaxLayerDelta = 0x60u;
    static constexpr ::std::size_t kField_LayerAddWhenStackRatio = 0x68u;
    static constexpr ::std::size_t kField_LayerAddWhenStackDelta = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F954A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F954A30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F954A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyAddModifierBindValue_TypeDefinitionIndex = 24813u;
#pragma pack(push, 1)
class ModifyAddModifierBindValue : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* UniqueKey; // 0x18
    ::RPG::GameCore::DynamicString* TargetModifierName; // 0x20
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* TargetBehaviorFlagList; // 0x28
    ::System::Boolean IsRevert; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::DynamicFloat* ChanceRatio; // 0x38
    ::RPG::GameCore::DynamicFloat* ChanceDelta; // 0x40
    ::RPG::GameCore::DynamicFloat* LifeTimeRatio; // 0x48
    ::RPG::GameCore::DynamicFloat* LifeTimeDelta; // 0x50
    ::RPG::GameCore::DynamicFloat* MaxLayerRatio; // 0x58
    ::RPG::GameCore::DynamicFloat* MaxLayerDelta; // 0x60
    ::RPG::GameCore::DynamicFloat* LayerAddWhenStackRatio; // 0x68
    ::RPG::GameCore::DynamicFloat* LayerAddWhenStackDelta; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F954A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAddModifierBindValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F954A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAddModifierBindValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAddModifierBindValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAddModifierBindValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F954A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAddModifierBindValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAddModifierBindValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYADDMODIFIERBINDVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyAddModifierBindValue) == 0x78, "ModifyAddModifierBindValue size mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, UniqueKey) == 0x18, "ModifyAddModifierBindValue.UniqueKey offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, TargetModifierName) == 0x20, "ModifyAddModifierBindValue.TargetModifierName offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, TargetBehaviorFlagList) == 0x28, "ModifyAddModifierBindValue.TargetBehaviorFlagList offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, IsRevert) == 0x30, "ModifyAddModifierBindValue.IsRevert offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, ChanceRatio) == 0x38, "ModifyAddModifierBindValue.ChanceRatio offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, ChanceDelta) == 0x40, "ModifyAddModifierBindValue.ChanceDelta offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, LifeTimeRatio) == 0x48, "ModifyAddModifierBindValue.LifeTimeRatio offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, LifeTimeDelta) == 0x50, "ModifyAddModifierBindValue.LifeTimeDelta offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, MaxLayerRatio) == 0x58, "ModifyAddModifierBindValue.MaxLayerRatio offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, MaxLayerDelta) == 0x60, "ModifyAddModifierBindValue.MaxLayerDelta offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, LayerAddWhenStackRatio) == 0x68, "ModifyAddModifierBindValue.LayerAddWhenStackRatio offset mismatch");
static_assert(offsetof(ModifyAddModifierBindValue, LayerAddWhenStackDelta) == 0x70, "ModifyAddModifierBindValue.LayerAddWhenStackDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
