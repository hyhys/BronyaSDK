#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PerformanceLiveStreamTransitionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMSWITCHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC52E0)

namespace RPGTools::Timeline {
namespace offsets {
struct PerformanceLiveStreamSwitchData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50068u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpenLive = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::size_t kField_HeadIconPath = 0x38u;
    static constexpr ::std::size_t kField_DefaultAudienceNum = 0x40u;
    static constexpr ::std::size_t kField_TransitionType = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC52E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceLiveStreamSwitchData_TypeDefinitionIndex = 50068u;
#pragma pack(push, 1)
class PerformanceLiveStreamSwitchData : public ::Il2CppObject {
public:
    ::System::Boolean OpenLive; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::Client::TextID Name; // 0x18
    ::RPG::Client::TextID Title; // 0x28
    ::System::String* HeadIconPath; // 0x38
    ::System::UInt32 DefaultAudienceNum; // 0x40
    ::RPGTools::Timeline::PerformanceLiveStreamTransitionType TransitionType; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMSWITCHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMSWITCHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceLiveStreamSwitchData) == 0x48, "PerformanceLiveStreamSwitchData size mismatch");
static_assert(offsetof(PerformanceLiveStreamSwitchData, OpenLive) == 0x10, "PerformanceLiveStreamSwitchData.OpenLive offset mismatch");
static_assert(offsetof(PerformanceLiveStreamSwitchData, Name) == 0x18, "PerformanceLiveStreamSwitchData.Name offset mismatch");
static_assert(offsetof(PerformanceLiveStreamSwitchData, Title) == 0x28, "PerformanceLiveStreamSwitchData.Title offset mismatch");
static_assert(offsetof(PerformanceLiveStreamSwitchData, HeadIconPath) == 0x38, "PerformanceLiveStreamSwitchData.HeadIconPath offset mismatch");
static_assert(offsetof(PerformanceLiveStreamSwitchData, DefaultAudienceNum) == 0x40, "PerformanceLiveStreamSwitchData.DefaultAudienceNum offset mismatch");
static_assert(offsetof(PerformanceLiveStreamSwitchData, TransitionType) == 0x44, "PerformanceLiveStreamSwitchData.TransitionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
