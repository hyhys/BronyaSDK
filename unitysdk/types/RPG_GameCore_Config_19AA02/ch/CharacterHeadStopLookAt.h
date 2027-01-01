#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F631A70)
#define RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F631A30)
#define RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F631A80)

namespace RPG::GameCore {
namespace offsets {
struct CharacterHeadStopLookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21850u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x20u;
    static constexpr ::std::size_t kField_WaitUntilFinish = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F631A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F631A30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F631A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterHeadStopLookAt_TypeDefinitionIndex = 21850u;
#pragma pack(push, 1)
class CharacterHeadStopLookAt : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::Single FadeOutTime; // 0x20
    ::System::Boolean WaitUntilFinish; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F631A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadStopLookAt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F631A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterHeadStopLookAt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadStopLookAt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadStopLookAt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F631A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterHeadStopLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadStopLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADSTOPLOOKAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterHeadStopLookAt) == 0x28, "CharacterHeadStopLookAt size mismatch");
static_assert(offsetof(CharacterHeadStopLookAt, CharacterUniqueName) == 0x18, "CharacterHeadStopLookAt.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterHeadStopLookAt, FadeOutTime) == 0x20, "CharacterHeadStopLookAt.FadeOutTime offset mismatch");
static_assert(offsetof(CharacterHeadStopLookAt, WaitUntilFinish) == 0x24, "CharacterHeadStopLookAt.WaitUntilFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
