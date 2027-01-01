#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeStoryType.h"

#define RPG_GAMECORE_CHALLENGESTORYGROUPEXTRACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6238E0)
#define RPG_GAMECORE_CHALLENGESTORYGROUPEXTRACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F623120)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeStoryGroupExtraConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13425u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffList = 0x10u;
    static constexpr ::std::size_t kField_ThemePosterBgPicPath = 0x18u;
    static constexpr ::std::size_t kField_ThemePosterTabPicPath = 0x20u;
    static constexpr ::std::size_t kField_SubMazeBuffList = 0x28u;
    static constexpr ::std::size_t kField_ThemeIconPicPath = 0x30u;
    static constexpr ::std::size_t kField_ThemePosterEffectPrefabPath = 0x38u;
    static constexpr ::std::size_t kField_ThemeToastPicPath = 0x40u;
    static constexpr ::std::size_t kField_GroupID = 0x48u;
    static constexpr ::std::size_t kField_StoryType = 0x4Cu;
    static constexpr ::std::size_t kField_ThemeID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6238E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F623120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryGroupExtraConfigRow_TypeDefinitionIndex = 13425u;
#pragma pack(push, 1)
class ChallengeStoryGroupExtraConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BuffList; // 0x10
    ::System::String* ThemePosterBgPicPath; // 0x18
    ::System::String* ThemePosterTabPicPath; // 0x20
    ::Il2CppArray<::System::UInt32>* SubMazeBuffList; // 0x28
    ::System::String* ThemeIconPicPath; // 0x30
    ::System::String* ThemePosterEffectPrefabPath; // 0x38
    ::System::String* ThemeToastPicPath; // 0x40
    ::System::UInt32 GroupID; // 0x48
    ::RPG::GameCore::ChallengeStoryType StoryType; // 0x4C
    ::System::UInt32 ThemeID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6238E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGESTORYGROUPEXTRACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGESTORYGROUPEXTRACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeStoryGroupExtraConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F623120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeStoryGroupExtraConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGESTORYGROUPEXTRACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeStoryGroupExtraConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGESTORYGROUPEXTRACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryGroupExtraConfigRow) == 0x58, "ChallengeStoryGroupExtraConfigRow size mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, BuffList) == 0x10, "ChallengeStoryGroupExtraConfigRow.BuffList offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, ThemePosterBgPicPath) == 0x18, "ChallengeStoryGroupExtraConfigRow.ThemePosterBgPicPath offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, ThemePosterTabPicPath) == 0x20, "ChallengeStoryGroupExtraConfigRow.ThemePosterTabPicPath offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, SubMazeBuffList) == 0x28, "ChallengeStoryGroupExtraConfigRow.SubMazeBuffList offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, ThemeIconPicPath) == 0x30, "ChallengeStoryGroupExtraConfigRow.ThemeIconPicPath offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, ThemePosterEffectPrefabPath) == 0x38, "ChallengeStoryGroupExtraConfigRow.ThemePosterEffectPrefabPath offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, ThemeToastPicPath) == 0x40, "ChallengeStoryGroupExtraConfigRow.ThemeToastPicPath offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, GroupID) == 0x48, "ChallengeStoryGroupExtraConfigRow.GroupID offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, StoryType) == 0x4C, "ChallengeStoryGroupExtraConfigRow.StoryType offset mismatch");
static_assert(offsetof(ChallengeStoryGroupExtraConfigRow, ThemeID) == 0x50, "ChallengeStoryGroupExtraConfigRow.ThemeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
