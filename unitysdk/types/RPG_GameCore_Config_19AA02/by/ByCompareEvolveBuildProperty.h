#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F569420)
#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5693F0)
#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F569430)
#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F569690)
#define RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5696C0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareEvolveBuildProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23575u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueType = 0x20u;
    static constexpr ::std::size_t kField_CompareType = 0x24u;
    static constexpr ::std::size_t kField_CompareValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F569420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5693F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F569430u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F569690u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5696C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareEvolveBuildProperty_TypeDefinitionIndex = 23575u;
#pragma pack(push, 1)
class ByCompareEvolveBuildProperty : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::EvolveBuildPropertyType ValueType; // 0x20
    ::RPG::GameCore::CompareType CompareType; // 0x24
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F569420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareEvolveBuildProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5693F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareEvolveBuildProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareEvolveBuildProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareEvolveBuildProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F569430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareEvolveBuildProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareEvolveBuildProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareEvolveBuildProperty**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F569690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareEvolveBuildProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareEvolveBuildProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareEvolveBuildProperty*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5696C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareEvolveBuildProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareEvolveBuildProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREEVOLVEBUILDPROPERTY_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareEvolveBuildProperty) == 0x30, "ByCompareEvolveBuildProperty size mismatch");
static_assert(offsetof(ByCompareEvolveBuildProperty, ValueType) == 0x20, "ByCompareEvolveBuildProperty.ValueType offset mismatch");
static_assert(offsetof(ByCompareEvolveBuildProperty, CompareType) == 0x24, "ByCompareEvolveBuildProperty.CompareType offset mismatch");
static_assert(offsetof(ByCompareEvolveBuildProperty, CompareValue) == 0x28, "ByCompareEvolveBuildProperty.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
