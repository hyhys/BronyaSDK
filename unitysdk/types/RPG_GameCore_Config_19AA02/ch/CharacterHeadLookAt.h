#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERHEADLOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F631540)
#define RPG_GAMECORE_CHARACTERHEADLOOKAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F631500)
#define RPG_GAMECORE_CHARACTERHEADLOOKAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F631550)

namespace RPG::GameCore {
namespace offsets {
struct CharacterHeadLookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21849u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetCharacterUniqueName = 0x20u;
    static constexpr ::std::size_t kField_TargetCharacterAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_TargetAreaName = 0x30u;
    static constexpr ::std::size_t kField_TargetAnchorName = 0x38u;
    static constexpr ::std::size_t kField_KeepTracking = 0x40u;
    static constexpr ::std::size_t kField_Duration = 0x44u;
    static constexpr ::std::size_t kField_CurveName = 0x48u;
    static constexpr ::std::size_t kField_Constraint = 0x50u;
    static constexpr ::std::size_t kField_WaitUntilFinish = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F631540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F631500u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F631550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterHeadLookAt_TypeDefinitionIndex = 21849u;
#pragma pack(push, 1)
class CharacterHeadLookAt : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* TargetCharacterUniqueName; // 0x20
    ::System::String* TargetCharacterAttachPoint; // 0x28
    ::System::String* TargetAreaName; // 0x30
    ::System::String* TargetAnchorName; // 0x38
    ::System::Boolean KeepTracking; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single Duration; // 0x44
    ::System::String* CurveName; // 0x48
    ::RPG::GameCore::CharacterHeadConstraint* Constraint; // 0x50
    ::System::Boolean WaitUntilFinish; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F631540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADLOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADLOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadLookAt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F631500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterHeadLookAt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADLOOKAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadLookAt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADLOOKAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadLookAt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F631550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterHeadLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADLOOKAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADLOOKAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterHeadLookAt) == 0x60, "CharacterHeadLookAt size mismatch");
static_assert(offsetof(CharacterHeadLookAt, CharacterUniqueName) == 0x18, "CharacterHeadLookAt.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, TargetCharacterUniqueName) == 0x20, "CharacterHeadLookAt.TargetCharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, TargetCharacterAttachPoint) == 0x28, "CharacterHeadLookAt.TargetCharacterAttachPoint offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, TargetAreaName) == 0x30, "CharacterHeadLookAt.TargetAreaName offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, TargetAnchorName) == 0x38, "CharacterHeadLookAt.TargetAnchorName offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, KeepTracking) == 0x40, "CharacterHeadLookAt.KeepTracking offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, Duration) == 0x44, "CharacterHeadLookAt.Duration offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, CurveName) == 0x48, "CharacterHeadLookAt.CurveName offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, Constraint) == 0x50, "CharacterHeadLookAt.Constraint offset mismatch");
static_assert(offsetof(CharacterHeadLookAt, WaitUntilFinish) == 0x58, "CharacterHeadLookAt.WaitUntilFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
