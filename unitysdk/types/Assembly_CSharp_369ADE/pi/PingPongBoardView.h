#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PingPongView.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGBOARDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A8A20)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongBoardView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80248u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftDownOrigin = 0x38u;
    static constexpr ::std::size_t kField_Camera = 0x40u;
    static constexpr ::std::size_t kField_Column = 0x48u;
    static constexpr ::std::size_t kField_Row = 0x4Cu;
    static constexpr ::std::size_t kField_MovableRow = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A8A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongBoardView_TypeDefinitionIndex = 80248u;
#pragma pack(push, 1)
class PingPongBoardView : public ::RPG::Client::LittleGame::PingPong::PingPongView {
public:
    ::UnityEngine::Transform* LeftDownOrigin; // 0x38
    ::RPG::Client::LittleGame::PingPong::PingPongCameraView* Camera; // 0x40
    ::System::Int32 Column; // 0x48
    ::System::Int32 Row; // 0x4C
    ::System::Int32 MovableRow; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGBOARDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGBOARDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongBoardView) == 0x58, "PingPongBoardView size mismatch");
static_assert(offsetof(PingPongBoardView, LeftDownOrigin) == 0x38, "PingPongBoardView.LeftDownOrigin offset mismatch");
static_assert(offsetof(PingPongBoardView, Camera) == 0x40, "PingPongBoardView.Camera offset mismatch");
static_assert(offsetof(PingPongBoardView, Column) == 0x48, "PingPongBoardView.Column offset mismatch");
static_assert(offsetof(PingPongBoardView, Row) == 0x4C, "PingPongBoardView.Row offset mismatch");
static_assert(offsetof(PingPongBoardView, MovableRow) == 0x50, "PingPongBoardView.MovableRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
