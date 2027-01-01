#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceMonoView.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEFIELDMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F39B0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceFieldMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82469u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x40u;
    static constexpr ::std::size_t kField_DollyCart = 0x48u;
    static constexpr ::std::size_t kField_CameraRoot = 0x50u;
    static constexpr ::std::size_t kField_GameStartCamera = 0x58u;
    static constexpr ::std::size_t kField_FollowCamera = 0x60u;
    static constexpr ::std::size_t kField_FreeLookCamera = 0x68u;
    static constexpr ::std::size_t kField_SectionShowCamera = 0x70u;
    static constexpr ::std::size_t kField_SectionShowSpeedCurve = 0x78u;
    static constexpr ::std::size_t kField_CellRoot = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F39B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFieldMonoView_TypeDefinitionIndex = 82469u;
#pragma pack(push, 1)
class CakeRaceFieldMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView {
public:
    ::Cinemachine::CinemachineSmoothPath* Path; // 0x40
    ::Cinemachine::CinemachineDollyCart* DollyCart; // 0x48
    ::UnityEngine::Transform* CameraRoot; // 0x50
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraMonoView* GameStartCamera; // 0x58
    ::Cinemachine::CinemachineVirtualCamera* FollowCamera; // 0x60
    ::Cinemachine::CinemachineVirtualCamera* FreeLookCamera; // 0x68
    ::Cinemachine::CinemachineVirtualCamera* SectionShowCamera; // 0x70
    ::UnityEngine::AnimationCurve* SectionShowSpeedCurve; // 0x78
    ::UnityEngine::Transform* CellRoot; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEFIELDMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEFIELDMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFieldMonoView) == 0x88, "CakeRaceFieldMonoView size mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, Path) == 0x40, "CakeRaceFieldMonoView.Path offset mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, DollyCart) == 0x48, "CakeRaceFieldMonoView.DollyCart offset mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, CameraRoot) == 0x50, "CakeRaceFieldMonoView.CameraRoot offset mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, GameStartCamera) == 0x58, "CakeRaceFieldMonoView.GameStartCamera offset mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, FollowCamera) == 0x60, "CakeRaceFieldMonoView.FollowCamera offset mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, FreeLookCamera) == 0x68, "CakeRaceFieldMonoView.FreeLookCamera offset mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, SectionShowCamera) == 0x70, "CakeRaceFieldMonoView.SectionShowCamera offset mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, SectionShowSpeedCurve) == 0x78, "CakeRaceFieldMonoView.SectionShowSpeedCurve offset mismatch");
static_assert(offsetof(CakeRaceFieldMonoView, CellRoot) == 0x80, "CakeRaceFieldMonoView.CellRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
