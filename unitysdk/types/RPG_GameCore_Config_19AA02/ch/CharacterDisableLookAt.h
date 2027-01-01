#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERDISABLELOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F62FC80)
#define RPG_GAMECORE_CHARACTERDISABLELOOKAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F62FC40)
#define RPG_GAMECORE_CHARACTERDISABLELOOKAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F62FC90)

namespace RPG::GameCore {
namespace offsets {
struct CharacterDisableLookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21851u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x18u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_Disable = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F62FC80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F62FC40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F62FC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterDisableLookAt_TypeDefinitionIndex = 21851u;
#pragma pack(push, 1)
class CharacterDisableLookAt : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean TargetIsOwner; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* CharacterUniqueName; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::System::Boolean Disable; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F62FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDISABLELOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDISABLELOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterDisableLookAt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F62FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterDisableLookAt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDISABLELOOKAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterDisableLookAt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDISABLELOOKAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterDisableLookAt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F62FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterDisableLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERDISABLELOOKAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterDisableLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERDISABLELOOKAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterDisableLookAt) == 0x38, "CharacterDisableLookAt size mismatch");
static_assert(offsetof(CharacterDisableLookAt, TargetIsOwner) == 0x18, "CharacterDisableLookAt.TargetIsOwner offset mismatch");
static_assert(offsetof(CharacterDisableLookAt, CharacterUniqueName) == 0x20, "CharacterDisableLookAt.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterDisableLookAt, TargetType) == 0x28, "CharacterDisableLookAt.TargetType offset mismatch");
static_assert(offsetof(CharacterDisableLookAt, Disable) == 0x30, "CharacterDisableLookAt.Disable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
