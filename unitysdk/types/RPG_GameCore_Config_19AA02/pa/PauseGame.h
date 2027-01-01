#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PAUSEGAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B6750)
#define RPG_GAMECORE_PAUSEGAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B6720)
#define RPG_GAMECORE_PAUSEGAME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B6760)

namespace RPG::GameCore {
namespace offsets {
struct PauseGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25432u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pause = 0x18u;
    static constexpr ::std::size_t kField_ExcludeVoice = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B6750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B6720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B6760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PauseGame_TypeDefinitionIndex = 25432u;
#pragma pack(push, 1)
class PauseGame : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Pause; // 0x18
    ::System::Boolean ExcludeVoice; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSEGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSEGAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseGame**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PauseGame** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSEGAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseGame**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSEGAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseGame*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PauseGame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSEGAME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSEGAME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PauseGame) == 0x20, "PauseGame size mismatch");
static_assert(offsetof(PauseGame, Pause) == 0x18, "PauseGame.Pause offset mismatch");
static_assert(offsetof(PauseGame, ExcludeVoice) == 0x19, "PauseGame.ExcludeVoice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
