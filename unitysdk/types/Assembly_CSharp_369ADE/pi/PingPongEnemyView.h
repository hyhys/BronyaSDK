#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PingPongView.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A8B20)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongEnemyView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80256u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoneRoot = 0x38u;
    static constexpr ::std::size_t kField_ModelRoot = 0x40u;
    static constexpr ::std::size_t kField_BoneChildren = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A8B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyView_TypeDefinitionIndex = 80256u;
#pragma pack(push, 1)
class PingPongEnemyView : public ::RPG::Client::LittleGame::PingPong::PingPongView {
public:
    using ChildInfo = ::RPG::Client::LittleGame::PingPong::PingPongEnemyView__ChildInfo;
    ::UnityEngine::Transform* BoneRoot; // 0x38
    ::UnityEngine::Transform* ModelRoot; // 0x40
    ::Il2CppList<::RPG::Client::LittleGame::PingPong::PingPongEnemyView__ChildInfo*>* BoneChildren; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyView) == 0x50, "PingPongEnemyView size mismatch");
static_assert(offsetof(PingPongEnemyView, BoneRoot) == 0x38, "PingPongEnemyView.BoneRoot offset mismatch");
static_assert(offsetof(PingPongEnemyView, ModelRoot) == 0x40, "PingPongEnemyView.ModelRoot offset mismatch");
static_assert(offsetof(PingPongEnemyView, BoneChildren) == 0x48, "PingPongEnemyView.BoneChildren offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
