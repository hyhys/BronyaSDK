#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_EnchantTargetDistanceType.h"

#define RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB2E140)
#define RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2E110)
#define RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB2E150)
#define RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB2E360)
#define RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB2E390)

namespace RPG::GameCore {
namespace offsets {
struct ST_ByDistanceToEnchantTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21059u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::size_t kField_DistanceType = 0x24u;
    static constexpr ::std::size_t kField_FallBackPredicate = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB2E140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2E110u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB2E150u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB2E360u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB2E390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_ByDistanceToEnchantTarget_TypeDefinitionIndex = 21059u;
#pragma pack(push, 1)
class ST_ByDistanceToEnchantTarget : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::CompareType CompareType; // 0x20
    ::RPG::GameCore::ST_EnchantTargetDistanceType DistanceType; // 0x24
    ::RPG::GameCore::PredicateConfig* FallBackPredicate; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB2E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_ByDistanceToEnchantTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB2E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_ByDistanceToEnchantTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB2E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ST_ByDistanceToEnchantTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB2E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ST_ByDistanceToEnchantTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOENCHANTTARGET_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_ByDistanceToEnchantTarget) == 0x30, "ST_ByDistanceToEnchantTarget size mismatch");
static_assert(offsetof(ST_ByDistanceToEnchantTarget, CompareType) == 0x20, "ST_ByDistanceToEnchantTarget.CompareType offset mismatch");
static_assert(offsetof(ST_ByDistanceToEnchantTarget, DistanceType) == 0x24, "ST_ByDistanceToEnchantTarget.DistanceType offset mismatch");
static_assert(offsetof(ST_ByDistanceToEnchantTarget, FallBackPredicate) == 0x28, "ST_ByDistanceToEnchantTarget.FallBackPredicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
