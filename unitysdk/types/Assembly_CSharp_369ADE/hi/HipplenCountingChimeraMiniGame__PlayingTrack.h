#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_PLAYINGTRACKASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xD64D820)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenCountingChimeraMiniGame__PlayingTrackAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79158u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_TrackAssetRef = 0x18u;
    static constexpr ::std::size_t kField_ChimeraEntityRef = 0x20u;
    static constexpr ::std::size_t kField_ChimeraID = 0x28u;
    static constexpr ::std::size_t kField_IsFinished = 0x2Cu;
    static constexpr ::std::size_t kField_IsWorking = 0x2Du;
    static constexpr ::std::size_t kField_Duration = 0x30u;
    static constexpr ::std::size_t kField_StartTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD64D820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenCountingChimeraMiniGame__PlayingTrackAsset_TypeDefinitionIndex = 79158u;
#pragma pack(push, 1)
class HipplenCountingChimeraMiniGame__PlayingTrackAsset : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::UnityEngine::Timeline::TrackAsset* TrackAssetRef; // 0x18
    ::RPG::GameCore::GameEntity* ChimeraEntityRef; // 0x20
    ::System::UInt32 ChimeraID; // 0x28
    ::System::Boolean IsFinished; // 0x2C
    ::System::Boolean IsWorking; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Double Duration; // 0x30
    ::System::Double StartTime; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD64D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_PLAYINGTRACKASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_PLAYINGTRACKASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenCountingChimeraMiniGame__PlayingTrackAsset) == 0x40, "HipplenCountingChimeraMiniGame__PlayingTrackAsset size mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame__PlayingTrackAsset, CharacterUniqueName) == 0x10, "HipplenCountingChimeraMiniGame__PlayingTrackAsset.CharacterUniqueName offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame__PlayingTrackAsset, TrackAssetRef) == 0x18, "HipplenCountingChimeraMiniGame__PlayingTrackAsset.TrackAssetRef offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame__PlayingTrackAsset, ChimeraEntityRef) == 0x20, "HipplenCountingChimeraMiniGame__PlayingTrackAsset.ChimeraEntityRef offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame__PlayingTrackAsset, ChimeraID) == 0x28, "HipplenCountingChimeraMiniGame__PlayingTrackAsset.ChimeraID offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame__PlayingTrackAsset, IsFinished) == 0x2C, "HipplenCountingChimeraMiniGame__PlayingTrackAsset.IsFinished offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame__PlayingTrackAsset, IsWorking) == 0x2D, "HipplenCountingChimeraMiniGame__PlayingTrackAsset.IsWorking offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame__PlayingTrackAsset, Duration) == 0x30, "HipplenCountingChimeraMiniGame__PlayingTrackAsset.Duration offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame__PlayingTrackAsset, StartTime) == 0x38, "HipplenCountingChimeraMiniGame__PlayingTrackAsset.StartTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
