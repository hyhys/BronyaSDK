#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_MOUTHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC1010)
#define RPGTOOLS_TIMELINE_MOUTHINFO_ANGMBHGDBBD_OFFSET UNITYSDK_OFFSET(0xFDC0FD0)

namespace RPGTools::Timeline {
namespace offsets {
struct MouthInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50123u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimelineClip = 0x10u;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::size_t kField_UseDiscussionMouthTalk = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_ShowMouthAssetCheck = 0x30u;
    static constexpr ::std::size_t kField_VoiceID = 0x38u;
    static constexpr ::std::size_t kField_SupportCN = 0x40u;
    static constexpr ::std::size_t kField_SupportEN = 0x41u;
    static constexpr ::std::size_t kField_SupportJP = 0x42u;
    static constexpr ::std::size_t kField_SupportKR = 0x43u;
    static constexpr ::std::size_t kField_SupportMouth = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC1010u;
    static constexpr ::std::uintptr_t kRva_ANGMBHGDBBD = 0xFDC0FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouthInfo_TypeDefinitionIndex = 50123u;
#pragma pack(push, 1)
class MouthInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Timeline::TimelineClip* TimelineClip; // 0x10
    ::RPG::GameCore::SimpleTalkInfo* Config; // 0x18
    ::System::Boolean UseDiscussionMouthTalk; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* UniqueName; // 0x28
    ::System::Boolean ShowMouthAssetCheck; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* VoiceID; // 0x38
    ::System::Boolean SupportCN; // 0x40
    ::System::Boolean SupportEN; // 0x41
    ::System::Boolean SupportJP; // 0x42
    ::System::Boolean SupportKR; // 0x43
    ::System::Boolean SupportMouth; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MOUTHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MOUTHINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANGMBHGDBBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANGMBHGDBBD { static constexpr ::std::uintptr_t rva = 0xFDC0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANGMBHGDBBD"; using Fn = Fn_ANGMBHGDBBD; };
    ::System::Void ANGMBHGDBBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MOUTHINFO_ANGMBHGDBBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MOUTHINFO_ANGMBHGDBBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouthInfo) == 0x48, "MouthInfo size mismatch");
static_assert(offsetof(MouthInfo, TimelineClip) == 0x10, "MouthInfo.TimelineClip offset mismatch");
static_assert(offsetof(MouthInfo, Config) == 0x18, "MouthInfo.Config offset mismatch");
static_assert(offsetof(MouthInfo, UseDiscussionMouthTalk) == 0x20, "MouthInfo.UseDiscussionMouthTalk offset mismatch");
static_assert(offsetof(MouthInfo, UniqueName) == 0x28, "MouthInfo.UniqueName offset mismatch");
static_assert(offsetof(MouthInfo, ShowMouthAssetCheck) == 0x30, "MouthInfo.ShowMouthAssetCheck offset mismatch");
static_assert(offsetof(MouthInfo, VoiceID) == 0x38, "MouthInfo.VoiceID offset mismatch");
static_assert(offsetof(MouthInfo, SupportCN) == 0x40, "MouthInfo.SupportCN offset mismatch");
static_assert(offsetof(MouthInfo, SupportEN) == 0x41, "MouthInfo.SupportEN offset mismatch");
static_assert(offsetof(MouthInfo, SupportJP) == 0x42, "MouthInfo.SupportJP offset mismatch");
static_assert(offsetof(MouthInfo, SupportKR) == 0x43, "MouthInfo.SupportKR offset mismatch");
static_assert(offsetof(MouthInfo, SupportMouth) == 0x44, "MouthInfo.SupportMouth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
