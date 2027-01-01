#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PingPongView.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYUNITVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A8B00)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongEnemyUnitView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80255u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Breakable = 0x38u;
    static constexpr ::std::size_t kField_Unbreakable = 0x40u;
    static constexpr ::std::size_t kField_Core = 0x48u;
    static constexpr ::std::size_t kField_Shooting = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A8B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyUnitView_TypeDefinitionIndex = 80255u;
#pragma pack(push, 1)
class PingPongEnemyUnitView : public ::RPG::Client::LittleGame::PingPong::PingPongView {
public:
    ::UnityEngine::GameObject* Breakable; // 0x38
    ::UnityEngine::GameObject* Unbreakable; // 0x40
    ::UnityEngine::GameObject* Core; // 0x48
    ::UnityEngine::GameObject* Shooting; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYUNITVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYUNITVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyUnitView) == 0x58, "PingPongEnemyUnitView size mismatch");
static_assert(offsetof(PingPongEnemyUnitView, Breakable) == 0x38, "PingPongEnemyUnitView.Breakable offset mismatch");
static_assert(offsetof(PingPongEnemyUnitView, Unbreakable) == 0x40, "PingPongEnemyUnitView.Unbreakable offset mismatch");
static_assert(offsetof(PingPongEnemyUnitView, Core) == 0x48, "PingPongEnemyUnitView.Core offset mismatch");
static_assert(offsetof(PingPongEnemyUnitView, Shooting) == 0x50, "PingPongEnemyUnitView.Shooting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
