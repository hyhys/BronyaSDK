#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYVIDEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F60C0)
#define RPG_GAMECORE_PLAYVIDEO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F6080)
#define RPG_GAMECORE_PLAYVIDEO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F60D0)

namespace RPG::GameCore {
namespace offsets {
struct PlayVideo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21862u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VideoID = 0x18u;
    static constexpr ::std::size_t kField_OverrideCaptionPath = 0x20u;
    static constexpr ::std::size_t kField_IsMuteBGM = 0x28u;
    static constexpr ::std::size_t kField_MuteBGMWithFadeOut = 0x29u;
    static constexpr ::std::size_t kField_IsLoop = 0x2Au;
    static constexpr ::std::size_t kField_WithoutChangeAudio = 0x2Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F60C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F6080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F60D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVideo_TypeDefinitionIndex = 21862u;
#pragma pack(push, 1)
class PlayVideo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 VideoID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* OverrideCaptionPath; // 0x20
    ::System::Boolean IsMuteBGM; // 0x28
    ::System::Boolean MuteBGMWithFadeOut; // 0x29
    ::System::Boolean IsLoop; // 0x2A
    ::System::Boolean WithoutChangeAudio; // 0x2B
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVIDEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVIDEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVideo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayVideo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVIDEO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVideo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVIDEO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVideo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayVideo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYVIDEO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayVideo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYVIDEO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVideo) == 0x30, "PlayVideo size mismatch");
static_assert(offsetof(PlayVideo, VideoID) == 0x18, "PlayVideo.VideoID offset mismatch");
static_assert(offsetof(PlayVideo, OverrideCaptionPath) == 0x20, "PlayVideo.OverrideCaptionPath offset mismatch");
static_assert(offsetof(PlayVideo, IsMuteBGM) == 0x28, "PlayVideo.IsMuteBGM offset mismatch");
static_assert(offsetof(PlayVideo, MuteBGMWithFadeOut) == 0x29, "PlayVideo.MuteBGMWithFadeOut offset mismatch");
static_assert(offsetof(PlayVideo, IsLoop) == 0x2A, "PlayVideo.IsLoop offset mismatch");
static_assert(offsetof(PlayVideo, WithoutChangeAudio) == 0x2B, "PlayVideo.WithoutChangeAudio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
