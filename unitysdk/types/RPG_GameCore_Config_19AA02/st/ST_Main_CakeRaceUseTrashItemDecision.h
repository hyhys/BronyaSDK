#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSTTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_TargetCatType.h"

#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3CDF60)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D2390)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3CDF70)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ST_Main_CakeRaceUseTrashItemDecision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10644u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetParam = 0x1Cu;
    static constexpr ::std::size_t kField_SimulateStep = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3CDF60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D2390u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3CDF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_CakeRaceUseTrashItemDecision_TypeDefinitionIndex = 10644u;
#pragma pack(push, 1)
class ST_Main_CakeRaceUseTrashItemDecision : public ::RPG::Client::LittleGameShare::LittleGameSTTaskConfig {
public:
    ::RPG::Client::LittleGameShare::ST_TargetCatType TargetType; // 0x18
    ::System::Int32 TargetParam; // 0x1C
    ::System::UInt32 SimulateStep; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3CDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseTrashItemDecision**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseTrashItemDecision** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseTrashItemDecision**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseTrashItemDecision*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3CDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseTrashItemDecision* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseTrashItemDecision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_MAIN_CAKERACEUSETRASHITEMDECISION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_CakeRaceUseTrashItemDecision) == 0x28, "ST_Main_CakeRaceUseTrashItemDecision size mismatch");
static_assert(offsetof(ST_Main_CakeRaceUseTrashItemDecision, TargetType) == 0x18, "ST_Main_CakeRaceUseTrashItemDecision.TargetType offset mismatch");
static_assert(offsetof(ST_Main_CakeRaceUseTrashItemDecision, TargetParam) == 0x1C, "ST_Main_CakeRaceUseTrashItemDecision.TargetParam offset mismatch");
static_assert(offsetof(ST_Main_CakeRaceUseTrashItemDecision, SimulateStep) == 0x20, "ST_Main_CakeRaceUseTrashItemDecision.SimulateStep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
