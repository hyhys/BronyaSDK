#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PingPongColliderRadiusView.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGBALLVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A89E0)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongBallView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80247u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A89E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongBallView_TypeDefinitionIndex = 80247u;
#pragma pack(push, 1)
class PingPongBallView : public ::RPG::Client::LittleGame::PingPong::PingPongColliderRadiusView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGBALLVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGBALLVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongBallView) == 0x40, "PingPongBallView size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
