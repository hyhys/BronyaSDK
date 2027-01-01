#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OVERRIDEMODIFIERNAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9AAD30)
#define RPG_GAMECORE_OVERRIDEMODIFIERNAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9AACB0)
#define RPG_GAMECORE_OVERRIDEMODIFIERNAME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9AAD90)

namespace RPG::GameCore {
namespace offsets {
struct OverrideModifierName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24812u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifierName = 0x18u;
    static constexpr ::std::size_t kField_OverrideName = 0x20u;
    static constexpr ::std::size_t kField_IsFullRedirect = 0x28u;
    static constexpr ::std::size_t kField_DynamicValues = 0x30u;
    static constexpr ::std::size_t kField_Chance = 0x38u;
    static constexpr ::std::size_t kField_LifeTime = 0x40u;
    static constexpr ::std::size_t kField_MaxLayer = 0x48u;
    static constexpr ::std::size_t kField_LayerAddWhenStack = 0x50u;
    static constexpr ::std::size_t kField_ChanceAddedRatio = 0x58u;
    static constexpr ::std::size_t kField_ChanceDelta = 0x60u;
    static constexpr ::std::size_t kField_LifeTimeAddedRatio = 0x68u;
    static constexpr ::std::size_t kField_LifeTimeDelta = 0x70u;
    static constexpr ::std::size_t kField_MaxLayerAddedRatio = 0x78u;
    static constexpr ::std::size_t kField_MaxLayerDelta = 0x80u;
    static constexpr ::std::size_t kField_LayerAddWhenStackAddedRatio = 0x88u;
    static constexpr ::std::size_t kField_LayerAddWhenStackDelta = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9AAD30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9AACB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9AAD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideModifierName_TypeDefinitionIndex = 24812u;
#pragma pack(push, 1)
class OverrideModifierName : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ModifierName; // 0x18
    ::System::String* OverrideName; // 0x20
    ::System::Boolean IsFullRedirect; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x30
    ::RPG::GameCore::DynamicFloat* Chance; // 0x38
    ::RPG::GameCore::DynamicFloat* LifeTime; // 0x40
    ::RPG::GameCore::DynamicFloat* MaxLayer; // 0x48
    ::RPG::GameCore::DynamicFloat* LayerAddWhenStack; // 0x50
    ::RPG::GameCore::DynamicFloat* ChanceAddedRatio; // 0x58
    ::RPG::GameCore::DynamicFloat* ChanceDelta; // 0x60
    ::RPG::GameCore::DynamicFloat* LifeTimeAddedRatio; // 0x68
    ::RPG::GameCore::DynamicFloat* LifeTimeDelta; // 0x70
    ::RPG::GameCore::DynamicFloat* MaxLayerAddedRatio; // 0x78
    ::RPG::GameCore::DynamicFloat* MaxLayerDelta; // 0x80
    ::RPG::GameCore::DynamicFloat* LayerAddWhenStackAddedRatio; // 0x88
    ::RPG::GameCore::DynamicFloat* LayerAddWhenStackDelta; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9AAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEMODIFIERNAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEMODIFIERNAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideModifierName**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9AACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideModifierName** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEMODIFIERNAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideModifierName**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEMODIFIERNAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideModifierName*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9AAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OverrideModifierName* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OVERRIDEMODIFIERNAME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OverrideModifierName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OVERRIDEMODIFIERNAME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideModifierName) == 0x98, "OverrideModifierName size mismatch");
static_assert(offsetof(OverrideModifierName, ModifierName) == 0x18, "OverrideModifierName.ModifierName offset mismatch");
static_assert(offsetof(OverrideModifierName, OverrideName) == 0x20, "OverrideModifierName.OverrideName offset mismatch");
static_assert(offsetof(OverrideModifierName, IsFullRedirect) == 0x28, "OverrideModifierName.IsFullRedirect offset mismatch");
static_assert(offsetof(OverrideModifierName, DynamicValues) == 0x30, "OverrideModifierName.DynamicValues offset mismatch");
static_assert(offsetof(OverrideModifierName, Chance) == 0x38, "OverrideModifierName.Chance offset mismatch");
static_assert(offsetof(OverrideModifierName, LifeTime) == 0x40, "OverrideModifierName.LifeTime offset mismatch");
static_assert(offsetof(OverrideModifierName, MaxLayer) == 0x48, "OverrideModifierName.MaxLayer offset mismatch");
static_assert(offsetof(OverrideModifierName, LayerAddWhenStack) == 0x50, "OverrideModifierName.LayerAddWhenStack offset mismatch");
static_assert(offsetof(OverrideModifierName, ChanceAddedRatio) == 0x58, "OverrideModifierName.ChanceAddedRatio offset mismatch");
static_assert(offsetof(OverrideModifierName, ChanceDelta) == 0x60, "OverrideModifierName.ChanceDelta offset mismatch");
static_assert(offsetof(OverrideModifierName, LifeTimeAddedRatio) == 0x68, "OverrideModifierName.LifeTimeAddedRatio offset mismatch");
static_assert(offsetof(OverrideModifierName, LifeTimeDelta) == 0x70, "OverrideModifierName.LifeTimeDelta offset mismatch");
static_assert(offsetof(OverrideModifierName, MaxLayerAddedRatio) == 0x78, "OverrideModifierName.MaxLayerAddedRatio offset mismatch");
static_assert(offsetof(OverrideModifierName, MaxLayerDelta) == 0x80, "OverrideModifierName.MaxLayerDelta offset mismatch");
static_assert(offsetof(OverrideModifierName, LayerAddWhenStackAddedRatio) == 0x88, "OverrideModifierName.LayerAddWhenStackAddedRatio offset mismatch");
static_assert(offsetof(OverrideModifierName, LayerAddWhenStackDelta) == 0x90, "OverrideModifierName.LayerAddWhenStackDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
