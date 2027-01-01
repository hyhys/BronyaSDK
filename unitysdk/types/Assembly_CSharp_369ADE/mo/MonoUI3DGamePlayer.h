#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUI3DGameView.h"

#define RPG_CLIENT_UI3DGAME_MONOUI3DGAMEPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C27C0)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonoUI3DGamePlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79358u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C27C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUI3DGamePlayer_TypeDefinitionIndex = 79358u;
#pragma pack(push, 1)
class MonoUI3DGamePlayer : public ::RPG::Client::UI3DGame::MonoUI3DGameView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOUI3DGAMEPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOUI3DGAMEPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUI3DGamePlayer) == 0x30, "MonoUI3DGamePlayer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
