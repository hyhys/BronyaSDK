#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STAGEMONSTERREWARDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6AD70)
#define RPG_GAMECORE_STAGEMONSTERREWARDITEM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC6ABF0)

namespace RPG::GameCore {
namespace offsets {
struct StageMonsterRewardItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15670u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID = 0x10u;
    static constexpr ::std::size_t kField_Count = 0x14u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_Rank = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6AD70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC6ABF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageMonsterRewardItem_TypeDefinitionIndex = 15670u;
#pragma pack(push, 1)
class StageMonsterRewardItem : public ::Il2CppObject {
public:
    ::System::UInt32 ItemID; // 0x10
    ::System::UInt32 Count; // 0x14
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 Rank; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEMONSTERREWARDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEMONSTERREWARDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageMonsterRewardItem**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC6ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageMonsterRewardItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEMONSTERREWARDITEM_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageMonsterRewardItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEMONSTERREWARDITEM_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageMonsterRewardItem) == 0x20, "StageMonsterRewardItem size mismatch");
static_assert(offsetof(StageMonsterRewardItem, ItemID) == 0x10, "StageMonsterRewardItem.ItemID offset mismatch");
static_assert(offsetof(StageMonsterRewardItem, Count) == 0x14, "StageMonsterRewardItem.Count offset mismatch");
static_assert(offsetof(StageMonsterRewardItem, Level) == 0x18, "StageMonsterRewardItem.Level offset mismatch");
static_assert(offsetof(StageMonsterRewardItem, Rank) == 0x1C, "StageMonsterRewardItem.Rank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
