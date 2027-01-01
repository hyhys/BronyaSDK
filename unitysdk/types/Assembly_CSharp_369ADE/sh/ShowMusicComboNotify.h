#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MusicComboType.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_SHOWMUSICCOMBONOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xE8891E0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct ShowMusicComboNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80475u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowTarget = 0x10u;
    static constexpr ::std::size_t kField_ComboType = 0x18u;
    static constexpr ::std::size_t kField_OnlyFollowAtStart = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8891E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowMusicComboNotify_TypeDefinitionIndex = 80475u;
#pragma pack(push, 1)
class ShowMusicComboNotify : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* FollowTarget; // 0x10
    ::RPG::GameCore::MusicComboType ComboType; // 0x18
    ::System::Boolean OnlyFollowAtStart; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8891E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_SHOWMUSICCOMBONOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_SHOWMUSICCOMBONOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowMusicComboNotify) == 0x20, "ShowMusicComboNotify size mismatch");
static_assert(offsetof(ShowMusicComboNotify, FollowTarget) == 0x10, "ShowMusicComboNotify.FollowTarget offset mismatch");
static_assert(offsetof(ShowMusicComboNotify, ComboType) == 0x18, "ShowMusicComboNotify.ComboType offset mismatch");
static_assert(offsetof(ShowMusicComboNotify, OnlyFollowAtStart) == 0x1C, "ShowMusicComboNotify.OnlyFollowAtStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
