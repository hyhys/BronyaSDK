#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitSourceMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5B52B0)
#define RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5B5270)
#define RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5B52D0)
#define RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5B55B0)
#define RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5B55F0)

namespace RPG::GameCore {
namespace offsets {
struct ByGridFightHasTrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23580u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_TeamTrait = 0x28u;
    static constexpr ::std::size_t kField_IncludeOtherEffect = 0x30u;
    static constexpr ::std::size_t kField_IncludeInactiveTrait = 0x31u;
    static constexpr ::std::size_t kField_TraitSourceMask = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5B52B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5B5270u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5B52D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5B55B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5B55F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByGridFightHasTrait_TypeDefinitionIndex = 23580u;
#pragma pack(push, 1)
class ByGridFightHasTrait : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicString* TeamTrait; // 0x28
    ::System::Boolean IncludeOtherEffect; // 0x30
    ::System::Boolean IncludeInactiveTrait; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::GameCore::GridFightTraitSourceMask TraitSourceMask; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5B52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByGridFightHasTrait**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5B5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByGridFightHasTrait** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByGridFightHasTrait**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByGridFightHasTrait*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5B52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByGridFightHasTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByGridFightHasTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByGridFightHasTrait**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5B55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByGridFightHasTrait** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByGridFightHasTrait**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByGridFightHasTrait*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5B55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByGridFightHasTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByGridFightHasTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASTRAIT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByGridFightHasTrait) == 0x38, "ByGridFightHasTrait size mismatch");
static_assert(offsetof(ByGridFightHasTrait, TargetType) == 0x20, "ByGridFightHasTrait.TargetType offset mismatch");
static_assert(offsetof(ByGridFightHasTrait, TeamTrait) == 0x28, "ByGridFightHasTrait.TeamTrait offset mismatch");
static_assert(offsetof(ByGridFightHasTrait, IncludeOtherEffect) == 0x30, "ByGridFightHasTrait.IncludeOtherEffect offset mismatch");
static_assert(offsetof(ByGridFightHasTrait, IncludeInactiveTrait) == 0x31, "ByGridFightHasTrait.IncludeInactiveTrait offset mismatch");
static_assert(offsetof(ByGridFightHasTrait, TraitSourceMask) == 0x34, "ByGridFightHasTrait.TraitSourceMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
