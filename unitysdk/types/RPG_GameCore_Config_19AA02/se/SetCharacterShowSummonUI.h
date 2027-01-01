#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB554C0)
#define RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB55480)
#define RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB554D0)

namespace RPG::GameCore {
namespace offsets {
struct SetCharacterShowSummonUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24457u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ShowSummoner = 0x20u;
    static constexpr ::std::size_t kField_ShowSummoned = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB554C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB55480u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB554D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterShowSummonUI_TypeDefinitionIndex = 24457u;
#pragma pack(push, 1)
class SetCharacterShowSummonUI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean ShowSummoner; // 0x20
    ::System::Boolean ShowSummoned; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB554C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterShowSummonUI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB55480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterShowSummonUI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterShowSummonUI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterShowSummonUI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB554D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharacterShowSummonUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharacterShowSummonUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARACTERSHOWSUMMONUI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterShowSummonUI) == 0x28, "SetCharacterShowSummonUI size mismatch");
static_assert(offsetof(SetCharacterShowSummonUI, TargetType) == 0x18, "SetCharacterShowSummonUI.TargetType offset mismatch");
static_assert(offsetof(SetCharacterShowSummonUI, ShowSummoner) == 0x20, "SetCharacterShowSummonUI.ShowSummoner offset mismatch");
static_assert(offsetof(SetCharacterShowSummonUI, ShowSummoned) == 0x21, "SetCharacterShowSummonUI.ShowSummoned offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
