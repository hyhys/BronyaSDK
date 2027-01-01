#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTENTERBATTLEPRELOAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC770F0)
#define RPG_GAMECORE_STARTENTERBATTLEPRELOAD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC770B0)
#define RPG_GAMECORE_STARTENTERBATTLEPRELOAD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC77100)

namespace RPG::GameCore {
namespace offsets {
struct StartEnterBattlePreload_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24414u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableCustomPreload = 0x18u;
    static constexpr ::std::size_t kField_UnloadNPC = 0x19u;
    static constexpr ::std::size_t kField_UnloadNPCMonster = 0x1Au;
    static constexpr ::std::size_t kField_UnloadProp = 0x1Bu;
    static constexpr ::std::size_t kField_GoPoolRelease = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC770F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC770B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC77100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartEnterBattlePreload_TypeDefinitionIndex = 24414u;
#pragma pack(push, 1)
class StartEnterBattlePreload : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean EnableCustomPreload; // 0x18
    ::System::Boolean UnloadNPC; // 0x19
    ::System::Boolean UnloadNPCMonster; // 0x1A
    ::System::Boolean UnloadProp; // 0x1B
    ::System::Boolean GoPoolRelease; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC770F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTENTERBATTLEPRELOAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTENTERBATTLEPRELOAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartEnterBattlePreload**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartEnterBattlePreload** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTENTERBATTLEPRELOAD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartEnterBattlePreload**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTENTERBATTLEPRELOAD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartEnterBattlePreload*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC77100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartEnterBattlePreload* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTENTERBATTLEPRELOAD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartEnterBattlePreload*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTENTERBATTLEPRELOAD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartEnterBattlePreload) == 0x20, "StartEnterBattlePreload size mismatch");
static_assert(offsetof(StartEnterBattlePreload, EnableCustomPreload) == 0x18, "StartEnterBattlePreload.EnableCustomPreload offset mismatch");
static_assert(offsetof(StartEnterBattlePreload, UnloadNPC) == 0x19, "StartEnterBattlePreload.UnloadNPC offset mismatch");
static_assert(offsetof(StartEnterBattlePreload, UnloadNPCMonster) == 0x1A, "StartEnterBattlePreload.UnloadNPCMonster offset mismatch");
static_assert(offsetof(StartEnterBattlePreload, UnloadProp) == 0x1B, "StartEnterBattlePreload.UnloadProp offset mismatch");
static_assert(offsetof(StartEnterBattlePreload, GoPoolRelease) == 0x1C, "StartEnterBattlePreload.GoPoolRelease offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
