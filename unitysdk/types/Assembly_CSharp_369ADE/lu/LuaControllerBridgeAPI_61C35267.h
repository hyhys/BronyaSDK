#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTN_OFFSET UNITYSDK_OFFSET(0xD9B9440)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNHOLD_OFFSET UNITYSDK_OFFSET(0xD9B9490)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNSHORTDOWNCLICK_OFFSET UNITYSDK_OFFSET(0xD9B94E0)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNRELEASE_OFFSET UNITYSDK_OFFSET(0xD9B9530)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDREDDOT_OFFSET UNITYSDK_OFFSET(0xD9B9580)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERADDONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD9B95D0)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEINANIMNAME_OFFSET UNITYSDK_OFFSET(0xD9B9620)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEOUTANIMNAME_OFFSET UNITYSDK_OFFSET(0xD9B9670)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9B96C0)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_EXIT_OFFSET UNITYSDK_OFFSET(0xD9B9720)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_SETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xD9B9810)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_NOTIFYFADEINANIMEND_OFFSET UNITYSDK_OFFSET(0xD9B9900)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNTOCS_OFFSET UNITYSDK_OFFSET(0xD9B9A40)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNHOLDTOCS_OFFSET UNITYSDK_OFFSET(0xD9B9AC0)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNSHORTDOWNCLICKTOCS_OFFSET UNITYSDK_OFFSET(0xD9B9B50)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNRELEASETOCS_OFFSET UNITYSDK_OFFSET(0xD9B9BD0)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDREDDOT_OFFSET UNITYSDK_OFFSET(0xD9B9C50)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_ADDONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD9B9CE0)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEINANIMNAME_OFFSET UNITYSDK_OFFSET(0xD9B9D60)
#define RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEOUTANIMNAME_OFFSET UNITYSDK_OFFSET(0xD9B9DE0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct LuaControllerBridgeAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_BindBtnFunc = 0x60900u;
    static constexpr ::std::uint32_t kStatic_m_BindBtnHoldFunc = 0x60908u;
    static constexpr ::std::uint32_t kStatic_m_BindBtnShortDownClickFunc = 0x60910u;
    static constexpr ::std::uint32_t kStatic_m_AddOnBackPressedCallbackFunc = 0x60918u;
    static constexpr ::std::uint32_t kStatic_m_BindCustomFadeInAnimNameFunc = 0x60920u;
    static constexpr ::std::uint32_t kStatic_m_BindBtnReleaseFunc = 0x60928u;
    static constexpr ::std::uint32_t kStatic_m_BindCustomFadeOutAnimNameFunc = 0x60930u;
    static constexpr ::std::uint32_t kStatic_m_BindRedDotFunc = 0x60938u;
    static constexpr ::std::uintptr_t kRva_RegisterBindBtn = 0xD9B9440u;
    static constexpr ::std::uintptr_t kRva_RegisterBindBtnHold = 0xD9B9490u;
    static constexpr ::std::uintptr_t kRva_RegisterBindBtnShortDownClick = 0xD9B94E0u;
    static constexpr ::std::uintptr_t kRva_RegisterBindBtnRelease = 0xD9B9530u;
    static constexpr ::std::uintptr_t kRva_RegisterBindRedDot = 0xD9B9580u;
    static constexpr ::std::uintptr_t kRva_RegisterAddOnBackPressedCallback = 0xD9B95D0u;
    static constexpr ::std::uintptr_t kRva_RegisterBindCustomFadeInAnimName = 0xD9B9620u;
    static constexpr ::std::uintptr_t kRva_RegisterBindCustomFadeOutAnimName = 0xD9B9670u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9B96C0u;
    static constexpr ::std::uintptr_t kRva_Exit = 0xD9B9720u;
    static constexpr ::std::uintptr_t kRva_SetExitAfterTransition = 0xD9B9810u;
    static constexpr ::std::uintptr_t kRva_NotifyFadeInAnimEnd = 0xD9B9900u;
    static constexpr ::std::uintptr_t kRva_BindBtnToCs = 0xD9B9A40u;
    static constexpr ::std::uintptr_t kRva_BindBtnHoldToCs = 0xD9B9AC0u;
    static constexpr ::std::uintptr_t kRva_BindBtnShortDownClickToCs = 0xD9B9B50u;
    static constexpr ::std::uintptr_t kRva_BindBtnReleaseToCs = 0xD9B9BD0u;
    static constexpr ::std::uintptr_t kRva_BindRedDot = 0xD9B9C50u;
    static constexpr ::std::uintptr_t kRva_AddOnBackPressedCallback = 0xD9B9CE0u;
    static constexpr ::std::uintptr_t kRva_BindCustomFadeInAnimName = 0xD9B9D60u;
    static constexpr ::std::uintptr_t kRva_BindCustomFadeOutAnimName = 0xD9B9DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaControllerBridgeAPI_TypeDefinitionIndex = 87213u;
#pragma pack(push, 1)
class LuaControllerBridgeAPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::B51Racing::LuaBindBtnAction** StaticGet_m_BindBtnFunc() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::LuaBindBtnAction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaControllerBridgeAPI_TypeDefinitionIndex, 0x60900u));
    }
    [[nodiscard]] static ::RPG::Client::B51Racing::LuaBindBtnHoldAction** StaticGet_m_BindBtnHoldFunc() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::LuaBindBtnHoldAction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaControllerBridgeAPI_TypeDefinitionIndex, 0x60908u));
    }
    [[nodiscard]] static ::RPG::Client::B51Racing::LuaBindBtnAction** StaticGet_m_BindBtnShortDownClickFunc() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::LuaBindBtnAction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaControllerBridgeAPI_TypeDefinitionIndex, 0x60910u));
    }
    [[nodiscard]] static ::RPG::Client::B51Racing::LuaAddOnBackPressedCallbackAction** StaticGet_m_AddOnBackPressedCallbackFunc() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::LuaAddOnBackPressedCallbackAction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaControllerBridgeAPI_TypeDefinitionIndex, 0x60918u));
    }
    [[nodiscard]] static ::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction** StaticGet_m_BindCustomFadeInAnimNameFunc() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaControllerBridgeAPI_TypeDefinitionIndex, 0x60920u));
    }
    [[nodiscard]] static ::RPG::Client::B51Racing::LuaBindBtnAction** StaticGet_m_BindBtnReleaseFunc() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::LuaBindBtnAction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaControllerBridgeAPI_TypeDefinitionIndex, 0x60928u));
    }
    [[nodiscard]] static ::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction** StaticGet_m_BindCustomFadeOutAnimNameFunc() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaControllerBridgeAPI_TypeDefinitionIndex, 0x60930u));
    }
    [[nodiscard]] static ::RPG::Client::B51Racing::LuaBindRedDotAction** StaticGet_m_BindRedDotFunc() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::LuaBindRedDotAction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaControllerBridgeAPI_TypeDefinitionIndex, 0x60938u));
    }
    using Fn_RegisterBindBtn = ::System::Void (*)(::RPG::Client::B51Racing::LuaBindBtnAction*, const ::MethodInfo*);
    struct Hook_RegisterBindBtn { static constexpr ::std::uintptr_t rva = 0xD9B9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBindBtn"; using Fn = Fn_RegisterBindBtn; };
    static ::System::Void RegisterBindBtn(::RPG::Client::B51Racing::LuaBindBtnAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaBindBtnAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterBindBtnHold = ::System::Void (*)(::RPG::Client::B51Racing::LuaBindBtnHoldAction*, const ::MethodInfo*);
    struct Hook_RegisterBindBtnHold { static constexpr ::std::uintptr_t rva = 0xD9B9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBindBtnHold"; using Fn = Fn_RegisterBindBtnHold; };
    static ::System::Void RegisterBindBtnHold(::RPG::Client::B51Racing::LuaBindBtnHoldAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaBindBtnHoldAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNHOLD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterBindBtnShortDownClick = ::System::Void (*)(::RPG::Client::B51Racing::LuaBindBtnAction*, const ::MethodInfo*);
    struct Hook_RegisterBindBtnShortDownClick { static constexpr ::std::uintptr_t rva = 0xD9B94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBindBtnShortDownClick"; using Fn = Fn_RegisterBindBtnShortDownClick; };
    static ::System::Void RegisterBindBtnShortDownClick(::RPG::Client::B51Racing::LuaBindBtnAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNSHORTDOWNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaBindBtnAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNSHORTDOWNCLICK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterBindBtnRelease = ::System::Void (*)(::RPG::Client::B51Racing::LuaBindBtnAction*, const ::MethodInfo*);
    struct Hook_RegisterBindBtnRelease { static constexpr ::std::uintptr_t rva = 0xD9B9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBindBtnRelease"; using Fn = Fn_RegisterBindBtnRelease; };
    static ::System::Void RegisterBindBtnRelease(::RPG::Client::B51Racing::LuaBindBtnAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaBindBtnAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDBTNRELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterBindRedDot = ::System::Void (*)(::RPG::Client::B51Racing::LuaBindRedDotAction*, const ::MethodInfo*);
    struct Hook_RegisterBindRedDot { static constexpr ::std::uintptr_t rva = 0xD9B9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBindRedDot"; using Fn = Fn_RegisterBindRedDot; };
    static ::System::Void RegisterBindRedDot(::RPG::Client::B51Racing::LuaBindRedDotAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaBindRedDotAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDREDDOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterAddOnBackPressedCallback = ::System::Void (*)(::RPG::Client::B51Racing::LuaAddOnBackPressedCallbackAction*, const ::MethodInfo*);
    struct Hook_RegisterAddOnBackPressedCallback { static constexpr ::std::uintptr_t rva = 0xD9B95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAddOnBackPressedCallback"; using Fn = Fn_RegisterAddOnBackPressedCallback; };
    static ::System::Void RegisterAddOnBackPressedCallback(::RPG::Client::B51Racing::LuaAddOnBackPressedCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERADDONBACKPRESSEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaAddOnBackPressedCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERADDONBACKPRESSEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterBindCustomFadeInAnimName = ::System::Void (*)(::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction*, const ::MethodInfo*);
    struct Hook_RegisterBindCustomFadeInAnimName { static constexpr ::std::uintptr_t rva = 0xD9B9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBindCustomFadeInAnimName"; using Fn = Fn_RegisterBindCustomFadeInAnimName; };
    static ::System::Void RegisterBindCustomFadeInAnimName(::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEINANIMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEINANIMNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterBindCustomFadeOutAnimName = ::System::Void (*)(::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction*, const ::MethodInfo*);
    struct Hook_RegisterBindCustomFadeOutAnimName { static constexpr ::std::uintptr_t rva = 0xD9B9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBindCustomFadeOutAnimName"; using Fn = Fn_RegisterBindCustomFadeOutAnimName; };
    static ::System::Void RegisterBindCustomFadeOutAnimName(::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEOUTANIMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaBindCustomFadeAnimNameAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_REGISTERBINDCUSTOMFADEOUTANIMNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9B96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    static ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_DISPOSE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xD9B9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    static ::System::Void Exit(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_EXIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetExitAfterTransition = ::System::Void (*)(::XLua::LuaTable*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xD9B9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExitAfterTransition"; using Fn = Fn_SetExitAfterTransition; };
    static ::System::Void SetExitAfterTransition(::XLua::LuaTable* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_SETEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_SETEXITAFTERTRANSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NotifyFadeInAnimEnd = ::System::Void (*)(::RPG::Client::B51Racing::LuaControllerHandle*, const ::MethodInfo*);
    struct Hook_NotifyFadeInAnimEnd { static constexpr ::std::uintptr_t rva = 0xD9B9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyFadeInAnimEnd"; using Fn = Fn_NotifyFadeInAnimEnd; };
    static ::System::Void NotifyFadeInAnimEnd(::RPG::Client::B51Racing::LuaControllerHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_NOTIFYFADEINANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::B51Racing::LuaControllerHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_NOTIFYFADEINANIMEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BindBtnToCs = ::System::Void (*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindBtnToCs { static constexpr ::std::uintptr_t rva = 0xD9B9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBtnToCs"; using Fn = Fn_BindBtnToCs; };
    static ::System::Void BindBtnToCs(::XLua::LuaTable* a1, ::UnityEngine::UI::Button* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNTOCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNTOCS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindBtnHoldToCs = ::System::Void (*)(::XLua::LuaTable*, ::UnityEngine::GameObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindBtnHoldToCs { static constexpr ::std::uintptr_t rva = 0xD9B9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBtnHoldToCs"; using Fn = Fn_BindBtnHoldToCs; };
    static ::System::Void BindBtnHoldToCs(::XLua::LuaTable* a1, ::UnityEngine::GameObject* a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNHOLDTOCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::UnityEngine::GameObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNHOLDTOCS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BindBtnShortDownClickToCs = ::System::Void (*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindBtnShortDownClickToCs { static constexpr ::std::uintptr_t rva = 0xD9B9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBtnShortDownClickToCs"; using Fn = Fn_BindBtnShortDownClickToCs; };
    static ::System::Void BindBtnShortDownClickToCs(::XLua::LuaTable* a1, ::UnityEngine::UI::Button* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNSHORTDOWNCLICKTOCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNSHORTDOWNCLICKTOCS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindBtnReleaseToCs = ::System::Void (*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindBtnReleaseToCs { static constexpr ::std::uintptr_t rva = 0xD9B9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBtnReleaseToCs"; using Fn = Fn_BindBtnReleaseToCs; };
    static ::System::Void BindBtnReleaseToCs(::XLua::LuaTable* a1, ::UnityEngine::UI::Button* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNRELEASETOCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDBTNRELEASETOCS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindRedDot = ::System::Void (*)(::XLua::LuaTable*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BindRedDot { static constexpr ::std::uintptr_t rva = 0xD9B9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindRedDot"; using Fn = Fn_BindRedDot; };
    static ::System::Void BindRedDot(::XLua::LuaTable* a1, ::System::String* a2, ::Il2CppObject* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDREDDOT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddOnBackPressedCallback = ::System::Void (*)(::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddOnBackPressedCallback { static constexpr ::std::uintptr_t rva = 0xD9B9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnBackPressedCallback"; using Fn = Fn_AddOnBackPressedCallback; };
    static ::System::Void AddOnBackPressedCallback(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_ADDONBACKPRESSEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_ADDONBACKPRESSEDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BindCustomFadeInAnimName = ::System::Void (*)(::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindCustomFadeInAnimName { static constexpr ::std::uintptr_t rva = 0xD9B9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCustomFadeInAnimName"; using Fn = Fn_BindCustomFadeInAnimName; };
    static ::System::Void BindCustomFadeInAnimName(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEINANIMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEINANIMNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BindCustomFadeOutAnimName = ::System::Void (*)(::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindCustomFadeOutAnimName { static constexpr ::std::uintptr_t rva = 0xD9B9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCustomFadeOutAnimName"; using Fn = Fn_BindCustomFadeOutAnimName; };
    static ::System::Void BindCustomFadeOutAnimName(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEOUTANIMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_LUACONTROLLERBRIDGEAPI_BINDCUSTOMFADEOUTANIMNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaControllerBridgeAPI) == 0x10, "LuaControllerBridgeAPI size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
