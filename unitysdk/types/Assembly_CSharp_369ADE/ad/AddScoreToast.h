#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScoreType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_ADDSCORETOAST_CTOR_OFFSET UNITYSDK_OFFSET(0xE883110)

namespace RPG::Client::LittleGame::FiveDim::MiniGameNotify {
namespace offsets {
struct AddScoreToast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80825u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddScore = 0x10u;
    static constexpr ::std::size_t kField_ScoreType = 0x14u;
    static constexpr ::std::size_t kField_WorldPos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE883110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddScoreToast_TypeDefinitionIndex = 80825u;
#pragma pack(push, 1)
class AddScoreToast : public ::Il2CppObject {
public:
    ::System::Int32 AddScore; // 0x10
    ::RPG::Client::LittleGame::FiveDim::MiniGameNotify::ScoreType ScoreType; // 0x14
    ::UnityEngine::Vector3 WorldPos; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE883110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_ADDSCORETOAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_ADDSCORETOAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddScoreToast) == 0x28, "AddScoreToast size mismatch");
static_assert(offsetof(AddScoreToast, AddScore) == 0x10, "AddScoreToast.AddScore offset mismatch");
static_assert(offsetof(AddScoreToast, ScoreType) == 0x14, "AddScoreToast.ScoreType offset mismatch");
static_assert(offsetof(AddScoreToast, WorldPos) == 0x18, "AddScoreToast.WorldPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim::MiniGameNotify
