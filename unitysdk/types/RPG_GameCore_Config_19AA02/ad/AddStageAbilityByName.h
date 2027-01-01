#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDSTAGEABILITYBYNAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F436280)
#define RPG_GAMECORE_ADDSTAGEABILITYBYNAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F436240)
#define RPG_GAMECORE_ADDSTAGEABILITYBYNAME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F436290)

namespace RPG::GameCore {
namespace offsets {
struct AddStageAbilityByName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24047u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageAbilityName = 0x18u;
    static constexpr ::std::size_t kField_ReadFromTable = 0x20u;
    static constexpr ::std::size_t kField_CanReplace = 0x21u;
    static constexpr ::std::size_t kField_DynamicValues = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F436280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F436240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F436290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddStageAbilityByName_TypeDefinitionIndex = 24047u;
#pragma pack(push, 1)
class AddStageAbilityByName : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* StageAbilityName; // 0x18
    ::System::Boolean ReadFromTable; // 0x20
    ::System::Boolean CanReplace; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F436280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDSTAGEABILITYBYNAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDSTAGEABILITYBYNAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddStageAbilityByName**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F436240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddStageAbilityByName** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDSTAGEABILITYBYNAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddStageAbilityByName**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDSTAGEABILITYBYNAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddStageAbilityByName*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F436290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddStageAbilityByName* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDSTAGEABILITYBYNAME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddStageAbilityByName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDSTAGEABILITYBYNAME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddStageAbilityByName) == 0x30, "AddStageAbilityByName size mismatch");
static_assert(offsetof(AddStageAbilityByName, StageAbilityName) == 0x18, "AddStageAbilityByName.StageAbilityName offset mismatch");
static_assert(offsetof(AddStageAbilityByName, ReadFromTable) == 0x20, "AddStageAbilityByName.ReadFromTable offset mismatch");
static_assert(offsetof(AddStageAbilityByName, CanReplace) == 0x21, "AddStageAbilityByName.CanReplace offset mismatch");
static_assert(offsetof(AddStageAbilityByName, DynamicValues) == 0x28, "AddStageAbilityByName.DynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
