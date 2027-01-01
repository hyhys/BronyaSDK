#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHALLENGESTORYTHEMECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F623D00)
#define RPG_GAMECORE_CHALLENGESTORYTHEMECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F623AA0)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeStoryThemeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13431u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ThemeSubColor2 = 0x10u;
    static constexpr ::std::size_t kField_ThemeBgPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_ThemeMainColor = 0x20u;
    static constexpr ::std::size_t kField_ThemeEffColor = 0x28u;
    static constexpr ::std::size_t kField_ThemeSubColor1 = 0x30u;
    static constexpr ::std::size_t kField_ThemePanelPrefabPath = 0x38u;
    static constexpr ::std::size_t kField_ThemeID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F623D00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F623AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryThemeConfigRow_TypeDefinitionIndex = 13431u;
#pragma pack(push, 1)
class ChallengeStoryThemeConfigRow : public ::Il2CppObject {
public:
    ::System::String* ThemeSubColor2; // 0x10
    ::System::String* ThemeBgPrefabPath; // 0x18
    ::System::String* ThemeMainColor; // 0x20
    ::System::String* ThemeEffColor; // 0x28
    ::System::String* ThemeSubColor1; // 0x30
    ::System::String* ThemePanelPrefabPath; // 0x38
    ::System::UInt32 ThemeID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F623D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGESTORYTHEMECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGESTORYTHEMECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeStoryThemeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F623AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeStoryThemeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGESTORYTHEMECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeStoryThemeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGESTORYTHEMECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryThemeConfigRow) == 0x48, "ChallengeStoryThemeConfigRow size mismatch");
static_assert(offsetof(ChallengeStoryThemeConfigRow, ThemeSubColor2) == 0x10, "ChallengeStoryThemeConfigRow.ThemeSubColor2 offset mismatch");
static_assert(offsetof(ChallengeStoryThemeConfigRow, ThemeBgPrefabPath) == 0x18, "ChallengeStoryThemeConfigRow.ThemeBgPrefabPath offset mismatch");
static_assert(offsetof(ChallengeStoryThemeConfigRow, ThemeMainColor) == 0x20, "ChallengeStoryThemeConfigRow.ThemeMainColor offset mismatch");
static_assert(offsetof(ChallengeStoryThemeConfigRow, ThemeEffColor) == 0x28, "ChallengeStoryThemeConfigRow.ThemeEffColor offset mismatch");
static_assert(offsetof(ChallengeStoryThemeConfigRow, ThemeSubColor1) == 0x30, "ChallengeStoryThemeConfigRow.ThemeSubColor1 offset mismatch");
static_assert(offsetof(ChallengeStoryThemeConfigRow, ThemePanelPrefabPath) == 0x38, "ChallengeStoryThemeConfigRow.ThemePanelPrefabPath offset mismatch");
static_assert(offsetof(ChallengeStoryThemeConfigRow, ThemeID) == 0x40, "ChallengeStoryThemeConfigRow.ThemeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
