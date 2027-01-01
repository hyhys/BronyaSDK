#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueCompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DF2E0)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DF2B0)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3DF2F0)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F3DF4D0)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F3DF500)

namespace RPG::Client {
namespace offsets {
struct ST_Parkour_ByCompareProjectileHitCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10566u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::size_t kField_CompareValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DF2E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DF2B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3DF2F0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F3DF4D0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F3DF500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Parkour_ByCompareProjectileHitCount_TypeDefinitionIndex = 10566u;
#pragma pack(push, 1)
class ST_Parkour_ByCompareProjectileHitCount : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::ComplexSkillAIValueCompareType CompareType; // 0x20
    ::System::Int32 CompareValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3DF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F3DF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F3DF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareProjectileHitCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREPROJECTILEHITCOUNT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Parkour_ByCompareProjectileHitCount) == 0x28, "ST_Parkour_ByCompareProjectileHitCount size mismatch");
static_assert(offsetof(ST_Parkour_ByCompareProjectileHitCount, CompareType) == 0x20, "ST_Parkour_ByCompareProjectileHitCount.CompareType offset mismatch");
static_assert(offsetof(ST_Parkour_ByCompareProjectileHitCount, CompareValue) == 0x24, "ST_Parkour_ByCompareProjectileHitCount.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
