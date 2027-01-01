#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F633470)
#define RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F633430)
#define RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F633480)

namespace RPG::GameCore {
namespace offsets {
struct CharacterNavigateFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21840u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetCharacterUniqueName = 0x20u;
    static constexpr ::std::size_t kField_MotionFlag = 0x28u;
    static constexpr ::std::size_t kField_FollowDistance = 0x2Cu;
    static constexpr ::std::size_t kField_WaitUntilFinish = 0x30u;
    static constexpr ::std::size_t kField_AvoidOthers = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F633470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F633430u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F633480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterNavigateFollow_TypeDefinitionIndex = 21840u;
#pragma pack(push, 1)
class CharacterNavigateFollow : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* TargetCharacterUniqueName; // 0x20
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x28
    ::System::Single FollowDistance; // 0x2C
    ::System::Boolean WaitUntilFinish; // 0x30
    ::System::Boolean AvoidOthers; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F633470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNavigateFollow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F633430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterNavigateFollow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNavigateFollow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNavigateFollow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F633480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterNavigateFollow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterNavigateFollow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERNAVIGATEFOLLOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterNavigateFollow) == 0x38, "CharacterNavigateFollow size mismatch");
static_assert(offsetof(CharacterNavigateFollow, CharacterUniqueName) == 0x18, "CharacterNavigateFollow.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterNavigateFollow, TargetCharacterUniqueName) == 0x20, "CharacterNavigateFollow.TargetCharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterNavigateFollow, MotionFlag) == 0x28, "CharacterNavigateFollow.MotionFlag offset mismatch");
static_assert(offsetof(CharacterNavigateFollow, FollowDistance) == 0x2C, "CharacterNavigateFollow.FollowDistance offset mismatch");
static_assert(offsetof(CharacterNavigateFollow, WaitUntilFinish) == 0x30, "CharacterNavigateFollow.WaitUntilFinish offset mismatch");
static_assert(offsetof(CharacterNavigateFollow, AvoidOthers) == 0x31, "CharacterNavigateFollow.AvoidOthers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
