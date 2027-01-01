#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkBlackMaskColor.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkListConfig.h"

#define RPG_GAMECORE_PLAYSIMPLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F5180)
#define RPG_GAMECORE_PLAYSIMPLETALK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F5140)
#define RPG_GAMECORE_PLAYSIMPLETALK_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F9F5190)

namespace RPG::GameCore {
namespace offsets {
struct PlaySimpleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21828u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeepDisplay = 0x20u;
    static constexpr ::std::size_t kField_BlackMask = 0x21u;
    static constexpr ::std::size_t kField_BlackMaskColor = 0x24u;
    static constexpr ::std::size_t kField_NeedFadeBlackMask = 0x28u;
    static constexpr ::std::size_t kField_BlackMaskFadeDuration = 0x2Cu;
    static constexpr ::std::size_t kField_UseBackground = 0x30u;
    static constexpr ::std::size_t kField_SkipFirstTalkBgFadeIn = 0x31u;
    static constexpr ::std::size_t kField_Backgrounds = 0x38u;
    static constexpr ::std::size_t kField_UseTargetBehavior = 0x40u;
    static constexpr ::std::size_t kField_TargetBehaviors = 0x48u;
    static constexpr ::std::size_t kField_ChangeStyle = 0x50u;
    static constexpr ::std::size_t kField_StyleList = 0x58u;
    static constexpr ::std::size_t kField_IsFromTimeline = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F5180u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F5140u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F9F5190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaySimpleTalk_TypeDefinitionIndex = 21828u;
#pragma pack(push, 1)
class PlaySimpleTalk : public ::RPG::GameCore::SimpleTalkListConfig {
public:
    ::System::Boolean KeepDisplay; // 0x20
    ::System::Boolean BlackMask; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::SimpleTalkBlackMaskColor BlackMaskColor; // 0x24
    ::System::Boolean NeedFadeBlackMask; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single BlackMaskFadeDuration; // 0x2C
    ::System::Boolean UseBackground; // 0x30
    ::System::Boolean SkipFirstTalkBgFadeIn; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::Il2CppArray<::RPG::GameCore::SimpleTalkBackground*>* Backgrounds; // 0x38
    ::System::Boolean UseTargetBehavior; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::RPG::GameCore::SimpleTalkTargetBehavior*>* TargetBehaviors; // 0x48
    ::System::Boolean ChangeStyle; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppArray<::RPG::GameCore::SimpleTalkStyle*>* StyleList; // 0x58
    ::System::Boolean IsFromTimeline; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSIMPLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSIMPLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaySimpleTalk**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlaySimpleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSIMPLETALK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaySimpleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSIMPLETALK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaySimpleTalk*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F9F5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlaySimpleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSIMPLETALK_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaySimpleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSIMPLETALK_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaySimpleTalk) == 0x68, "PlaySimpleTalk size mismatch");
static_assert(offsetof(PlaySimpleTalk, KeepDisplay) == 0x20, "PlaySimpleTalk.KeepDisplay offset mismatch");
static_assert(offsetof(PlaySimpleTalk, BlackMask) == 0x21, "PlaySimpleTalk.BlackMask offset mismatch");
static_assert(offsetof(PlaySimpleTalk, BlackMaskColor) == 0x24, "PlaySimpleTalk.BlackMaskColor offset mismatch");
static_assert(offsetof(PlaySimpleTalk, NeedFadeBlackMask) == 0x28, "PlaySimpleTalk.NeedFadeBlackMask offset mismatch");
static_assert(offsetof(PlaySimpleTalk, BlackMaskFadeDuration) == 0x2C, "PlaySimpleTalk.BlackMaskFadeDuration offset mismatch");
static_assert(offsetof(PlaySimpleTalk, UseBackground) == 0x30, "PlaySimpleTalk.UseBackground offset mismatch");
static_assert(offsetof(PlaySimpleTalk, SkipFirstTalkBgFadeIn) == 0x31, "PlaySimpleTalk.SkipFirstTalkBgFadeIn offset mismatch");
static_assert(offsetof(PlaySimpleTalk, Backgrounds) == 0x38, "PlaySimpleTalk.Backgrounds offset mismatch");
static_assert(offsetof(PlaySimpleTalk, UseTargetBehavior) == 0x40, "PlaySimpleTalk.UseTargetBehavior offset mismatch");
static_assert(offsetof(PlaySimpleTalk, TargetBehaviors) == 0x48, "PlaySimpleTalk.TargetBehaviors offset mismatch");
static_assert(offsetof(PlaySimpleTalk, ChangeStyle) == 0x50, "PlaySimpleTalk.ChangeStyle offset mismatch");
static_assert(offsetof(PlaySimpleTalk, StyleList) == 0x58, "PlaySimpleTalk.StyleList offset mismatch");
static_assert(offsetof(PlaySimpleTalk, IsFromTimeline) == 0x60, "PlaySimpleTalk.IsFromTimeline offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
