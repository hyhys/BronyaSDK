#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoDiceyDungeonExitConfirmDialog__ExitInten.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB3B90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDFB3BA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_DESC_OFFSET UNITYSDK_OFFSET(0xDFB3BB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_HINT_OFFSET UNITYSDK_OFFSET(0xDFB3BC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_HINT_OFFSET UNITYSDK_OFFSET(0xDFB3BD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_LEFTBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xDFB3BE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_LEFTBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xDFB3BF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_RIGHTBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xDFB3C00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_RIGHTBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xDFB3C10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_LEFTINTENT_OFFSET UNITYSDK_OFFSET(0xDFB3C20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_LEFTINTENT_OFFSET UNITYSDK_OFFSET(0xDFB3C30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_RIGHTINTENT_OFFSET UNITYSDK_OFFSET(0xDFB3C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_RIGHTINTENT_OFFSET UNITYSDK_OFFSET(0xDFB3C50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_SHOWPROGRESS_OFFSET UNITYSDK_OFFSET(0xDFB3C60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_SHOWPROGRESS_OFFSET UNITYSDK_OFFSET(0xDFB3C70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_SHOWCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0xDFB3C80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_SHOWCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0xDFB3C90)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86259u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowCloseButton_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ShowProgress_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_RightIntent_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_LeftIntent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Hint_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RightButtonText_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LeftButtonText_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFB3B90u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDFB3BA0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xDFB3BB0u;
    static constexpr ::std::uintptr_t kRva_get_Hint = 0xDFB3BC0u;
    static constexpr ::std::uintptr_t kRva_set_Hint = 0xDFB3BD0u;
    static constexpr ::std::uintptr_t kRva_get_LeftButtonText = 0xDFB3BE0u;
    static constexpr ::std::uintptr_t kRva_set_LeftButtonText = 0xDFB3BF0u;
    static constexpr ::std::uintptr_t kRva_get_RightButtonText = 0xDFB3C00u;
    static constexpr ::std::uintptr_t kRva_set_RightButtonText = 0xDFB3C10u;
    static constexpr ::std::uintptr_t kRva_get_LeftIntent = 0xDFB3C20u;
    static constexpr ::std::uintptr_t kRva_set_LeftIntent = 0xDFB3C30u;
    static constexpr ::std::uintptr_t kRva_get_RightIntent = 0xDFB3C40u;
    static constexpr ::std::uintptr_t kRva_set_RightIntent = 0xDFB3C50u;
    static constexpr ::std::uintptr_t kRva_get_ShowProgress = 0xDFB3C60u;
    static constexpr ::std::uintptr_t kRva_set_ShowProgress = 0xDFB3C70u;
    static constexpr ::std::uintptr_t kRva_get_ShowCloseButton = 0xDFB3C80u;
    static constexpr ::std::uintptr_t kRva_set_ShowCloseButton = 0xDFB3C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout_TypeDefinitionIndex = 86259u;
#pragma pack(push, 1)
class MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout : public ::Il2CppObject {
public:
    ::System::Boolean m_ShowCloseButton_k_u_BackingField; // 0x10
    ::System::Boolean m_ShowProgress_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent m_RightIntent_k_u_BackingField; // 0x14
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent m_LeftIntent_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_Hint_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_RightButtonText_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_LeftButtonText_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFB3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDFB3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xDFB3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hint { static constexpr ::std::uintptr_t rva = 0xDFB3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hint"; using Fn = Fn_get_Hint; };
    ::RPG::Client::TextID get_Hint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_HINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_HINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hint = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Hint { static constexpr ::std::uintptr_t rva = 0xDFB3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hint"; using Fn = Fn_set_Hint; };
    ::System::Void set_Hint(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_HINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_HINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftButtonText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftButtonText { static constexpr ::std::uintptr_t rva = 0xDFB3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftButtonText"; using Fn = Fn_get_LeftButtonText; };
    ::RPG::Client::TextID get_LeftButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_LEFTBUTTONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_LEFTBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftButtonText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LeftButtonText { static constexpr ::std::uintptr_t rva = 0xDFB3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftButtonText"; using Fn = Fn_set_LeftButtonText; };
    ::System::Void set_LeftButtonText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_LEFTBUTTONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_LEFTBUTTONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RightButtonText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightButtonText { static constexpr ::std::uintptr_t rva = 0xDFB3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightButtonText"; using Fn = Fn_get_RightButtonText; };
    ::RPG::Client::TextID get_RightButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_RIGHTBUTTONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_RIGHTBUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RightButtonText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RightButtonText { static constexpr ::std::uintptr_t rva = 0xDFB3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RightButtonText"; using Fn = Fn_set_RightButtonText; };
    ::System::Void set_RightButtonText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_RIGHTBUTTONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_RIGHTBUTTONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftIntent = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftIntent { static constexpr ::std::uintptr_t rva = 0xDFB3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftIntent"; using Fn = Fn_get_LeftIntent; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent get_LeftIntent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_LEFTINTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_LEFTINTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftIntent = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent, const ::MethodInfo*);
    struct Hook_set_LeftIntent { static constexpr ::std::uintptr_t rva = 0xDFB3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftIntent"; using Fn = Fn_set_LeftIntent; };
    ::System::Void set_LeftIntent(::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_LEFTINTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_LEFTINTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RightIntent = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightIntent { static constexpr ::std::uintptr_t rva = 0xDFB3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightIntent"; using Fn = Fn_get_RightIntent; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent get_RightIntent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_RIGHTINTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_RIGHTINTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RightIntent = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent, const ::MethodInfo*);
    struct Hook_set_RightIntent { static constexpr ::std::uintptr_t rva = 0xDFB3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RightIntent"; using Fn = Fn_set_RightIntent; };
    ::System::Void set_RightIntent(::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_RIGHTINTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_RIGHTINTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowProgress { static constexpr ::std::uintptr_t rva = 0xDFB3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowProgress"; using Fn = Fn_get_ShowProgress; };
    ::System::Boolean get_ShowProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_SHOWPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_SHOWPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowProgress { static constexpr ::std::uintptr_t rva = 0xDFB3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowProgress"; using Fn = Fn_set_ShowProgress; };
    ::System::Void set_ShowProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_SHOWPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_SHOWPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowCloseButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCloseButton { static constexpr ::std::uintptr_t rva = 0xDFB3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowCloseButton"; using Fn = Fn_get_ShowCloseButton; };
    ::System::Boolean get_ShowCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_SHOWCLOSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_GET_SHOWCLOSEBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowCloseButton = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowCloseButton { static constexpr ::std::uintptr_t rva = 0xDFB3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCloseButton"; using Fn = Fn_set_ShowCloseButton; };
    ::System::Void set_ShowCloseButton(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_SHOWCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITDIALOGLAYOUT_SET_SHOWCLOSEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout) == 0x60, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout size mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout, m_ShowCloseButton_k_u_BackingField) == 0x10, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout.m_ShowCloseButton_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout, m_ShowProgress_k_u_BackingField) == 0x11, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout.m_ShowProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout, m_RightIntent_k_u_BackingField) == 0x14, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout.m_RightIntent_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout, m_LeftIntent_k_u_BackingField) == 0x18, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout.m_LeftIntent_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout, m_Hint_k_u_BackingField) == 0x20, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout.m_Hint_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout, m_RightButtonText_k_u_BackingField) == 0x30, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout.m_RightButtonText_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout, m_Desc_k_u_BackingField) == 0x40, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout, m_LeftButtonText_k_u_BackingField) == 0x50, "MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout.m_LeftButtonText_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
