#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F0820)
#define RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F07F0)
#define RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F0830)

namespace RPG::GameCore {
namespace offsets {
struct PlayCrossHairPreviewFadeIn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24020u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeInOverrideTime = 0x18u;
    static constexpr ::std::size_t kField_PlayOnAllTarget = 0x1Cu;
    static constexpr ::std::size_t kField_FadeInOverrideAnimName = 0x20u;
    static constexpr ::std::size_t kField_LoopOverrideAnimName = 0x28u;
    static constexpr ::std::size_t kField_RefreshTargetInfo = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F0820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F07F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F0830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayCrossHairPreviewFadeIn_TypeDefinitionIndex = 24020u;
#pragma pack(push, 1)
class PlayCrossHairPreviewFadeIn : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single FadeInOverrideTime; // 0x18
    ::System::Boolean PlayOnAllTarget; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::String* FadeInOverrideAnimName; // 0x20
    ::System::String* LoopOverrideAnimName; // 0x28
    ::System::Boolean RefreshTargetInfo; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayCrossHairPreviewFadeIn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayCrossHairPreviewFadeIn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayCrossHairPreviewFadeIn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayCrossHairPreviewFadeIn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayCrossHairPreviewFadeIn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayCrossHairPreviewFadeIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYCROSSHAIRPREVIEWFADEIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayCrossHairPreviewFadeIn) == 0x38, "PlayCrossHairPreviewFadeIn size mismatch");
static_assert(offsetof(PlayCrossHairPreviewFadeIn, FadeInOverrideTime) == 0x18, "PlayCrossHairPreviewFadeIn.FadeInOverrideTime offset mismatch");
static_assert(offsetof(PlayCrossHairPreviewFadeIn, PlayOnAllTarget) == 0x1C, "PlayCrossHairPreviewFadeIn.PlayOnAllTarget offset mismatch");
static_assert(offsetof(PlayCrossHairPreviewFadeIn, FadeInOverrideAnimName) == 0x20, "PlayCrossHairPreviewFadeIn.FadeInOverrideAnimName offset mismatch");
static_assert(offsetof(PlayCrossHairPreviewFadeIn, LoopOverrideAnimName) == 0x28, "PlayCrossHairPreviewFadeIn.LoopOverrideAnimName offset mismatch");
static_assert(offsetof(PlayCrossHairPreviewFadeIn, RefreshTargetInfo) == 0x30, "PlayCrossHairPreviewFadeIn.RefreshTargetInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
