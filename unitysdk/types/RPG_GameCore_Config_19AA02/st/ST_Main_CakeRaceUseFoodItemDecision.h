#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSTTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_TargetCatType.h"

#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3CDA90)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D2200)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3CDAA0)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ST_Main_CakeRaceUseFoodItemDecision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10645u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetParam = 0x1Cu;
    static constexpr ::std::size_t kField_ForwardRange = 0x20u;
    static constexpr ::std::size_t kField_SideRange = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3CDA90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D2200u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3CDAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_CakeRaceUseFoodItemDecision_TypeDefinitionIndex = 10645u;
#pragma pack(push, 1)
class ST_Main_CakeRaceUseFoodItemDecision : public ::RPG::Client::LittleGameShare::LittleGameSTTaskConfig {
public:
    ::RPG::Client::LittleGameShare::ST_TargetCatType TargetType; // 0x18
    ::System::Int32 TargetParam; // 0x1C
    ::System::UInt32 ForwardRange; // 0x20
    ::System::UInt32 SideRange; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3CDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3CDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSEFOODITEMDECISION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_CakeRaceUseFoodItemDecision) == 0x28, "ST_Main_CakeRaceUseFoodItemDecision size mismatch");
static_assert(offsetof(ST_Main_CakeRaceUseFoodItemDecision, TargetType) == 0x18, "ST_Main_CakeRaceUseFoodItemDecision.TargetType offset mismatch");
static_assert(offsetof(ST_Main_CakeRaceUseFoodItemDecision, TargetParam) == 0x1C, "ST_Main_CakeRaceUseFoodItemDecision.TargetParam offset mismatch");
static_assert(offsetof(ST_Main_CakeRaceUseFoodItemDecision, ForwardRange) == 0x20, "ST_Main_CakeRaceUseFoodItemDecision.ForwardRange offset mismatch");
static_assert(offsetof(ST_Main_CakeRaceUseFoodItemDecision, SideRange) == 0x24, "ST_Main_CakeRaceUseFoodItemDecision.SideRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
