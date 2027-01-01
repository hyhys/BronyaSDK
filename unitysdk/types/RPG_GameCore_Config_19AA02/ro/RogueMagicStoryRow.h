#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicStoryCategory.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC6F80)
#define RPG_GAMECORE_ROGUEMAGICSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC6CB0)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicStoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15416u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x10u;
    static constexpr ::std::size_t kField_StoryImage = 0x18u;
    static constexpr ::std::size_t kField_StoryID = 0x20u;
    static constexpr ::std::size_t kField_StoryCategory = 0x24u;
    static constexpr ::std::size_t kField_IsHide = 0x28u;
    static constexpr ::std::size_t kField_UnLockDisplay = 0x2Cu;
    static constexpr ::std::size_t kField_StoryName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC6F80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC6CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicStoryRow_TypeDefinitionIndex = 15416u;
#pragma pack(push, 1)
class RogueMagicStoryRow : public ::Il2CppObject {
public:
    ::System::String* LevelGraphPath; // 0x10
    ::System::String* StoryImage; // 0x18
    ::System::UInt32 StoryID; // 0x20
    ::RPG::GameCore::RogueMagicStoryCategory StoryCategory; // 0x24
    ::System::Boolean IsHide; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 UnLockDisplay; // 0x2C
    ::RPG::Client::TextID StoryName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSTORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSTORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicStoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicStoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSTORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicStoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSTORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicStoryRow) == 0x40, "RogueMagicStoryRow size mismatch");
static_assert(offsetof(RogueMagicStoryRow, LevelGraphPath) == 0x10, "RogueMagicStoryRow.LevelGraphPath offset mismatch");
static_assert(offsetof(RogueMagicStoryRow, StoryImage) == 0x18, "RogueMagicStoryRow.StoryImage offset mismatch");
static_assert(offsetof(RogueMagicStoryRow, StoryID) == 0x20, "RogueMagicStoryRow.StoryID offset mismatch");
static_assert(offsetof(RogueMagicStoryRow, StoryCategory) == 0x24, "RogueMagicStoryRow.StoryCategory offset mismatch");
static_assert(offsetof(RogueMagicStoryRow, IsHide) == 0x28, "RogueMagicStoryRow.IsHide offset mismatch");
static_assert(offsetof(RogueMagicStoryRow, UnLockDisplay) == 0x2C, "RogueMagicStoryRow.UnLockDisplay offset mismatch");
static_assert(offsetof(RogueMagicStoryRow, StoryName) == 0x30, "RogueMagicStoryRow.StoryName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
