#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7987E0)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xF798820)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xF798830)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0xF798840)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_REDDOTSUBKEY_OFFSET UNITYSDK_OFFSET(0xF798850)
#define RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_NEEDREDDOT_OFFSET UNITYSDK_OFFSET(0xF798860)

namespace RPG::Client::Tutorial {
namespace offsets {
struct TutorialGuideSpecialGotoInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83680u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReddotKey_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ReddotSubKey_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HintText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GotoID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7987E0u;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xF798820u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xF798830u;
    static constexpr ::std::uintptr_t kRva_get_ReddotKey = 0xF798840u;
    static constexpr ::std::uintptr_t kRva_get_ReddotSubKey = 0xF798850u;
    static constexpr ::std::uintptr_t kRva_get_NeedReddot = 0xF798860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideSpecialGotoInfo_TypeDefinitionIndex = 83680u;
#pragma pack(push, 1)
class TutorialGuideSpecialGotoInfo : public ::Il2CppObject {
public:
    ::System::String* m_ReddotKey_k_u_BackingField; // 0x10
    ::System::String* m_ReddotSubKey_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_HintText_k_u_BackingField; // 0x20
    ::System::UInt32 m_GotoID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::COEGDGANGEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7987E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::COEGDGANGEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COEGDGANGEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xF798820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::RPG::Client::TextID get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_HINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xF798830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReddotKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotKey { static constexpr ::std::uintptr_t rva = 0xF798840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReddotKey"; using Fn = Fn_get_ReddotKey; };
    ::System::String* get_ReddotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_REDDOTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReddotSubKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReddotSubKey { static constexpr ::std::uintptr_t rva = 0xF798850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReddotSubKey"; using Fn = Fn_get_ReddotSubKey; };
    ::System::String* get_ReddotSubKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_REDDOTSUBKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_REDDOTSUBKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedReddot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedReddot { static constexpr ::std::uintptr_t rva = 0xF798860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedReddot"; using Fn = Fn_get_NeedReddot; };
    ::System::Boolean get_NeedReddot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_NEEDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALGUIDESPECIALGOTOINFO_GET_NEEDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideSpecialGotoInfo) == 0x38, "TutorialGuideSpecialGotoInfo size mismatch");
static_assert(offsetof(TutorialGuideSpecialGotoInfo, m_ReddotKey_k_u_BackingField) == 0x10, "TutorialGuideSpecialGotoInfo.m_ReddotKey_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideSpecialGotoInfo, m_ReddotSubKey_k_u_BackingField) == 0x18, "TutorialGuideSpecialGotoInfo.m_ReddotSubKey_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideSpecialGotoInfo, m_HintText_k_u_BackingField) == 0x20, "TutorialGuideSpecialGotoInfo.m_HintText_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialGuideSpecialGotoInfo, m_GotoID_k_u_BackingField) == 0x30, "TutorialGuideSpecialGotoInfo.m_GotoID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tutorial
