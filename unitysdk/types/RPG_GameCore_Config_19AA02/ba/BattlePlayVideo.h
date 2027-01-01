#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceSkipType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StoryBlackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BATTLEPLAYVIDEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F523FD0)
#define RPG_GAMECORE_BATTLEPLAYVIDEO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F523F80)
#define RPG_GAMECORE_BATTLEPLAYVIDEO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F523FF0)

namespace RPG::GameCore {
namespace offsets {
struct BattlePlayVideo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24479u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VideoID = 0x18u;
    static constexpr ::std::size_t kField_IsMuteBGM = 0x1Cu;
    static constexpr ::std::size_t kField_MuteBGMWithFadeOut = 0x1Du;
    static constexpr ::std::size_t kField_SkipType = 0x20u;
    static constexpr ::std::size_t kField_WithoutChangeAudio = 0x24u;
    static constexpr ::std::size_t kField_EndTransferMode = 0x28u;
    static constexpr ::std::size_t kField_StartBlack = 0x2Cu;
    static constexpr ::std::size_t kField_StartBlackColor = 0x30u;
    static constexpr ::std::size_t kField_EndBlack = 0x34u;
    static constexpr ::std::size_t kField_EndBlackColor = 0x38u;
    static constexpr ::std::size_t kField_OnBeginPlay = 0x40u;
    static constexpr ::std::size_t kField_OnNearlyEnd = 0x48u;
    static constexpr ::std::size_t kField_OnPlayEnd = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F523FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F523F80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F523FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePlayVideo_TypeDefinitionIndex = 24479u;
#pragma pack(push, 1)
class BattlePlayVideo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 VideoID; // 0x18
    ::System::Boolean IsMuteBGM; // 0x1C
    ::System::Boolean MuteBGMWithFadeOut; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::GameCore::PerformanceSkipType SkipType; // 0x20
    ::System::Boolean WithoutChangeAudio; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::ScreenTransferMode EndTransferMode; // 0x28
    ::RPG::GameCore::StoryBlackType StartBlack; // 0x2C
    ::RPG::GameCore::ScreenTransferType StartBlackColor; // 0x30
    ::RPG::GameCore::StoryBlackType EndBlack; // 0x34
    ::RPG::GameCore::ScreenTransferType EndBlackColor; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeginPlay; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNearlyEnd; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPlayEnd; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F523FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPLAYVIDEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPLAYVIDEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePlayVideo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F523F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePlayVideo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPLAYVIDEO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePlayVideo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPLAYVIDEO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePlayVideo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F523FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePlayVideo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPLAYVIDEO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePlayVideo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPLAYVIDEO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePlayVideo) == 0x58, "BattlePlayVideo size mismatch");
static_assert(offsetof(BattlePlayVideo, VideoID) == 0x18, "BattlePlayVideo.VideoID offset mismatch");
static_assert(offsetof(BattlePlayVideo, IsMuteBGM) == 0x1C, "BattlePlayVideo.IsMuteBGM offset mismatch");
static_assert(offsetof(BattlePlayVideo, MuteBGMWithFadeOut) == 0x1D, "BattlePlayVideo.MuteBGMWithFadeOut offset mismatch");
static_assert(offsetof(BattlePlayVideo, SkipType) == 0x20, "BattlePlayVideo.SkipType offset mismatch");
static_assert(offsetof(BattlePlayVideo, WithoutChangeAudio) == 0x24, "BattlePlayVideo.WithoutChangeAudio offset mismatch");
static_assert(offsetof(BattlePlayVideo, EndTransferMode) == 0x28, "BattlePlayVideo.EndTransferMode offset mismatch");
static_assert(offsetof(BattlePlayVideo, StartBlack) == 0x2C, "BattlePlayVideo.StartBlack offset mismatch");
static_assert(offsetof(BattlePlayVideo, StartBlackColor) == 0x30, "BattlePlayVideo.StartBlackColor offset mismatch");
static_assert(offsetof(BattlePlayVideo, EndBlack) == 0x34, "BattlePlayVideo.EndBlack offset mismatch");
static_assert(offsetof(BattlePlayVideo, EndBlackColor) == 0x38, "BattlePlayVideo.EndBlackColor offset mismatch");
static_assert(offsetof(BattlePlayVideo, OnBeginPlay) == 0x40, "BattlePlayVideo.OnBeginPlay offset mismatch");
static_assert(offsetof(BattlePlayVideo, OnNearlyEnd) == 0x48, "BattlePlayVideo.OnNearlyEnd offset mismatch");
static_assert(offsetof(BattlePlayVideo, OnPlayEnd) == 0x50, "BattlePlayVideo.OnPlayEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
