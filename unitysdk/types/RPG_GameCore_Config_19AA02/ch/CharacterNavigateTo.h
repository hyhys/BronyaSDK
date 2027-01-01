#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERNAVIGATETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F633770)
#define RPG_GAMECORE_CHARACTERNAVIGATETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F633730)
#define RPG_GAMECORE_CHARACTERNAVIGATETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F633780)

namespace RPG::GameCore {
namespace offsets {
struct CharacterNavigateTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21839u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_AreaName = 0x20u;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_AreaNameDS = 0x30u;
    static constexpr ::std::size_t kField_AnchorNameDS = 0x38u;
    static constexpr ::std::size_t kField_LevelAreaKey = 0x40u;
    static constexpr ::std::size_t kField_MotionFlag = 0x48u;
    static constexpr ::std::size_t kField_WaitUntilFinish = 0x4Cu;
    static constexpr ::std::size_t kField_Duration = 0x50u;
    static constexpr ::std::size_t kField_AvoidOthers = 0x54u;
    static constexpr ::std::size_t kField_TurnInPlace = 0x55u;
    static constexpr ::std::size_t kField_DontTurnInPlaceInEnd = 0x56u;
    static constexpr ::std::size_t kField_ForceSuccess = 0x57u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F633770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F633730u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F633780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterNavigateTo_TypeDefinitionIndex = 21839u;
#pragma pack(push, 1)
class CharacterNavigateTo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* AreaName; // 0x20
    ::System::String* AnchorName; // 0x28
    ::RPG::GameCore::DynamicString* AreaNameDS; // 0x30
    ::RPG::GameCore::DynamicString* AnchorNameDS; // 0x38
    ::RPG::GameCore::DynamicString* LevelAreaKey; // 0x40
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x48
    ::System::Boolean WaitUntilFinish; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single Duration; // 0x50
    ::System::Boolean AvoidOthers; // 0x54
    ::System::Boolean TurnInPlace; // 0x55
    ::System::Boolean DontTurnInPlaceInEnd; // 0x56
    ::System::Boolean ForceSuccess; // 0x57
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F633770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERNAVIGATETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERNAVIGATETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNavigateTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F633730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterNavigateTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERNAVIGATETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNavigateTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERNAVIGATETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNavigateTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F633780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterNavigateTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERNAVIGATETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNavigateTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERNAVIGATETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterNavigateTo) == 0x58, "CharacterNavigateTo size mismatch");
static_assert(offsetof(CharacterNavigateTo, CharacterUniqueName) == 0x18, "CharacterNavigateTo.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterNavigateTo, AreaName) == 0x20, "CharacterNavigateTo.AreaName offset mismatch");
static_assert(offsetof(CharacterNavigateTo, AnchorName) == 0x28, "CharacterNavigateTo.AnchorName offset mismatch");
static_assert(offsetof(CharacterNavigateTo, AreaNameDS) == 0x30, "CharacterNavigateTo.AreaNameDS offset mismatch");
static_assert(offsetof(CharacterNavigateTo, AnchorNameDS) == 0x38, "CharacterNavigateTo.AnchorNameDS offset mismatch");
static_assert(offsetof(CharacterNavigateTo, LevelAreaKey) == 0x40, "CharacterNavigateTo.LevelAreaKey offset mismatch");
static_assert(offsetof(CharacterNavigateTo, MotionFlag) == 0x48, "CharacterNavigateTo.MotionFlag offset mismatch");
static_assert(offsetof(CharacterNavigateTo, WaitUntilFinish) == 0x4C, "CharacterNavigateTo.WaitUntilFinish offset mismatch");
static_assert(offsetof(CharacterNavigateTo, Duration) == 0x50, "CharacterNavigateTo.Duration offset mismatch");
static_assert(offsetof(CharacterNavigateTo, AvoidOthers) == 0x54, "CharacterNavigateTo.AvoidOthers offset mismatch");
static_assert(offsetof(CharacterNavigateTo, TurnInPlace) == 0x55, "CharacterNavigateTo.TurnInPlace offset mismatch");
static_assert(offsetof(CharacterNavigateTo, DontTurnInPlaceInEnd) == 0x56, "CharacterNavigateTo.DontTurnInPlaceInEnd offset mismatch");
static_assert(offsetof(CharacterNavigateTo, ForceSuccess) == 0x57, "CharacterNavigateTo.ForceSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
