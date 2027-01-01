#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREGPWITHGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F56FD40)
#define RPG_GAMECORE_BYCOMPAREGPWITHGP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F56FD00)
#define RPG_GAMECORE_BYCOMPAREGPWITHGP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F56FD50)
#define RPG_GAMECORE_BYCOMPAREGPWITHGP_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F56FF10)
#define RPG_GAMECORE_BYCOMPAREGPWITHGP_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F56FF50)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareGPwithGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21424u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftName = 0x20u;
    static constexpr ::std::size_t kField_RightName = 0x28u;
    static constexpr ::std::size_t kField_EquationType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F56FD40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F56FD00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F56FD50u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F56FF10u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F56FF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareGPwithGP_TypeDefinitionIndex = 21424u;
#pragma pack(push, 1)
class ByCompareGPwithGP : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicString* LeftName; // 0x20
    ::RPG::GameCore::DynamicString* RightName; // 0x28
    ::RPG::GameCore::CompareType EquationType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F56FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGPWITHGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGPWITHGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareGPwithGP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F56FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareGPwithGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGPWITHGP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareGPwithGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGPWITHGP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareGPwithGP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F56FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareGPwithGP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGPWITHGP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareGPwithGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGPWITHGP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareGPwithGP**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F56FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareGPwithGP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGPWITHGP_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareGPwithGP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGPWITHGP_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareGPwithGP*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F56FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareGPwithGP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREGPWITHGP_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareGPwithGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREGPWITHGP_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareGPwithGP) == 0x38, "ByCompareGPwithGP size mismatch");
static_assert(offsetof(ByCompareGPwithGP, LeftName) == 0x20, "ByCompareGPwithGP.LeftName offset mismatch");
static_assert(offsetof(ByCompareGPwithGP, RightName) == 0x28, "ByCompareGPwithGP.RightName offset mismatch");
static_assert(offsetof(ByCompareGPwithGP, EquationType) == 0x30, "ByCompareGPwithGP.EquationType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
