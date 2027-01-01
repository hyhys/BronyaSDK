#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEAEONLEVELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA97E30)
#define RPG_GAMECORE_ROGUEAEONLEVELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA975B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueAeonLevelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15363u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Exp = 0x10u;
    static constexpr ::std::size_t kField_KeyPointRewardItemID = 0x14u;
    static constexpr ::std::size_t kField_Reward = 0x18u;
    static constexpr ::std::size_t kField_AeonStory = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x30u;
    static constexpr ::std::size_t kField_UnlockID = 0x34u;
    static constexpr ::std::size_t kField_AeonStoryID = 0x38u;
    static constexpr ::std::size_t kField_RogueAeonID = 0x3Cu;
    static constexpr ::std::size_t kField_AeonStory_Name = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA97E30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA975B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAeonLevelConfigRow_TypeDefinitionIndex = 15363u;
#pragma pack(push, 1)
class RogueAeonLevelConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Exp; // 0x10
    ::System::UInt32 KeyPointRewardItemID; // 0x14
    ::System::UInt32 Reward; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID AeonStory; // 0x20
    ::System::UInt32 Level; // 0x30
    ::System::UInt32 UnlockID; // 0x34
    ::System::UInt32 AeonStoryID; // 0x38
    ::System::UInt32 RogueAeonID; // 0x3C
    ::RPG::Client::TextID AeonStory_Name; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA97E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONLEVELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONLEVELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonLevelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA975B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAeonLevelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONLEVELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonLevelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONLEVELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAeonLevelConfigRow) == 0x50, "RogueAeonLevelConfigRow size mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, Exp) == 0x10, "RogueAeonLevelConfigRow.Exp offset mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, KeyPointRewardItemID) == 0x14, "RogueAeonLevelConfigRow.KeyPointRewardItemID offset mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, Reward) == 0x18, "RogueAeonLevelConfigRow.Reward offset mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, AeonStory) == 0x20, "RogueAeonLevelConfigRow.AeonStory offset mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, Level) == 0x30, "RogueAeonLevelConfigRow.Level offset mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, UnlockID) == 0x34, "RogueAeonLevelConfigRow.UnlockID offset mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, AeonStoryID) == 0x38, "RogueAeonLevelConfigRow.AeonStoryID offset mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, RogueAeonID) == 0x3C, "RogueAeonLevelConfigRow.RogueAeonID offset mismatch");
static_assert(offsetof(RogueAeonLevelConfigRow, AeonStory_Name) == 0x40, "RogueAeonLevelConfigRow.AeonStory_Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
