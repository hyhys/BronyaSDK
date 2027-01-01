#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitSourceMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5B4870)
#define RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5B4830)
#define RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5B4880)
#define RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5B4B20)
#define RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5B4B60)

namespace RPG::GameCore {
namespace offsets {
struct ByGridFightHasSameTrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23581u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType1 = 0x20u;
    static constexpr ::std::size_t kField_TargetType2 = 0x28u;
    static constexpr ::std::size_t kField_TraitSourceMask = 0x30u;
    static constexpr ::std::size_t kField_IncludeInactiveTrait = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5B4870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5B4830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5B4880u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5B4B20u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5B4B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByGridFightHasSameTrait_TypeDefinitionIndex = 23581u;
#pragma pack(push, 1)
class ByGridFightHasSameTrait : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType1; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType2; // 0x28
    ::RPG::GameCore::GridFightTraitSourceMask TraitSourceMask; // 0x30
    ::System::Boolean IncludeInactiveTrait; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5B4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByGridFightHasSameTrait**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5B4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByGridFightHasSameTrait** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByGridFightHasSameTrait**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByGridFightHasSameTrait*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5B4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByGridFightHasSameTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByGridFightHasSameTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByGridFightHasSameTrait**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5B4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByGridFightHasSameTrait** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByGridFightHasSameTrait**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByGridFightHasSameTrait*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5B4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByGridFightHasSameTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByGridFightHasSameTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYGRIDFIGHTHASSAMETRAIT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByGridFightHasSameTrait) == 0x38, "ByGridFightHasSameTrait size mismatch");
static_assert(offsetof(ByGridFightHasSameTrait, TargetType1) == 0x20, "ByGridFightHasSameTrait.TargetType1 offset mismatch");
static_assert(offsetof(ByGridFightHasSameTrait, TargetType2) == 0x28, "ByGridFightHasSameTrait.TargetType2 offset mismatch");
static_assert(offsetof(ByGridFightHasSameTrait, TraitSourceMask) == 0x30, "ByGridFightHasSameTrait.TraitSourceMask offset mismatch");
static_assert(offsetof(ByGridFightHasSameTrait, IncludeInactiveTrait) == 0x34, "ByGridFightHasSameTrait.IncludeInactiveTrait offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
