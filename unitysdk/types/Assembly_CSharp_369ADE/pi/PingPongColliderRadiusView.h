#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PingPongView.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGCOLLIDERRADIUSVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A8A00)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongColliderRadiusView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80251u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A8A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongColliderRadiusView_TypeDefinitionIndex = 80251u;
#pragma pack(push, 1)
class PingPongColliderRadiusView : public ::RPG::Client::LittleGame::PingPong::PingPongView {
public:
    ::System::Single Radius; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGCOLLIDERRADIUSVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGCOLLIDERRADIUSVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongColliderRadiusView) == 0x40, "PingPongColliderRadiusView size mismatch");
static_assert(offsetof(PingPongColliderRadiusView, Radius) == 0x38, "PingPongColliderRadiusView.Radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
