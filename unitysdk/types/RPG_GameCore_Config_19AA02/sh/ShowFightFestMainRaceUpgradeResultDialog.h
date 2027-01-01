#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC35E90)
#define RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC35E60)
#define RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC35EA0)

namespace RPG::GameCore {
namespace offsets {
struct ShowFightFestMainRaceUpgradeResultDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22758u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainRaceID = 0x18u;
    static constexpr ::std::size_t kField_IsSuccess = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC35E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC35E60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC35EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowFightFestMainRaceUpgradeResultDialog_TypeDefinitionIndex = 22758u;
#pragma pack(push, 1)
class ShowFightFestMainRaceUpgradeResultDialog : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 MainRaceID; // 0x18
    ::System::Boolean IsSuccess; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC35E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC35E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC35EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFIGHTFESTMAINRACEUPGRADERESULTDIALOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowFightFestMainRaceUpgradeResultDialog) == 0x20, "ShowFightFestMainRaceUpgradeResultDialog size mismatch");
static_assert(offsetof(ShowFightFestMainRaceUpgradeResultDialog, MainRaceID) == 0x18, "ShowFightFestMainRaceUpgradeResultDialog.MainRaceID offset mismatch");
static_assert(offsetof(ShowFightFestMainRaceUpgradeResultDialog, IsSuccess) == 0x1C, "ShowFightFestMainRaceUpgradeResultDialog.IsSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
