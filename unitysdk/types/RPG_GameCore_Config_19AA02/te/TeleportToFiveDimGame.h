#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimEnterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD8BF0)
#define RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD8BC0)
#define RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD8C00)

namespace RPG::GameCore {
namespace offsets {
struct TeleportToFiveDimGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22272u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_DisableCameraBlend = 0x20u;
    static constexpr ::std::size_t kField_NeedWaitFinish = 0x21u;
    static constexpr ::std::size_t kField_EnterType = 0x24u;
    static constexpr ::std::size_t kField_WaitFullStreaming = 0x28u;
    static constexpr ::std::size_t kField_WaitCameraBlendFinish = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD8BF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD8BC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD8C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportToFiveDimGame_TypeDefinitionIndex = 22272u;
#pragma pack(push, 1)
class TeleportToFiveDimGame : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* Target; // 0x18
    ::System::Boolean DisableCameraBlend; // 0x20
    ::System::Boolean NeedWaitFinish; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::FiveDimEnterType EnterType; // 0x24
    ::System::Boolean WaitFullStreaming; // 0x28
    ::System::Boolean WaitCameraBlendFinish; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeleportToFiveDimGame**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeleportToFiveDimGame** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeleportToFiveDimGame**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeleportToFiveDimGame*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeleportToFiveDimGame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeleportToFiveDimGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TELEPORTTOFIVEDIMGAME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportToFiveDimGame) == 0x30, "TeleportToFiveDimGame size mismatch");
static_assert(offsetof(TeleportToFiveDimGame, Target) == 0x18, "TeleportToFiveDimGame.Target offset mismatch");
static_assert(offsetof(TeleportToFiveDimGame, DisableCameraBlend) == 0x20, "TeleportToFiveDimGame.DisableCameraBlend offset mismatch");
static_assert(offsetof(TeleportToFiveDimGame, NeedWaitFinish) == 0x21, "TeleportToFiveDimGame.NeedWaitFinish offset mismatch");
static_assert(offsetof(TeleportToFiveDimGame, EnterType) == 0x24, "TeleportToFiveDimGame.EnterType offset mismatch");
static_assert(offsetof(TeleportToFiveDimGame, WaitFullStreaming) == 0x28, "TeleportToFiveDimGame.WaitFullStreaming offset mismatch");
static_assert(offsetof(TeleportToFiveDimGame, WaitCameraBlendFinish) == 0x29, "TeleportToFiveDimGame.WaitCameraBlendFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
