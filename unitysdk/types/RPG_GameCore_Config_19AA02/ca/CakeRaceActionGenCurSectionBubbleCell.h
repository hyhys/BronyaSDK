#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"

#define RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F609500)
#define RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6094D0)
#define RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F609510)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionGenCurSectionBubbleCell_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19119u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Percent = 0x10u;
    static constexpr ::std::size_t kField_MaxNum = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F609500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6094D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F609510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionGenCurSectionBubbleCell_TypeDefinitionIndex = 19119u;
#pragma pack(push, 1)
class CakeRaceActionGenCurSectionBubbleCell : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::System::UInt32 Percent; // 0x10
    ::System::UInt32 MaxNum; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F609500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionGenCurSectionBubbleCell**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6094D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionGenCurSectionBubbleCell** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionGenCurSectionBubbleCell**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionGenCurSectionBubbleCell*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F609510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionGenCurSectionBubbleCell* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionGenCurSectionBubbleCell*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONGENCURSECTIONBUBBLECELL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionGenCurSectionBubbleCell) == 0x18, "CakeRaceActionGenCurSectionBubbleCell size mismatch");
static_assert(offsetof(CakeRaceActionGenCurSectionBubbleCell, Percent) == 0x10, "CakeRaceActionGenCurSectionBubbleCell.Percent offset mismatch");
static_assert(offsetof(CakeRaceActionGenCurSectionBubbleCell, MaxNum) == 0x14, "CakeRaceActionGenCurSectionBubbleCell.MaxNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
