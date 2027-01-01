#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F571570)
#define RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F571530)
#define RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F571580)
#define RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F571840)
#define RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F571880)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareGridFightProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23586u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_PropertyType = 0x28u;
    static constexpr ::std::size_t kField_CompareType = 0x2Cu;
    static constexpr ::std::size_t kField_CompareValue = 0x30u;
    static constexpr ::std::size_t kField_EquipMask = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F571570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F571530u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F571580u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F571840u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F571880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareGridFightProperty_TypeDefinitionIndex = 23586u;
#pragma pack(push, 1)
class ByCompareGridFightProperty : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::GridFightPropertyType PropertyType; // 0x28
    ::RPG::GameCore::CompareType CompareType; // 0x2C
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x30
    ::RPG::GameCore::GridFightEquipMask EquipMask; // 0x38
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F571570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareGridFightProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F571530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareGridFightProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareGridFightProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareGridFightProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F571580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareGridFightProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareGridFightProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareGridFightProperty**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F571840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareGridFightProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareGridFightProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareGridFightProperty*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F571880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareGridFightProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareGridFightProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGRIDFIGHTPROPERTY_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareGridFightProperty) == 0x40, "ByCompareGridFightProperty size mismatch");
static_assert(offsetof(ByCompareGridFightProperty, TargetType) == 0x20, "ByCompareGridFightProperty.TargetType offset mismatch");
static_assert(offsetof(ByCompareGridFightProperty, PropertyType) == 0x28, "ByCompareGridFightProperty.PropertyType offset mismatch");
static_assert(offsetof(ByCompareGridFightProperty, CompareType) == 0x2C, "ByCompareGridFightProperty.CompareType offset mismatch");
static_assert(offsetof(ByCompareGridFightProperty, CompareValue) == 0x30, "ByCompareGridFightProperty.CompareValue offset mismatch");
static_assert(offsetof(ByCompareGridFightProperty, EquipMask) == 0x38, "ByCompareGridFightProperty.EquipMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
