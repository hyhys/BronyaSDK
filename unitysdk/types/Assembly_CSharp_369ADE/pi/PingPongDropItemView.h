#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PingPongColliderRadiusView.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGDROPITEMVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A8AB0)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongDropItemView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80252u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A8AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongDropItemView_TypeDefinitionIndex = 80252u;
#pragma pack(push, 1)
class PingPongDropItemView : public ::RPG::Client::LittleGame::PingPong::PingPongColliderRadiusView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGDROPITEMVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGDROPITEMVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongDropItemView) == 0x40, "PingPongDropItemView size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
