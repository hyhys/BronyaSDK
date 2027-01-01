#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkListConfig.h"

#define RPG_GAMECORE_PLAYANDWAITSIMPLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EFA60)
#define RPG_GAMECORE_PLAYANDWAITSIMPLETALK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EFA20)
#define RPG_GAMECORE_PLAYANDWAITSIMPLETALK_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F9EFA70)

namespace RPG::GameCore {
namespace offsets {
struct PlayAndWaitSimpleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22111u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeepDisplay = 0x20u;
    static constexpr ::std::size_t kField_BlackMask = 0x21u;
    static constexpr ::std::size_t kField_NeedFadeBlackMask = 0x22u;
    static constexpr ::std::size_t kField_UseBackground = 0x23u;
    static constexpr ::std::size_t kField_SkipFirstTalkBgFadeIn = 0x24u;
    static constexpr ::std::size_t kField_Backgrounds = 0x28u;
    static constexpr ::std::size_t kField_UseTargetBehavior = 0x30u;
    static constexpr ::std::size_t kField_TargetBehaviors = 0x38u;
    static constexpr ::std::size_t kField_ChangeStyle = 0x40u;
    static constexpr ::std::size_t kField_StyleList = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EFA60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EFA20u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F9EFA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayAndWaitSimpleTalk_TypeDefinitionIndex = 22111u;
#pragma pack(push, 1)
class PlayAndWaitSimpleTalk : public ::RPG::GameCore::SimpleTalkListConfig {
public:
    ::System::Boolean KeepDisplay; // 0x20
    ::System::Boolean BlackMask; // 0x21
    ::System::Boolean NeedFadeBlackMask; // 0x22
    ::System::Boolean UseBackground; // 0x23
    ::System::Boolean SkipFirstTalkBgFadeIn; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppArray<::RPG::GameCore::SimpleTalkBackground*>* Backgrounds; // 0x28
    ::System::Boolean UseTargetBehavior; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::RPG::GameCore::SimpleTalkTargetBehavior*>* TargetBehaviors; // 0x38
    ::System::Boolean ChangeStyle; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::RPG::GameCore::SimpleTalkStyle*>* StyleList; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYANDWAITSIMPLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYANDWAITSIMPLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayAndWaitSimpleTalk**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayAndWaitSimpleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYANDWAITSIMPLETALK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayAndWaitSimpleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYANDWAITSIMPLETALK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayAndWaitSimpleTalk*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F9EFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayAndWaitSimpleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYANDWAITSIMPLETALK_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayAndWaitSimpleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYANDWAITSIMPLETALK_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayAndWaitSimpleTalk) == 0x50, "PlayAndWaitSimpleTalk size mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, KeepDisplay) == 0x20, "PlayAndWaitSimpleTalk.KeepDisplay offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, BlackMask) == 0x21, "PlayAndWaitSimpleTalk.BlackMask offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, NeedFadeBlackMask) == 0x22, "PlayAndWaitSimpleTalk.NeedFadeBlackMask offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, UseBackground) == 0x23, "PlayAndWaitSimpleTalk.UseBackground offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, SkipFirstTalkBgFadeIn) == 0x24, "PlayAndWaitSimpleTalk.SkipFirstTalkBgFadeIn offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, Backgrounds) == 0x28, "PlayAndWaitSimpleTalk.Backgrounds offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, UseTargetBehavior) == 0x30, "PlayAndWaitSimpleTalk.UseTargetBehavior offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, TargetBehaviors) == 0x38, "PlayAndWaitSimpleTalk.TargetBehaviors offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, ChangeStyle) == 0x40, "PlayAndWaitSimpleTalk.ChangeStyle offset mismatch");
static_assert(offsetof(PlayAndWaitSimpleTalk, StyleList) == 0x48, "PlayAndWaitSimpleTalk.StyleList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
