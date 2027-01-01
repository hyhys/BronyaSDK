#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYVIEW_CHILDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A8B40)

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct PingPongEnemyView__ChildInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80257u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Trans = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A8B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongEnemyView__ChildInfo_TypeDefinitionIndex = 80257u;
#pragma pack(push, 1)
class PingPongEnemyView__ChildInfo : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::Transform* Trans; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYVIEW_CHILDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PINGPONG_PINGPONGENEMYVIEW_CHILDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongEnemyView__ChildInfo) == 0x20, "PingPongEnemyView__ChildInfo size mismatch");
static_assert(offsetof(PingPongEnemyView__ChildInfo, Name) == 0x10, "PingPongEnemyView__ChildInfo.Name offset mismatch");
static_assert(offsetof(PingPongEnemyView__ChildInfo, Trans) == 0x18, "PingPongEnemyView__ChildInfo.Trans offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PingPong
