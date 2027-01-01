#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/op/OptionTalkInfo.h"

#define RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6DD330)
#define RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6DD2D0)
#define RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6DD370)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatOptionTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21832u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsShowHardLevel = 0x68u;
    static constexpr ::std::size_t kField_StageID = 0x6Cu;
    static constexpr ::std::size_t kField_IsForceShow = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6DD330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6DD2D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6DD370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatOptionTalkInfo_TypeDefinitionIndex = 21832u;
#pragma pack(push, 1)
class DiceCombatOptionTalkInfo : public ::RPG::GameCore::OptionTalkInfo {
public:
    ::System::Boolean IsShowHardLevel; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 StageID; // 0x6C
    ::System::Boolean IsForceShow; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6DD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatOptionTalkInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6DD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatOptionTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatOptionTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6DD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatOptionTalkInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATOPTIONTALKINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatOptionTalkInfo) == 0x78, "DiceCombatOptionTalkInfo size mismatch");
static_assert(offsetof(DiceCombatOptionTalkInfo, IsShowHardLevel) == 0x68, "DiceCombatOptionTalkInfo.IsShowHardLevel offset mismatch");
static_assert(offsetof(DiceCombatOptionTalkInfo, StageID) == 0x6C, "DiceCombatOptionTalkInfo.StageID offset mismatch");
static_assert(offsetof(DiceCombatOptionTalkInfo, IsForceShow) == 0x70, "DiceCombatOptionTalkInfo.IsForceShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
