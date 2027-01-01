#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F872E50)
#define RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F872E20)
#define RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F872E60)

namespace RPG::GameCore {
namespace offsets {
struct IncludeGlobalTaskListTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24939u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_DynamicValues = 0x20u;
    static constexpr ::std::size_t kField_DynamicStrings = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F872E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F872E20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F872E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IncludeGlobalTaskListTemplate_TypeDefinitionIndex = 24939u;
#pragma pack(push, 1)
class IncludeGlobalTaskListTemplate : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Name; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* DynamicStrings; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F872E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IncludeGlobalTaskListTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F872E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::IncludeGlobalTaskListTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IncludeGlobalTaskListTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IncludeGlobalTaskListTemplate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F872E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::IncludeGlobalTaskListTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IncludeGlobalTaskListTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCLUDEGLOBALTASKLISTTEMPLATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IncludeGlobalTaskListTemplate) == 0x30, "IncludeGlobalTaskListTemplate size mismatch");
static_assert(offsetof(IncludeGlobalTaskListTemplate, Name) == 0x18, "IncludeGlobalTaskListTemplate.Name offset mismatch");
static_assert(offsetof(IncludeGlobalTaskListTemplate, DynamicValues) == 0x20, "IncludeGlobalTaskListTemplate.DynamicValues offset mismatch");
static_assert(offsetof(IncludeGlobalTaskListTemplate, DynamicStrings) == 0x28, "IncludeGlobalTaskListTemplate.DynamicStrings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
