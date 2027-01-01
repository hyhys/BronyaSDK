#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E0F70)
#define RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E0F40)
#define RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E0F80)

namespace RPG::Client {
namespace offsets {
struct StartMatchThreeV2PVE1v1Game_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10555u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelID = 0x18u;
    static constexpr ::std::size_t kField_birdID = 0x1Cu;
    static constexpr ::std::size_t kField_prop1ID = 0x20u;
    static constexpr ::std::size_t kField_prop1Level = 0x24u;
    static constexpr ::std::size_t kField_prop2ID = 0x28u;
    static constexpr ::std::size_t kField_prop2Level = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E0F70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E0F40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E0F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartMatchThreeV2PVE1v1Game_TypeDefinitionIndex = 10555u;
#pragma pack(push, 1)
class StartMatchThreeV2PVE1v1Game : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 levelID; // 0x18
    ::System::UInt32 birdID; // 0x1C
    ::System::UInt32 prop1ID; // 0x20
    ::System::UInt32 prop1Level; // 0x24
    ::System::UInt32 prop2ID; // 0x28
    ::System::UInt32 prop2Level; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E0F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::StartMatchThreeV2PVE1v1Game**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::StartMatchThreeV2PVE1v1Game** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::StartMatchThreeV2PVE1v1Game**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::StartMatchThreeV2PVE1v1Game*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::StartMatchThreeV2PVE1v1Game* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::StartMatchThreeV2PVE1v1Game*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARTMATCHTHREEV2PVE1V1GAME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartMatchThreeV2PVE1v1Game) == 0x30, "StartMatchThreeV2PVE1v1Game size mismatch");
static_assert(offsetof(StartMatchThreeV2PVE1v1Game, levelID) == 0x18, "StartMatchThreeV2PVE1v1Game.levelID offset mismatch");
static_assert(offsetof(StartMatchThreeV2PVE1v1Game, birdID) == 0x1C, "StartMatchThreeV2PVE1v1Game.birdID offset mismatch");
static_assert(offsetof(StartMatchThreeV2PVE1v1Game, prop1ID) == 0x20, "StartMatchThreeV2PVE1v1Game.prop1ID offset mismatch");
static_assert(offsetof(StartMatchThreeV2PVE1v1Game, prop1Level) == 0x24, "StartMatchThreeV2PVE1v1Game.prop1Level offset mismatch");
static_assert(offsetof(StartMatchThreeV2PVE1v1Game, prop2ID) == 0x28, "StartMatchThreeV2PVE1v1Game.prop2ID offset mismatch");
static_assert(offsetof(StartMatchThreeV2PVE1v1Game, prop2Level) == 0x2C, "StartMatchThreeV2PVE1v1Game.prop2Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
