#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXT_OFFSET UNITYSDK_OFFSET(0xEADDE70)
#define RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXTMODAL_OFFSET UNITYSDK_OFFSET(0xEADDF20)
#define RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWABOVEDIALOGTEXT_OFFSET UNITYSDK_OFFSET(0xEADE000)
#define RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWABOVEDIALOGTEXTMODAL_OFFSET UNITYSDK_OFFSET(0xEADE0B0)
#define RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXTANDRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xEADE160)
#define RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWMIHOYOSDKCODE_OFFSET UNITYSDK_OFFSET(0xEADE2D0)

namespace RPG::Client {
namespace offsets {
struct MessageBoxDialogUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76123u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowDialogText = 0xEADDE70u;
    static constexpr ::std::uintptr_t kRva_ShowDialogTextModal = 0xEADDF20u;
    static constexpr ::std::uintptr_t kRva_ShowAboveDialogText = 0xEADE000u;
    static constexpr ::std::uintptr_t kRva_ShowAboveDialogTextModal = 0xEADE0B0u;
    static constexpr ::std::uintptr_t kRva_ShowDialogTextAndRestartGame = 0xEADE160u;
    static constexpr ::std::uintptr_t kRva_ShowMiHoYoSDKCode = 0xEADE2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageBoxDialogUtil_TypeDefinitionIndex = 76123u;
#pragma pack(push, 1)
class MessageBoxDialogUtil : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MessageBoxDialogUtil__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowDialogText = ::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowDialogText { static constexpr ::std::uintptr_t rva = 0xEADDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDialogText"; using Fn = Fn_ShowDialogText; };
    static ::System::Void ShowDialogText(::RPG::Client::TextID a1, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowDialogTextModal = ::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowDialogTextModal { static constexpr ::std::uintptr_t rva = 0xEADDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDialogTextModal"; using Fn = Fn_ShowDialogTextModal; };
    static ::System::Void ShowDialogTextModal(::RPG::Client::TextID a1, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXTMODAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXTMODAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAboveDialogText = ::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowAboveDialogText { static constexpr ::std::uintptr_t rva = 0xEADE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAboveDialogText"; using Fn = Fn_ShowAboveDialogText; };
    static ::System::Void ShowAboveDialogText(::RPG::Client::TextID a1, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWABOVEDIALOGTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWABOVEDIALOGTEXT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAboveDialogTextModal = ::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowAboveDialogTextModal { static constexpr ::std::uintptr_t rva = 0xEADE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAboveDialogTextModal"; using Fn = Fn_ShowAboveDialogTextModal; };
    static ::System::Void ShowAboveDialogTextModal(::RPG::Client::TextID a1, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWABOVEDIALOGTEXTMODAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWABOVEDIALOGTEXTMODAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowDialogTextAndRestartGame = ::System::Void (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_ShowDialogTextAndRestartGame { static constexpr ::std::uintptr_t rva = 0xEADE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDialogTextAndRestartGame"; using Fn = Fn_ShowDialogTextAndRestartGame; };
    static ::System::Void ShowDialogTextAndRestartGame(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXTANDRESTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWDIALOGTEXTANDRESTARTGAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowMiHoYoSDKCode = ::System::Void (*)(::System::Int32, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowMiHoYoSDKCode { static constexpr ::std::uintptr_t rva = 0xEADE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMiHoYoSDKCode"; using Fn = Fn_ShowMiHoYoSDKCode; };
    static ::System::Void ShowMiHoYoSDKCode(::System::Int32 a1, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWMIHOYOSDKCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::RPG::Client::MessageBoxDialogContext__MessageBoxMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEBOXDIALOGUTIL_SHOWMIHOYOSDKCODE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageBoxDialogUtil) == 0x10, "MessageBoxDialogUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
