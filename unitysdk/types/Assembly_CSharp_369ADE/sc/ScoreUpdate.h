#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_SCOREUPDATE_CTOR_OFFSET UNITYSDK_OFFSET(0xE883130)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_SCOREUPDATE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE883140)

namespace RPG::Client::LittleGame::FiveDim::MiniGameNotify {
namespace offsets {
struct ScoreUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80824u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CoinScore = 0x10u;
    static constexpr ::std::size_t kField_ScoreMultiplier = 0x14u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x24F20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE883130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE883140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScoreUpdate_TypeDefinitionIndex = 80824u;
#pragma pack(push, 1)
class ScoreUpdate : public ::Il2CppObject {
public:
    ::System::Int32 CoinScore; // 0x10
    ::System::Single ScoreMultiplier; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LittleGame::FiveDim::MiniGameNotify::ScoreUpdate** StaticGet_Zero() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::FiveDim::MiniGameNotify::ScoreUpdate**>(::Il2CppClass::GetStaticFieldFromIndex(ScoreUpdate_TypeDefinitionIndex, 0x24F20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE883130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_SCOREUPDATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_SCOREUPDATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE883140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_SCOREUPDATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_SCOREUPDATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScoreUpdate) == 0x18, "ScoreUpdate size mismatch");
static_assert(offsetof(ScoreUpdate, CoinScore) == 0x10, "ScoreUpdate.CoinScore offset mismatch");
static_assert(offsetof(ScoreUpdate, ScoreMultiplier) == 0x14, "ScoreUpdate.ScoreMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim::MiniGameNotify
