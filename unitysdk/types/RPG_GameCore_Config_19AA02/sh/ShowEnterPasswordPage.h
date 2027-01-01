#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOWENTERPASSWORDPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC344E0)
#define RPG_GAMECORE_SHOWENTERPASSWORDPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC344A0)
#define RPG_GAMECORE_SHOWENTERPASSWORDPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC344F0)

namespace RPG::GameCore {
namespace offsets {
struct ShowEnterPasswordPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22991u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Password = 0x18u;
    static constexpr ::std::size_t kField_TitleText = 0x20u;
    static constexpr ::std::size_t kField_DescText = 0x30u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x40u;
    static constexpr ::std::size_t kField_MustSucceed = 0x44u;
    static constexpr ::std::size_t kField_SkipResultTips = 0x45u;
    static constexpr ::std::size_t kField_OnSuccess = 0x48u;
    static constexpr ::std::size_t kField_OnFail = 0x50u;
    static constexpr ::std::size_t kField_OnCancel = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC344E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC344A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC344F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowEnterPasswordPage_TypeDefinitionIndex = 22991u;
#pragma pack(push, 1)
class ShowEnterPasswordPage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Password; // 0x18
    ::RPG::Client::TextID TitleText; // 0x20
    ::RPG::Client::TextID DescText; // 0x30
    ::System::UInt32 TalkSentenceID; // 0x40
    ::System::Boolean MustSucceed; // 0x44
    ::System::Boolean SkipResultTips; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSuccess; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFail; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancel; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC344E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENTERPASSWORDPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENTERPASSWORDPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEnterPasswordPage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC344A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEnterPasswordPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENTERPASSWORDPAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEnterPasswordPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENTERPASSWORDPAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEnterPasswordPage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC344F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEnterPasswordPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWENTERPASSWORDPAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEnterPasswordPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWENTERPASSWORDPAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowEnterPasswordPage) == 0x60, "ShowEnterPasswordPage size mismatch");
static_assert(offsetof(ShowEnterPasswordPage, Password) == 0x18, "ShowEnterPasswordPage.Password offset mismatch");
static_assert(offsetof(ShowEnterPasswordPage, TitleText) == 0x20, "ShowEnterPasswordPage.TitleText offset mismatch");
static_assert(offsetof(ShowEnterPasswordPage, DescText) == 0x30, "ShowEnterPasswordPage.DescText offset mismatch");
static_assert(offsetof(ShowEnterPasswordPage, TalkSentenceID) == 0x40, "ShowEnterPasswordPage.TalkSentenceID offset mismatch");
static_assert(offsetof(ShowEnterPasswordPage, MustSucceed) == 0x44, "ShowEnterPasswordPage.MustSucceed offset mismatch");
static_assert(offsetof(ShowEnterPasswordPage, SkipResultTips) == 0x45, "ShowEnterPasswordPage.SkipResultTips offset mismatch");
static_assert(offsetof(ShowEnterPasswordPage, OnSuccess) == 0x48, "ShowEnterPasswordPage.OnSuccess offset mismatch");
static_assert(offsetof(ShowEnterPasswordPage, OnFail) == 0x50, "ShowEnterPasswordPage.OnFail offset mismatch");
static_assert(offsetof(ShowEnterPasswordPage, OnCancel) == 0x58, "ShowEnterPasswordPage.OnCancel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
