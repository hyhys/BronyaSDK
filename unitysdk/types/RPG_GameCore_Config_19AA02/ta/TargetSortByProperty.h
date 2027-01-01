#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetSeqOperation.h"

#define RPG_GAMECORE_TARGETSORTBYPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCBD00)
#define RPG_GAMECORE_TARGETSORTBYPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCCBCD0)
#define RPG_GAMECORE_TARGETSORTBYPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCCBD10)
#define RPG_GAMECORE_TARGETSORTBYPROPERTY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCCBEA0)
#define RPG_GAMECORE_TARGETSORTBYPROPERTY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCCBED0)

namespace RPG::GameCore {
namespace offsets {
struct TargetSortByProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25089u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyType = 0x10u;
    static constexpr ::std::size_t kField_HighestFirst = 0x14u;
    static constexpr ::std::size_t kField_AliveOnly = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCBD00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCCBCD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCCBD10u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCCBEA0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCCBED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetSortByProperty_TypeDefinitionIndex = 25089u;
#pragma pack(push, 1)
class TargetSortByProperty : public ::RPG::GameCore::TargetSeqOperation {
public:
    ::RPG::GameCore::AbilityProperty PropertyType; // 0x10
    ::System::Boolean HighestFirst; // 0x14
    ::System::Boolean AliveOnly; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCCBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSortByProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCCBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSortByProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByProperty**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCCBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSortByProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYPROPERTY_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYPROPERTY_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByProperty*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCCBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSortByProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYPROPERTY_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYPROPERTY_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetSortByProperty) == 0x18, "TargetSortByProperty size mismatch");
static_assert(offsetof(TargetSortByProperty, PropertyType) == 0x10, "TargetSortByProperty.PropertyType offset mismatch");
static_assert(offsetof(TargetSortByProperty, HighestFirst) == 0x14, "TargetSortByProperty.HighestFirst offset mismatch");
static_assert(offsetof(TargetSortByProperty, AliveOnly) == 0x15, "TargetSortByProperty.AliveOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
