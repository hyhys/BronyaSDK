#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_DEBATECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD88340)
#define RPGTOOLS_TIMELINE_DEBATECLIP_DOCHBJKNFLP_OFFSET UNITYSDK_OFFSET(0xFD88120)
#define RPGTOOLS_TIMELINE_DEBATECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD88160)
#define RPGTOOLS_TIMELINE_DEBATECLIP_KAMCJLKDKCO_OFFSET UNITYSDK_OFFSET(0xFD88170)
#define RPGTOOLS_TIMELINE_DEBATECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD881B0)

namespace RPGTools::Timeline {
namespace offsets {
struct DebateClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49950u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowMouthAssetCheck = 0x18u;
    static constexpr ::std::size_t kField_TimelineClip = 0x20u;
    static constexpr ::std::size_t kField_TestimonyName = 0x28u;
    static constexpr ::std::size_t kField_Config = 0x30u;
    static constexpr ::std::size_t kField_UniqueName = 0x38u;
    static constexpr ::std::size_t kField_UseDiscussionMouthTalk = 0x40u;
    static constexpr ::std::size_t kField_MouthInfo = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD88340u;
    static constexpr ::std::uintptr_t kRva_DOCHBJKNFLP = 0xFD88120u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD88160u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_KAMCJLKDKCO = 0xFD88170u;
    static constexpr int kSlot_KAMCJLKDKCO = 10;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD881B0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebateClip_TypeDefinitionIndex = 49950u;
#pragma pack(push, 1)
class DebateClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean ShowMouthAssetCheck; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Timeline::TimelineClip* TimelineClip; // 0x20
    ::System::String* TestimonyName; // 0x28
    ::RPG::GameCore::SimpleTalkInfo* Config; // 0x30
    ::System::String* UniqueName; // 0x38
    ::System::Boolean UseDiscussionMouthTalk; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPGTools::Timeline::MouthInfo* MouthInfo; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD88340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DEBATECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DEBATECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCHBJKNFLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOCHBJKNFLP { static constexpr ::std::uintptr_t rva = 0xFD88120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCHBJKNFLP"; using Fn = Fn_DOCHBJKNFLP; };
    ::System::Void DOCHBJKNFLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DEBATECLIP_DOCHBJKNFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DEBATECLIP_DOCHBJKNFLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD88160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DEBATECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DEBATECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KAMCJLKDKCO = ::RPG::GameCore::SimpleTalkInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_KAMCJLKDKCO { static constexpr ::std::uintptr_t rva = 0xFD88170u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KAMCJLKDKCO"; using Fn = Fn_KAMCJLKDKCO; };
    ::RPG::GameCore::SimpleTalkInfo* KAMCJLKDKCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DEBATECLIP_KAMCJLKDKCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SimpleTalkInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DEBATECLIP_KAMCJLKDKCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SimpleTalkInfo* CallVirtual_KAMCJLKDKCO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SimpleTalkInfo*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD881B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DEBATECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DEBATECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebateClip) == 0x50, "DebateClip size mismatch");
static_assert(offsetof(DebateClip, ShowMouthAssetCheck) == 0x18, "DebateClip.ShowMouthAssetCheck offset mismatch");
static_assert(offsetof(DebateClip, TimelineClip) == 0x20, "DebateClip.TimelineClip offset mismatch");
static_assert(offsetof(DebateClip, TestimonyName) == 0x28, "DebateClip.TestimonyName offset mismatch");
static_assert(offsetof(DebateClip, Config) == 0x30, "DebateClip.Config offset mismatch");
static_assert(offsetof(DebateClip, UniqueName) == 0x38, "DebateClip.UniqueName offset mismatch");
static_assert(offsetof(DebateClip, UseDiscussionMouthTalk) == 0x40, "DebateClip.UseDiscussionMouthTalk offset mismatch");
static_assert(offsetof(DebateClip, MouthInfo) == 0x48, "DebateClip.MouthInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
