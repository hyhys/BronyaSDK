#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_TIMELINEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF70ED60)
#define RPG_CLIENT_TIMELINEITEMDATA_JGDGLJHILPD_OFFSET UNITYSDK_OFFSET(0xF70EB80)

namespace RPG::Client {
namespace offsets {
struct TimelineItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackInfos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70ED60u;
    static constexpr ::std::uintptr_t kRva_JGDGLJHILPD = 0xF70EB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineItemData_TypeDefinitionIndex = 63394u;
#pragma pack(push, 1)
class TimelineItemData : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::EntityTimelineControlTrackInfo*>* TrackInfos; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGDGLJHILPD = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EntityTimelineControlTrackInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JGDGLJHILPD { static constexpr ::std::uintptr_t rva = 0xF70EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDGLJHILPD"; using Fn = Fn_JGDGLJHILPD; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EntityTimelineControlTrackInfo*>* JGDGLJHILPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINEITEMDATA_JGDGLJHILPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::EntityTimelineControlTrackInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINEITEMDATA_JGDGLJHILPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineItemData) == 0x20, "TimelineItemData size mismatch");
static_assert(offsetof(TimelineItemData, TrackInfos) == 0x18, "TimelineItemData.TrackInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
