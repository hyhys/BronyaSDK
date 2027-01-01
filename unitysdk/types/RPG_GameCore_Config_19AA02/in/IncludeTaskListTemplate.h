#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F873070)
#define RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F873040)
#define RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F873080)

namespace RPG::GameCore {
namespace offsets {
struct IncludeTaskListTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24937u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_DynamicValues = 0x20u;
    static constexpr ::std::size_t kField_DynamicStrings = 0x28u;
    static constexpr ::std::size_t kField_ParamTarget = 0x30u;
    static constexpr ::std::size_t kField_TemplateParamSequences = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F873070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F873040u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F873080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IncludeTaskListTemplate_TypeDefinitionIndex = 24937u;
#pragma pack(push, 1)
class IncludeTaskListTemplate : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Name; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* DynamicStrings; // 0x28
    ::RPG::GameCore::TargetEvaluator* ParamTarget; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SequenceConfig*>* TemplateParamSequences; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F873070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IncludeTaskListTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F873040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::IncludeTaskListTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IncludeTaskListTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IncludeTaskListTemplate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F873080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::IncludeTaskListTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IncludeTaskListTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCLUDETASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IncludeTaskListTemplate) == 0x40, "IncludeTaskListTemplate size mismatch");
static_assert(offsetof(IncludeTaskListTemplate, Name) == 0x18, "IncludeTaskListTemplate.Name offset mismatch");
static_assert(offsetof(IncludeTaskListTemplate, DynamicValues) == 0x20, "IncludeTaskListTemplate.DynamicValues offset mismatch");
static_assert(offsetof(IncludeTaskListTemplate, DynamicStrings) == 0x28, "IncludeTaskListTemplate.DynamicStrings offset mismatch");
static_assert(offsetof(IncludeTaskListTemplate, ParamTarget) == 0x30, "IncludeTaskListTemplate.ParamTarget offset mismatch");
static_assert(offsetof(IncludeTaskListTemplate, TemplateParamSequences) == 0x38, "IncludeTaskListTemplate.TemplateParamSequences offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
