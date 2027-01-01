#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ABOVESWITCHDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xD54F6E0)
#define RPG_CLIENT_ABOVESWITCHDIALOG_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xD54F780)
#define RPG_CLIENT_ABOVESWITCHDIALOG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD54F830)
#define RPG_CLIENT_ABOVESWITCHDIALOG_PLAY_OFFSET UNITYSDK_OFFSET(0xD54F8F0)
#define RPG_CLIENT_ABOVESWITCHDIALOG_ONTICK_OFFSET UNITYSDK_OFFSET(0xD54FD70)
#define RPG_CLIENT_ABOVESWITCHDIALOG_EVALUATEALPHA_OFFSET UNITYSDK_OFFSET(0xD550480)
#define RPG_CLIENT_ABOVESWITCHDIALOG_TRANSFERFINISH_OFFSET UNITYSDK_OFFSET(0xD550110)
#define RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERMODE_OFFSET UNITYSDK_OFFSET(0xD54FC90)
#define RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERMODE_OFFSET UNITYSDK_OFFSET(0xD550540)
#define RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERTYPE_OFFSET UNITYSDK_OFFSET(0xD54FC40)
#define RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERTYPE_OFFSET UNITYSDK_OFFSET(0xD550590)
#define RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERTIME_OFFSET UNITYSDK_OFFSET(0xD54FBF0)
#define RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERTIME_OFFSET UNITYSDK_OFFSET(0xD5505E0)
#define RPG_CLIENT_ABOVESWITCHDIALOG_GET_ENABLETEXT_OFFSET UNITYSDK_OFFSET(0xD550650)
#define RPG_CLIENT_ABOVESWITCHDIALOG_SET_ENABLETEXT_OFFSET UNITYSDK_OFFSET(0xD5506A0)
#define RPG_CLIENT_ABOVESWITCHDIALOG_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xD5506F0)
#define RPG_CLIENT_ABOVESWITCHDIALOG_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0xD550750)
#define RPG_CLIENT_ABOVESWITCHDIALOG_GET_VIEW_OFFSET UNITYSDK_OFFSET(0xD54FCE0)

namespace RPG::Client {
namespace offsets {
struct AboveSwitchDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76449u;
    static constexpr ::std::size_t kSize = 0x1C8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AboveSwitch = 0x198u;
    static constexpr ::std::size_t kField_m_TransferType = 0x1A0u;
    static constexpr ::std::size_t kField_m_TransferTimer = 0x1A4u;
    static constexpr ::std::size_t kField_m_TransferTime = 0x1A8u;
    static constexpr ::std::size_t kField_m_TransferMode = 0x1ACu;
    static constexpr ::std::size_t kField_m_EnableText = 0x1B0u;
    static constexpr ::std::size_t kField_m_TextID = 0x1B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD54F6E0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xD54F780u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD54F830u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_Play = 0xD54F8F0u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xD54FD70u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_m_EvaluateAlpha = 0xD550480u;
    static constexpr ::std::uintptr_t kRva_m_TransferFinish = 0xD550110u;
    static constexpr ::std::uintptr_t kRva_get_TransferMode = 0xD54FC90u;
    static constexpr ::std::uintptr_t kRva_set_TransferMode = 0xD550540u;
    static constexpr ::std::uintptr_t kRva_get_TransferType = 0xD54FC40u;
    static constexpr ::std::uintptr_t kRva_set_TransferType = 0xD550590u;
    static constexpr ::std::uintptr_t kRva_get_TransferTime = 0xD54FBF0u;
    static constexpr ::std::uintptr_t kRva_set_TransferTime = 0xD5505E0u;
    static constexpr ::std::uintptr_t kRva_get_EnableText = 0xD550650u;
    static constexpr ::std::uintptr_t kRva_set_EnableText = 0xD5506A0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xD5506F0u;
    static constexpr ::std::uintptr_t kRva_set_TextID = 0xD550750u;
    static constexpr ::std::uintptr_t kRva_get_u_View = 0xD54FCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AboveSwitchDialog_TypeDefinitionIndex = 76449u;
#pragma pack(push, 1)
class AboveSwitchDialog : public ::RPG::Client::UIController {
public:
    ::RPG::Client::MonoAboveSwitch* m_AboveSwitch; // 0x198
    ::RPG::GameCore::ScreenTransferType m_TransferType; // 0x1A0
    ::System::Single m_TransferTimer; // 0x1A4
    ::System::Single m_TransferTime; // 0x1A8
    ::RPG::GameCore::ScreenTransferMode m_TransferMode; // 0x1AC
    ::System::Boolean m_EnableText; // 0x1B0
    ::std::uint8_t _pad_0x1B1[0x7];
    ::RPG::Client::TextID m_TextID; // 0x1B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD54F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xD54F780u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD54F830u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xD54F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xD54FD70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_EvaluateAlpha = ::System::Single (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_m_EvaluateAlpha { static constexpr ::std::uintptr_t rva = 0xD550480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvaluateAlpha"; using Fn = Fn_m_EvaluateAlpha; };
    ::System::Single m_EvaluateAlpha(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_EVALUATEALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_EVALUATEALPHA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TransferFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferFinish { static constexpr ::std::uintptr_t rva = 0xD550110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TransferFinish"; using Fn = Fn_m_TransferFinish; };
    ::System::Void m_TransferFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_TRANSFERFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_TRANSFERFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransferMode = ::RPG::GameCore::ScreenTransferMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferMode { static constexpr ::std::uintptr_t rva = 0xD54FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferMode"; using Fn = Fn_get_TransferMode; };
    ::RPG::GameCore::ScreenTransferMode get_TransferMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ScreenTransferMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransferMode = ::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferMode, const ::MethodInfo*);
    struct Hook_set_TransferMode { static constexpr ::std::uintptr_t rva = 0xD550540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransferMode"; using Fn = Fn_set_TransferMode; };
    ::System::Void set_TransferMode(::RPG::GameCore::ScreenTransferMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransferType = ::RPG::GameCore::ScreenTransferType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferType { static constexpr ::std::uintptr_t rva = 0xD54FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferType"; using Fn = Fn_get_TransferType; };
    ::RPG::GameCore::ScreenTransferType get_TransferType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ScreenTransferType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransferType = ::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferType, const ::MethodInfo*);
    struct Hook_set_TransferType { static constexpr ::std::uintptr_t rva = 0xD550590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransferType"; using Fn = Fn_set_TransferType; };
    ::System::Void set_TransferType(::RPG::GameCore::ScreenTransferType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransferTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferTime { static constexpr ::std::uintptr_t rva = 0xD54FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferTime"; using Fn = Fn_get_TransferTime; };
    ::System::Single get_TransferTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_GET_TRANSFERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransferTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TransferTime { static constexpr ::std::uintptr_t rva = 0xD5505E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransferTime"; using Fn = Fn_set_TransferTime; };
    ::System::Void set_TransferTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_SET_TRANSFERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableText { static constexpr ::std::uintptr_t rva = 0xD550650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableText"; using Fn = Fn_get_EnableText; };
    ::System::Boolean get_EnableText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_GET_ENABLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_GET_ENABLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableText = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableText { static constexpr ::std::uintptr_t rva = 0xD5506A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableText"; using Fn = Fn_set_EnableText; };
    ::System::Void set_EnableText(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_SET_ENABLETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_SET_ENABLETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xD5506F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextID { static constexpr ::std::uintptr_t rva = 0xD550750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextID"; using Fn = Fn_set_TextID; };
    ::System::Void set_TextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_SET_TEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_SET_TEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_View = ::MCJNHIKIDMM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_View { static constexpr ::std::uintptr_t rva = 0xD54FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__View"; using Fn = Fn_get_u_View; };
    ::MCJNHIKIDMM* get_u_View(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ABOVESWITCHDIALOG_GET_VIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCJNHIKIDMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ABOVESWITCHDIALOG_GET_VIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AboveSwitchDialog) == 0x1C8, "AboveSwitchDialog size mismatch");
static_assert(offsetof(AboveSwitchDialog, m_AboveSwitch) == 0x198, "AboveSwitchDialog.m_AboveSwitch offset mismatch");
static_assert(offsetof(AboveSwitchDialog, m_TransferType) == 0x1A0, "AboveSwitchDialog.m_TransferType offset mismatch");
static_assert(offsetof(AboveSwitchDialog, m_TransferTimer) == 0x1A4, "AboveSwitchDialog.m_TransferTimer offset mismatch");
static_assert(offsetof(AboveSwitchDialog, m_TransferTime) == 0x1A8, "AboveSwitchDialog.m_TransferTime offset mismatch");
static_assert(offsetof(AboveSwitchDialog, m_TransferMode) == 0x1AC, "AboveSwitchDialog.m_TransferMode offset mismatch");
static_assert(offsetof(AboveSwitchDialog, m_EnableText) == 0x1B0, "AboveSwitchDialog.m_EnableText offset mismatch");
static_assert(offsetof(AboveSwitchDialog, m_TextID) == 0x1B8, "AboveSwitchDialog.m_TextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
