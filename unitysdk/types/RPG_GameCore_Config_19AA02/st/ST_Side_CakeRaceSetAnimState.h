#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAnimState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSTTaskConfig.h"

#define RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3CE5F0)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D24D0)
#define RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3CE600)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct ST_Side_CakeRaceSetAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10636u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3CE5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D24D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3CE600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_CakeRaceSetAnimState_TypeDefinitionIndex = 10636u;
#pragma pack(push, 1)
class ST_Side_CakeRaceSetAnimState : public ::RPG::Client::LittleGameShare::LittleGameSTTaskConfig {
public:
    ::RPG::GameCore::CakeRaceAnimState State; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3CE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Side_CakeRaceSetAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Side_CakeRaceSetAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Side_CakeRaceSetAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Side_CakeRaceSetAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3CE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LittleGameShare::ST_Side_CakeRaceSetAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LittleGameShare::ST_Side_CakeRaceSetAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_ST_SIDE_CAKERACESETANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_CakeRaceSetAnimState) == 0x20, "ST_Side_CakeRaceSetAnimState size mismatch");
static_assert(offsetof(ST_Side_CakeRaceSetAnimState, State) == 0x18, "ST_Side_CakeRaceSetAnimState.State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
