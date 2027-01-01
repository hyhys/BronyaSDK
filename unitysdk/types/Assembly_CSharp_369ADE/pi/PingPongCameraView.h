#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PingPongView.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGCAMERAVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A8A90)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongCameraView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80250u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCamera = 0x38u;
    static constexpr ::std::size_t kField_FollowRacketRatio = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A8A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongCameraView_TypeDefinitionIndex = 80250u;
#pragma pack(push, 1)
class PingPongCameraView : public ::RPG::Client::LittleGame::PingPong::PingPongView {
public:
    ::Cinemachine::CinemachineVirtualCamera* VirtualCamera; // 0x38
    ::System::Single FollowRacketRatio; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGCAMERAVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGCAMERAVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongCameraView) == 0x48, "PingPongCameraView size mismatch");
static_assert(offsetof(PingPongCameraView, VirtualCamera) == 0x38, "PingPongCameraView.VirtualCamera offset mismatch");
static_assert(offsetof(PingPongCameraView, FollowRacketRatio) == 0x40, "PingPongCameraView.FollowRacketRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
