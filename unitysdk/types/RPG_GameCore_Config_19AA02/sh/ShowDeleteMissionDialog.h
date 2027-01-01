#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC33CB0)
#define RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC33C80)
#define RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC33CC0)

namespace RPG::GameCore {
namespace offsets {
struct ShowDeleteMissionDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22723u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubMissionID = 0x18u;
    static constexpr ::std::size_t kField_OnAllCompleted = 0x20u;
    static constexpr ::std::size_t kField_OnConfirm = 0x28u;
    static constexpr ::std::size_t kField_OnCancel = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC33CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC33C80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC33CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowDeleteMissionDialog_TypeDefinitionIndex = 22723u;
#pragma pack(push, 1)
class ShowDeleteMissionDialog : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubMissionID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAllCompleted; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnConfirm; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancel; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC33CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowDeleteMissionDialog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC33C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowDeleteMissionDialog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowDeleteMissionDialog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowDeleteMissionDialog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC33CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowDeleteMissionDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowDeleteMissionDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWDELETEMISSIONDIALOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowDeleteMissionDialog) == 0x38, "ShowDeleteMissionDialog size mismatch");
static_assert(offsetof(ShowDeleteMissionDialog, SubMissionID) == 0x18, "ShowDeleteMissionDialog.SubMissionID offset mismatch");
static_assert(offsetof(ShowDeleteMissionDialog, OnAllCompleted) == 0x20, "ShowDeleteMissionDialog.OnAllCompleted offset mismatch");
static_assert(offsetof(ShowDeleteMissionDialog, OnConfirm) == 0x28, "ShowDeleteMissionDialog.OnConfirm offset mismatch");
static_assert(offsetof(ShowDeleteMissionDialog, OnCancel) == 0x30, "ShowDeleteMissionDialog.OnCancel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
