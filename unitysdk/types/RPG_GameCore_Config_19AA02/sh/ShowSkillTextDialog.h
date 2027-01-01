#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillTextDialogType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOWSKILLTEXTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3E790)
#define RPG_GAMECORE_SHOWSKILLTEXTDIALOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3E760)
#define RPG_GAMECORE_SHOWSKILLTEXTDIALOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3E7A0)

namespace RPG::GameCore {
namespace offsets {
struct ShowSkillTextDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24008u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillName = 0x18u;
    static constexpr ::std::size_t kField_IsDark = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3E790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3E760u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3E7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowSkillTextDialog_TypeDefinitionIndex = 24008u;
#pragma pack(push, 1)
class ShowSkillTextDialog : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::Client::TextID SkillName; // 0x18
    ::System::Boolean IsDark; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::SkillTextDialogType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSKILLTEXTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSKILLTEXTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSkillTextDialog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowSkillTextDialog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSKILLTEXTDIALOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSkillTextDialog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSKILLTEXTDIALOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSkillTextDialog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowSkillTextDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSKILLTEXTDIALOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSkillTextDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSKILLTEXTDIALOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowSkillTextDialog) == 0x30, "ShowSkillTextDialog size mismatch");
static_assert(offsetof(ShowSkillTextDialog, SkillName) == 0x18, "ShowSkillTextDialog.SkillName offset mismatch");
static_assert(offsetof(ShowSkillTextDialog, IsDark) == 0x28, "ShowSkillTextDialog.IsDark offset mismatch");
static_assert(offsetof(ShowSkillTextDialog, Type) == 0x2C, "ShowSkillTextDialog.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
