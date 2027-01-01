#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA45B60)
#define RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA45B10)
#define RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA45B90)

namespace RPG::GameCore {
namespace offsets {
struct PropSetupOptionsTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22628u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DestroyAfterTriggered = 0x18u;
    static constexpr ::std::size_t kField_DisableAfterTriggered = 0x19u;
    static constexpr ::std::size_t kField_OptionList = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA45B60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA45B10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA45B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetupOptionsTrigger_TypeDefinitionIndex = 22628u;
#pragma pack(push, 1)
class PropSetupOptionsTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean DestroyAfterTriggered; // 0x18
    ::System::Boolean DisableAfterTriggered; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* OptionList; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA45B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupOptionsTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA45B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupOptionsTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupOptionsTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupOptionsTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA45B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupOptionsTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupOptionsTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPOPTIONSTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetupOptionsTrigger) == 0x30, "PropSetupOptionsTrigger size mismatch");
static_assert(offsetof(PropSetupOptionsTrigger, DestroyAfterTriggered) == 0x18, "PropSetupOptionsTrigger.DestroyAfterTriggered offset mismatch");
static_assert(offsetof(PropSetupOptionsTrigger, DisableAfterTriggered) == 0x19, "PropSetupOptionsTrigger.DisableAfterTriggered offset mismatch");
static_assert(offsetof(PropSetupOptionsTrigger, OptionList) == 0x20, "PropSetupOptionsTrigger.OptionList offset mismatch");
static_assert(offsetof(PropSetupOptionsTrigger, TargetType) == 0x28, "PropSetupOptionsTrigger.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
