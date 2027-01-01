#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRIGGERCONFIRMDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD02340)
#define RPG_GAMECORE_TRIGGERCONFIRMDIALOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD02310)
#define RPG_GAMECORE_TRIGGERCONFIRMDIALOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD02350)

namespace RPG::GameCore {
namespace offsets {
struct TriggerConfirmDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22612u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextMapID = 0x18u;
    static constexpr ::std::size_t kField_OnConfirm = 0x28u;
    static constexpr ::std::size_t kField_OnCancel = 0x30u;
    static constexpr ::std::size_t kField_ConfirmTextMapID = 0x38u;
    static constexpr ::std::size_t kField_CancelTextMapID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD02340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD02310u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD02350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerConfirmDialog_TypeDefinitionIndex = 22612u;
#pragma pack(push, 1)
class TriggerConfirmDialog : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::Client::TextID TextMapID; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnConfirm; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancel; // 0x30
    ::RPG::Client::TextID ConfirmTextMapID; // 0x38
    ::RPG::Client::TextID CancelTextMapID; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD02340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCONFIRMDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCONFIRMDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerConfirmDialog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD02310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerConfirmDialog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCONFIRMDIALOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerConfirmDialog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCONFIRMDIALOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerConfirmDialog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD02350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerConfirmDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCONFIRMDIALOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerConfirmDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCONFIRMDIALOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerConfirmDialog) == 0x58, "TriggerConfirmDialog size mismatch");
static_assert(offsetof(TriggerConfirmDialog, TextMapID) == 0x18, "TriggerConfirmDialog.TextMapID offset mismatch");
static_assert(offsetof(TriggerConfirmDialog, OnConfirm) == 0x28, "TriggerConfirmDialog.OnConfirm offset mismatch");
static_assert(offsetof(TriggerConfirmDialog, OnCancel) == 0x30, "TriggerConfirmDialog.OnCancel offset mismatch");
static_assert(offsetof(TriggerConfirmDialog, ConfirmTextMapID) == 0x38, "TriggerConfirmDialog.ConfirmTextMapID offset mismatch");
static_assert(offsetof(TriggerConfirmDialog, CancelTextMapID) == 0x48, "TriggerConfirmDialog.CancelTextMapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
