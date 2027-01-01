#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_STANDSLOTUSAGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8B860)
#define RPGTOOLS_TIMELINE_DISCUSSION_STANDSLOTUSAGEINFO_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xFD8B720)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct StandSlotUsageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50689u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotIndex = 0x10u;
    static constexpr ::std::size_t kField_SlotKey = 0x18u;
    static constexpr ::std::size_t kField_DisplayName = 0x20u;
    static constexpr ::std::size_t kField_Side = 0x28u;
    static constexpr ::std::size_t kField_SideIndex = 0x30u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x38u;
    static constexpr ::std::size_t kField_AnchorName = 0x40u;
    static constexpr ::std::size_t kField_StandardLocalPosition = 0x48u;
    static constexpr ::std::size_t kField_StandardLocalForward = 0x54u;
    static constexpr ::std::size_t kField_Motion = 0x58u;
    static constexpr ::std::size_t kField_CurrentLocalPosition = 0x60u;
    static constexpr ::std::size_t kField_CurrentLocalForward = 0x6Cu;
    static constexpr ::std::size_t kField_PositionDelta = 0x70u;
    static constexpr ::std::size_t kField_ForwardDelta = 0x74u;
    static constexpr ::std::size_t kField_IsVariant = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8B860u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xFD8B720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandSlotUsageInfo_TypeDefinitionIndex = 50689u;
#pragma pack(push, 1)
class StandSlotUsageInfo : public ::Il2CppObject {
public:
    ::System::Int32 SlotIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* SlotKey; // 0x18
    ::System::String* DisplayName; // 0x20
    ::System::String* Side; // 0x28
    ::System::Int32 SideIndex; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* CharacterUniqueName; // 0x38
    ::System::String* AnchorName; // 0x40
    ::UnityEngine::Vector3 StandardLocalPosition; // 0x48
    ::System::Single StandardLocalForward; // 0x54
    ::System::String* Motion; // 0x58
    ::UnityEngine::Vector3 CurrentLocalPosition; // 0x60
    ::System::Single CurrentLocalForward; // 0x6C
    ::System::Single PositionDelta; // 0x70
    ::System::Single ForwardDelta; // 0x74
    ::System::Boolean IsVariant; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_STANDSLOTUSAGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_STANDSLOTUSAGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::RPGTools::Timeline::Discussion::StandSlotUsageInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xFD8B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPGTools::Timeline::Discussion::StandSlotUsageInfo* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_STANDSLOTUSAGEINFO_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Discussion::StandSlotUsageInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_STANDSLOTUSAGEINFO_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandSlotUsageInfo) == 0x80, "StandSlotUsageInfo size mismatch");
static_assert(offsetof(StandSlotUsageInfo, SlotIndex) == 0x10, "StandSlotUsageInfo.SlotIndex offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, SlotKey) == 0x18, "StandSlotUsageInfo.SlotKey offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, DisplayName) == 0x20, "StandSlotUsageInfo.DisplayName offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, Side) == 0x28, "StandSlotUsageInfo.Side offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, SideIndex) == 0x30, "StandSlotUsageInfo.SideIndex offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, CharacterUniqueName) == 0x38, "StandSlotUsageInfo.CharacterUniqueName offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, AnchorName) == 0x40, "StandSlotUsageInfo.AnchorName offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, StandardLocalPosition) == 0x48, "StandSlotUsageInfo.StandardLocalPosition offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, StandardLocalForward) == 0x54, "StandSlotUsageInfo.StandardLocalForward offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, Motion) == 0x58, "StandSlotUsageInfo.Motion offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, CurrentLocalPosition) == 0x60, "StandSlotUsageInfo.CurrentLocalPosition offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, CurrentLocalForward) == 0x6C, "StandSlotUsageInfo.CurrentLocalForward offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, PositionDelta) == 0x70, "StandSlotUsageInfo.PositionDelta offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, ForwardDelta) == 0x74, "StandSlotUsageInfo.ForwardDelta offset mismatch");
static_assert(offsetof(StandSlotUsageInfo, IsVariant) == 0x78, "StandSlotUsageInfo.IsVariant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
