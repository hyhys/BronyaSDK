#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERSTEERTO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F638CD0)
#define RPG_GAMECORE_CHARACTERSTEERTO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F638C90)
#define RPG_GAMECORE_CHARACTERSTEERTO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F638CE0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterSteerTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21853u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_AreaName = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x30u;
    static constexpr ::std::size_t kField_TargetCharacterUniqueName = 0x38u;
    static constexpr ::std::size_t kField_WaitUntilFinish = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F638CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F638C90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F638CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterSteerTo_TypeDefinitionIndex = 21853u;
#pragma pack(push, 1)
class CharacterSteerTo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* AnchorName; // 0x20
    ::System::String* AreaName; // 0x28
    ::System::Single Duration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* TargetCharacterUniqueName; // 0x38
    ::System::Boolean WaitUntilFinish; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F638CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSTEERTO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSTEERTO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterSteerTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F638C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterSteerTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSTEERTO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterSteerTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSTEERTO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterSteerTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F638CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterSteerTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSTEERTO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterSteerTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSTEERTO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterSteerTo) == 0x48, "CharacterSteerTo size mismatch");
static_assert(offsetof(CharacterSteerTo, CharacterUniqueName) == 0x18, "CharacterSteerTo.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterSteerTo, AnchorName) == 0x20, "CharacterSteerTo.AnchorName offset mismatch");
static_assert(offsetof(CharacterSteerTo, AreaName) == 0x28, "CharacterSteerTo.AreaName offset mismatch");
static_assert(offsetof(CharacterSteerTo, Duration) == 0x30, "CharacterSteerTo.Duration offset mismatch");
static_assert(offsetof(CharacterSteerTo, TargetCharacterUniqueName) == 0x38, "CharacterSteerTo.TargetCharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterSteerTo, WaitUntilFinish) == 0x40, "CharacterSteerTo.WaitUntilFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
