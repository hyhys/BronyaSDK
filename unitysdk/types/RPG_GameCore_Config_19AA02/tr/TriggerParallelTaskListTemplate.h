#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD14CA0)
#define RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD14C70)
#define RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD14CB0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerParallelTaskListTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24398u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromGlobal = 0x18u;
    static constexpr ::std::size_t kField_Templates = 0x20u;
    static constexpr ::std::size_t kField_DynamicValues = 0x28u;
    static constexpr ::std::size_t kField_DynamicStrings = 0x30u;
    static constexpr ::std::size_t kField_TemplateParamSequences = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD14CA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD14C70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD14CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerParallelTaskListTemplate_TypeDefinitionIndex = 24398u;
#pragma pack(push, 1)
class TriggerParallelTaskListTemplate : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean FromGlobal; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::ParallelConfigForTaskListTemplate*>* Templates; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* DynamicStrings; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SequenceConfig*>* TemplateParamSequences; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD14CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerParallelTaskListTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD14C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerParallelTaskListTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerParallelTaskListTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerParallelTaskListTemplate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD14CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerParallelTaskListTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerParallelTaskListTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPARALLELTASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerParallelTaskListTemplate) == 0x40, "TriggerParallelTaskListTemplate size mismatch");
static_assert(offsetof(TriggerParallelTaskListTemplate, FromGlobal) == 0x18, "TriggerParallelTaskListTemplate.FromGlobal offset mismatch");
static_assert(offsetof(TriggerParallelTaskListTemplate, Templates) == 0x20, "TriggerParallelTaskListTemplate.Templates offset mismatch");
static_assert(offsetof(TriggerParallelTaskListTemplate, DynamicValues) == 0x28, "TriggerParallelTaskListTemplate.DynamicValues offset mismatch");
static_assert(offsetof(TriggerParallelTaskListTemplate, DynamicStrings) == 0x30, "TriggerParallelTaskListTemplate.DynamicStrings offset mismatch");
static_assert(offsetof(TriggerParallelTaskListTemplate, TemplateParamSequences) == 0x38, "TriggerParallelTaskListTemplate.TemplateParamSequences offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
