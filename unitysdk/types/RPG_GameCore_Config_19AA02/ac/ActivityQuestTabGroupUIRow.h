#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYQUESTTABGROUPUIROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F41E8F0)
#define RPG_GAMECORE_ACTIVITYQUESTTABGROUPUIROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F41E770)

namespace RPG::GameCore {
namespace offsets {
struct ActivityQuestTabGroupUIRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12731u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BgPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_TabItemPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_QuestTabGroupID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F41E8F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F41E770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestTabGroupUIRow_TypeDefinitionIndex = 12731u;
#pragma pack(push, 1)
class ActivityQuestTabGroupUIRow : public ::Il2CppObject {
public:
    ::System::String* BgPrefabPath; // 0x10
    ::System::String* TabItemPrefabPath; // 0x18
    ::System::UInt32 QuestTabGroupID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F41E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTTABGROUPUIROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTTABGROUPUIROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestTabGroupUIRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F41E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityQuestTabGroupUIRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYQUESTTABGROUPUIROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityQuestTabGroupUIRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYQUESTTABGROUPUIROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestTabGroupUIRow) == 0x28, "ActivityQuestTabGroupUIRow size mismatch");
static_assert(offsetof(ActivityQuestTabGroupUIRow, BgPrefabPath) == 0x10, "ActivityQuestTabGroupUIRow.BgPrefabPath offset mismatch");
static_assert(offsetof(ActivityQuestTabGroupUIRow, TabItemPrefabPath) == 0x18, "ActivityQuestTabGroupUIRow.TabItemPrefabPath offset mismatch");
static_assert(offsetof(ActivityQuestTabGroupUIRow, QuestTabGroupID) == 0x20, "ActivityQuestTabGroupUIRow.QuestTabGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
