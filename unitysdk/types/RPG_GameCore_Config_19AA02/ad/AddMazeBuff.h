#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDMAZEBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F430E30)
#define RPG_GAMECORE_ADDMAZEBUFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4330B0)
#define RPG_GAMECORE_ADDMAZEBUFF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F433200)

namespace RPG::GameCore {
namespace offsets {
struct AddMazeBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21401u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Condition = 0x28u;
    static constexpr ::std::size_t kField_BindingAffectedTarget = 0x30u;
    static constexpr ::std::size_t kField_LifeTime = 0x38u;
    static constexpr ::std::size_t kField_Count = 0x40u;
    static constexpr ::std::size_t kField_Level = 0x48u;
    static constexpr ::std::size_t kField_DynamicValues = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F430E30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4330B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F433200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddMazeBuff_TypeDefinitionIndex = 21401u;
#pragma pack(push, 1)
class AddMazeBuff : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::PredicateConfig* Condition; // 0x28
    ::RPG::GameCore::TargetEvaluator* BindingAffectedTarget; // 0x30
    ::RPG::GameCore::DynamicFloat* LifeTime; // 0x38
    ::RPG::GameCore::DynamicFloat* Count; // 0x40
    ::RPG::GameCore::DynamicFloat* Level; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F430E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMAZEBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMAZEBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMazeBuff**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4330B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddMazeBuff** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMAZEBUFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMazeBuff**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMAZEBUFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMazeBuff*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F433200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddMazeBuff* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDMAZEBUFF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddMazeBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDMAZEBUFF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddMazeBuff) == 0x58, "AddMazeBuff size mismatch");
static_assert(offsetof(AddMazeBuff, TargetType) == 0x18, "AddMazeBuff.TargetType offset mismatch");
static_assert(offsetof(AddMazeBuff, ID) == 0x20, "AddMazeBuff.ID offset mismatch");
static_assert(offsetof(AddMazeBuff, Condition) == 0x28, "AddMazeBuff.Condition offset mismatch");
static_assert(offsetof(AddMazeBuff, BindingAffectedTarget) == 0x30, "AddMazeBuff.BindingAffectedTarget offset mismatch");
static_assert(offsetof(AddMazeBuff, LifeTime) == 0x38, "AddMazeBuff.LifeTime offset mismatch");
static_assert(offsetof(AddMazeBuff, Count) == 0x40, "AddMazeBuff.Count offset mismatch");
static_assert(offsetof(AddMazeBuff, Level) == 0x48, "AddMazeBuff.Level offset mismatch");
static_assert(offsetof(AddMazeBuff, DynamicValues) == 0x50, "AddMazeBuff.DynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
