#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDADVENTUREMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42F970)
#define RPG_GAMECORE_ADDADVENTUREMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F42F940)
#define RPG_GAMECORE_ADDADVENTUREMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F42F980)

namespace RPG::GameCore {
namespace offsets {
struct AddAdventureModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21409u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Caster = 0x20u;
    static constexpr ::std::size_t kField_ModifierName = 0x28u;
    static constexpr ::std::size_t kField_LifeTime = 0x30u;
    static constexpr ::std::size_t kField_Count = 0x38u;
    static constexpr ::std::size_t kField_DynamicValues = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42F970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F42F940u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F42F980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddAdventureModifier_TypeDefinitionIndex = 21409u;
#pragma pack(push, 1)
class AddAdventureModifier : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* Caster; // 0x20
    ::System::String* ModifierName; // 0x28
    ::RPG::GameCore::DynamicFloat* LifeTime; // 0x30
    ::RPG::GameCore::DynamicFloat* Count; // 0x38
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDADVENTUREMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDADVENTUREMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddAdventureModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F42F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddAdventureModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDADVENTUREMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddAdventureModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDADVENTUREMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddAdventureModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F42F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddAdventureModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDADVENTUREMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddAdventureModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDADVENTUREMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddAdventureModifier) == 0x48, "AddAdventureModifier size mismatch");
static_assert(offsetof(AddAdventureModifier, TargetType) == 0x18, "AddAdventureModifier.TargetType offset mismatch");
static_assert(offsetof(AddAdventureModifier, Caster) == 0x20, "AddAdventureModifier.Caster offset mismatch");
static_assert(offsetof(AddAdventureModifier, ModifierName) == 0x28, "AddAdventureModifier.ModifierName offset mismatch");
static_assert(offsetof(AddAdventureModifier, LifeTime) == 0x30, "AddAdventureModifier.LifeTime offset mismatch");
static_assert(offsetof(AddAdventureModifier, Count) == 0x38, "AddAdventureModifier.Count offset mismatch");
static_assert(offsetof(AddAdventureModifier, DynamicValues) == 0x40, "AddAdventureModifier.DynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
