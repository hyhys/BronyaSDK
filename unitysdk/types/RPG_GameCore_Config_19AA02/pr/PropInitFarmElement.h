#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PROPINITFARMELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3E8F0)
#define RPG_GAMECORE_PROPINITFARMELEMENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3E8C0)
#define RPG_GAMECORE_PROPINITFARMELEMENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA3E900)

namespace RPG::GameCore {
namespace offsets {
struct PropInitFarmElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23142u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssistantEffectPath = 0x18u;
    static constexpr ::std::size_t kField_DetectPlayerTriggerName = 0x20u;
    static constexpr ::std::size_t kField_ActiveFarmElementGroundBurstAnimTriggerName = 0x28u;
    static constexpr ::std::size_t kField_ActiveFarmElementMonsterAnimName = 0x30u;
    static constexpr ::std::size_t kField_FarmElementPropColliders = 0x38u;
    static constexpr ::std::size_t kField_AssistantLeaveTextID = 0x40u;
    static constexpr ::std::size_t kField_MonsterDieAndDissolveEffectPath = 0x50u;
    static constexpr ::std::size_t kField_InactiveFarmElementRestartAnimTriggerName = 0x58u;
    static constexpr ::std::size_t kField_InactiveFarmElementFadeOutEffectName = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3E8F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3E8C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA3E900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInitFarmElement_TypeDefinitionIndex = 23142u;
#pragma pack(push, 1)
class PropInitFarmElement : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* AssistantEffectPath; // 0x18
    ::RPG::GameCore::DynamicString* DetectPlayerTriggerName; // 0x20
    ::RPG::GameCore::DynamicString* ActiveFarmElementGroundBurstAnimTriggerName; // 0x28
    ::RPG::GameCore::DynamicString* ActiveFarmElementMonsterAnimName; // 0x30
    ::Il2CppArray<::System::String*>* FarmElementPropColliders; // 0x38
    ::RPG::Client::TextID AssistantLeaveTextID; // 0x40
    ::RPG::GameCore::DynamicString* MonsterDieAndDissolveEffectPath; // 0x50
    ::RPG::GameCore::DynamicString* InactiveFarmElementRestartAnimTriggerName; // 0x58
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* InactiveFarmElementFadeOutEffectName; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITFARMELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITFARMELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitFarmElement**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropInitFarmElement** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITFARMELEMENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitFarmElement**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITFARMELEMENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitFarmElement*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA3E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropInitFarmElement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITFARMELEMENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitFarmElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITFARMELEMENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInitFarmElement) == 0x68, "PropInitFarmElement size mismatch");
static_assert(offsetof(PropInitFarmElement, AssistantEffectPath) == 0x18, "PropInitFarmElement.AssistantEffectPath offset mismatch");
static_assert(offsetof(PropInitFarmElement, DetectPlayerTriggerName) == 0x20, "PropInitFarmElement.DetectPlayerTriggerName offset mismatch");
static_assert(offsetof(PropInitFarmElement, ActiveFarmElementGroundBurstAnimTriggerName) == 0x28, "PropInitFarmElement.ActiveFarmElementGroundBurstAnimTriggerName offset mismatch");
static_assert(offsetof(PropInitFarmElement, ActiveFarmElementMonsterAnimName) == 0x30, "PropInitFarmElement.ActiveFarmElementMonsterAnimName offset mismatch");
static_assert(offsetof(PropInitFarmElement, FarmElementPropColliders) == 0x38, "PropInitFarmElement.FarmElementPropColliders offset mismatch");
static_assert(offsetof(PropInitFarmElement, AssistantLeaveTextID) == 0x40, "PropInitFarmElement.AssistantLeaveTextID offset mismatch");
static_assert(offsetof(PropInitFarmElement, MonsterDieAndDissolveEffectPath) == 0x50, "PropInitFarmElement.MonsterDieAndDissolveEffectPath offset mismatch");
static_assert(offsetof(PropInitFarmElement, InactiveFarmElementRestartAnimTriggerName) == 0x58, "PropInitFarmElement.InactiveFarmElementRestartAnimTriggerName offset mismatch");
static_assert(offsetof(PropInitFarmElement, InactiveFarmElementFadeOutEffectName) == 0x60, "PropInitFarmElement.InactiveFarmElementFadeOutEffectName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
