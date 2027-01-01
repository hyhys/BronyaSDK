#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWENVBUFFDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC34EB0)
#define RPG_GAMECORE_SHOWENVBUFFDIALOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC34E80)
#define RPG_GAMECORE_SHOWENVBUFFDIALOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC34EC0)

namespace RPG::GameCore {
namespace offsets {
struct ShowEnvBuffDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21455u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaidID = 0x18u;
    static constexpr ::std::size_t kField_WorldLv = 0x1Cu;
    static constexpr ::std::size_t kField_IsAutoGetParam = 0x20u;
    static constexpr ::std::size_t kField_OnCancel = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC34EB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC34E80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC34EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowEnvBuffDialog_TypeDefinitionIndex = 21455u;
#pragma pack(push, 1)
class ShowEnvBuffDialog : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 RaidID; // 0x18
    ::System::UInt32 WorldLv; // 0x1C
    ::System::Boolean IsAutoGetParam; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancel; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC34EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENVBUFFDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENVBUFFDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEnvBuffDialog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC34E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEnvBuffDialog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENVBUFFDIALOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEnvBuffDialog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENVBUFFDIALOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEnvBuffDialog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC34EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEnvBuffDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENVBUFFDIALOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEnvBuffDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENVBUFFDIALOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowEnvBuffDialog) == 0x30, "ShowEnvBuffDialog size mismatch");
static_assert(offsetof(ShowEnvBuffDialog, RaidID) == 0x18, "ShowEnvBuffDialog.RaidID offset mismatch");
static_assert(offsetof(ShowEnvBuffDialog, WorldLv) == 0x1C, "ShowEnvBuffDialog.WorldLv offset mismatch");
static_assert(offsetof(ShowEnvBuffDialog, IsAutoGetParam) == 0x20, "ShowEnvBuffDialog.IsAutoGetParam offset mismatch");
static_assert(offsetof(ShowEnvBuffDialog, OnCancel) == 0x28, "ShowEnvBuffDialog.OnCancel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
