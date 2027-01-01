#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"

#define RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F609E40)
#define RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F609E10)
#define RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F609E50)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionPropertyModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19113u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyModifiers = 0x10u;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::size_t kField_Predicate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F609E40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F609E10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F609E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionPropertyModifier_TypeDefinitionIndex = 19113u;
#pragma pack(push, 1)
class CakeRaceActionPropertyModifier : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::Il2CppArray<::RPG::GameCore::CakeRacePropertyModifier*>* PropertyModifiers; // 0x10
    ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* TargetSelector; // 0x18
    ::RPG::GameCore::CakeRaceBasePredicateConfig* Predicate; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F609E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionPropertyModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F609E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionPropertyModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionPropertyModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionPropertyModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F609E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionPropertyModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionPropertyModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONPROPERTYMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionPropertyModifier) == 0x28, "CakeRaceActionPropertyModifier size mismatch");
static_assert(offsetof(CakeRaceActionPropertyModifier, PropertyModifiers) == 0x10, "CakeRaceActionPropertyModifier.PropertyModifiers offset mismatch");
static_assert(offsetof(CakeRaceActionPropertyModifier, TargetSelector) == 0x18, "CakeRaceActionPropertyModifier.TargetSelector offset mismatch");
static_assert(offsetof(CakeRaceActionPropertyModifier, Predicate) == 0x20, "CakeRaceActionPropertyModifier.Predicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
