#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEACHIEVEMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F50F940)
#define RPG_GAMECORE_BATTLEACHIEVEMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F50F740)

namespace RPG::GameCore {
namespace offsets {
struct BattleAchievementRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13320u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NeedTagList = 0x10u;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_ExcludeTagList = 0x20u;
    static constexpr ::std::size_t kField_BattleAchievementID = 0x28u;
    static constexpr ::std::size_t kField_GameModeGroup = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F50F940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F50F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAchievementRow_TypeDefinitionIndex = 13320u;
#pragma pack(push, 1)
class BattleAchievementRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* NeedTagList; // 0x10
    ::System::String* AbilityName; // 0x18
    ::Il2CppArray<::System::String*>* ExcludeTagList; // 0x20
    ::System::UInt32 BattleAchievementID; // 0x28
    ::System::UInt32 GameModeGroup; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F50F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEACHIEVEMENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEACHIEVEMENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleAchievementRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F50F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleAchievementRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEACHIEVEMENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleAchievementRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEACHIEVEMENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAchievementRow) == 0x30, "BattleAchievementRow size mismatch");
static_assert(offsetof(BattleAchievementRow, NeedTagList) == 0x10, "BattleAchievementRow.NeedTagList offset mismatch");
static_assert(offsetof(BattleAchievementRow, AbilityName) == 0x18, "BattleAchievementRow.AbilityName offset mismatch");
static_assert(offsetof(BattleAchievementRow, ExcludeTagList) == 0x20, "BattleAchievementRow.ExcludeTagList offset mismatch");
static_assert(offsetof(BattleAchievementRow, BattleAchievementID) == 0x28, "BattleAchievementRow.BattleAchievementID offset mismatch");
static_assert(offsetof(BattleAchievementRow, GameModeGroup) == 0x2C, "BattleAchievementRow.GameModeGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
