#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceCellMonoView.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAPMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F5D70)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceTrapMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82475u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x48u;
    static constexpr ::std::size_t kField_InactiveEffect = 0x50u;
    static constexpr ::std::size_t kField_BubbleBreakEffectRoot = 0x58u;
    static constexpr ::std::size_t kField_EffectRoot = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F5D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTrapMonoView_TypeDefinitionIndex = 82475u;
#pragma pack(push, 1)
class CakeRaceTrapMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceCellMonoView {
public:
    ::UnityEngine::Animator* Animator; // 0x48
    ::UnityEngine::GameObject* InactiveEffect; // 0x50
    ::UnityEngine::Transform* BubbleBreakEffectRoot; // 0x58
    ::UnityEngine::Transform* EffectRoot; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAPMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETRAPMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTrapMonoView) == 0x68, "CakeRaceTrapMonoView size mismatch");
static_assert(offsetof(CakeRaceTrapMonoView, Animator) == 0x48, "CakeRaceTrapMonoView.Animator offset mismatch");
static_assert(offsetof(CakeRaceTrapMonoView, InactiveEffect) == 0x50, "CakeRaceTrapMonoView.InactiveEffect offset mismatch");
static_assert(offsetof(CakeRaceTrapMonoView, BubbleBreakEffectRoot) == 0x58, "CakeRaceTrapMonoView.BubbleBreakEffectRoot offset mismatch");
static_assert(offsetof(CakeRaceTrapMonoView, EffectRoot) == 0x60, "CakeRaceTrapMonoView.EffectRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
