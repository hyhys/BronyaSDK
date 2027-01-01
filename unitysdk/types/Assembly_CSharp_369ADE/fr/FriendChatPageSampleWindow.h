#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BF9E0)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xF8BFAD0)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_CHANGECONTACTNAME_OFFSET UNITYSDK_OFFSET(0xF8BFB80)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_ONSELECTEDTABPRECHANGING_OFFSET UNITYSDK_OFFSET(0xF8BFC50)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct FriendChatPageSampleWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76809u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UiStateController = 0x90u;
    static constexpr ::std::size_t kField_m_IsFirstEnter = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BF9E0u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xF8BFAD0u;
    static constexpr ::std::uintptr_t kRva_ChangeContactName = 0xF8BFB80u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectedTabPreChanging = 0xF8BFC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendChatPageSampleWindow_TypeDefinitionIndex = 76809u;
#pragma pack(push, 1)
class FriendChatPageSampleWindow : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::UnityEngine::Animator* m_UiStateController; // 0x90
    ::System::Boolean m_IsFirstEnter; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LIPLALHKAPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LIPLALHKAPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIPLALHKAPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::LIPLALHKAPP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xF8BFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::LIPLALHKAPP* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIPLALHKAPP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeContactName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangeContactName { static constexpr ::std::uintptr_t rva = 0xF8BFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeContactName"; using Fn = Fn_ChangeContactName; };
    ::System::Void ChangeContactName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_CHANGECONTACTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_CHANGECONTACTNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectedTabPreChanging = ::System::Void (*)(void*, ::EDNECKFHLEM*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_m_OnSelectedTabPreChanging { static constexpr ::std::uintptr_t rva = 0xF8BFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectedTabPreChanging"; using Fn = Fn_m_OnSelectedTabPreChanging; };
    ::System::Void m_OnSelectedTabPreChanging(::EDNECKFHLEM* a1, ::EDNECKFHLEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_ONSELECTEDTABPRECHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLEWINDOW_ONSELECTEDTABPRECHANGING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendChatPageSampleWindow) == 0xA0, "FriendChatPageSampleWindow size mismatch");
static_assert(offsetof(FriendChatPageSampleWindow, m_UiStateController) == 0x90, "FriendChatPageSampleWindow.m_UiStateController offset mismatch");
static_assert(offsetof(FriendChatPageSampleWindow, m_IsFirstEnter) == 0x98, "FriendChatPageSampleWindow.m_IsFirstEnter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
