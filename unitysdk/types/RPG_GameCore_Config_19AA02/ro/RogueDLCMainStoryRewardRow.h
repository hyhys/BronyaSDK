#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEDLCMAINSTORYREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB5DA0)
#define RPG_GAMECORE_ROGUEDLCMAINSTORYREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB51D0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCMainStoryRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15319u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainStoryID = 0x10u;
    static constexpr ::std::size_t kField_MainStoryReward = 0x14u;
    static constexpr ::std::size_t kField_QuestID = 0x18u;
    static constexpr ::std::size_t kField_IsImportant = 0x1Cu;
    static constexpr ::std::size_t kField_Sort = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB5DA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB51D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCMainStoryRewardRow_TypeDefinitionIndex = 15319u;
#pragma pack(push, 1)
class RogueDLCMainStoryRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 MainStoryID; // 0x10
    ::System::UInt32 MainStoryReward; // 0x14
    ::System::UInt32 QuestID; // 0x18
    ::System::UInt32 IsImportant; // 0x1C
    ::System::UInt32 Sort; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCMAINSTORYREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCMAINSTORYREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCMainStoryRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCMainStoryRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCMAINSTORYREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCMainStoryRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCMAINSTORYREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCMainStoryRewardRow) == 0x28, "RogueDLCMainStoryRewardRow size mismatch");
static_assert(offsetof(RogueDLCMainStoryRewardRow, MainStoryID) == 0x10, "RogueDLCMainStoryRewardRow.MainStoryID offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRewardRow, MainStoryReward) == 0x14, "RogueDLCMainStoryRewardRow.MainStoryReward offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRewardRow, QuestID) == 0x18, "RogueDLCMainStoryRewardRow.QuestID offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRewardRow, IsImportant) == 0x1C, "RogueDLCMainStoryRewardRow.IsImportant offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRewardRow, Sort) == 0x20, "RogueDLCMainStoryRewardRow.Sort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
