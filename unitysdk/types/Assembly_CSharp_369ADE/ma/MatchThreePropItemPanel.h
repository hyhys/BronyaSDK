#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE9BE9F0)
#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_GET_ONBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xE9BE5C0)
#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SET_ONBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xE9BE5D0)
#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_GET_PROPINFO_OFFSET UNITYSDK_OFFSET(0xE9BE5E0)
#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SET_PROPINFO_OFFSET UNITYSDK_OFFSET(0xE9BE5F0)
#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_AWAKE_OFFSET UNITYSDK_OFFSET(0xE9BE600)
#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_INIT_OFFSET UNITYSDK_OFFSET(0xE9BE740)
#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE9BE790)
#define RPG_CLIENT_MATCHTHREEPROPITEMPANEL_AOCANOGJPDC_OFFSET UNITYSDK_OFFSET(0xE9BE990)

namespace RPG::Client {
namespace offsets {
struct MatchThreePropItemPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69092u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconImage = 0x18u;
    static constexpr ::std::size_t kField_IconBan = 0x20u;
    static constexpr ::std::size_t kField_NumText = 0x28u;
    static constexpr ::std::size_t kField_Button = 0x30u;
    static constexpr ::std::size_t kField_m_OnButtonClick_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PropInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9BE9F0u;
    static constexpr ::std::uintptr_t kRva_get_OnButtonClick = 0xE9BE5C0u;
    static constexpr ::std::uintptr_t kRva_set_OnButtonClick = 0xE9BE5D0u;
    static constexpr ::std::uintptr_t kRva_get_PropInfo = 0xE9BE5E0u;
    static constexpr ::std::uintptr_t kRva_set_PropInfo = 0xE9BE5F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE9BE600u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9BE740u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xE9BE790u;
    static constexpr ::std::uintptr_t kRva_AOCANOGJPDC = 0xE9BE990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePropItemPanel_TypeDefinitionIndex = 69092u;
#pragma pack(push, 1)
class MatchThreePropItemPanel : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Image* IconImage; // 0x18
    ::UnityEngine::UI::Image* IconBan; // 0x20
    ::RPG::Client::LocalizedText* NumText; // 0x28
    ::UnityEngine::UI::Button* Button; // 0x30
    ::System::Action* m_OnButtonClick_k_u_BackingField; // 0x38
    ::RPG::Client::MatchThreeGameProp* m_PropInfo_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9BE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnButtonClick = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnButtonClick { static constexpr ::std::uintptr_t rva = 0xE9BE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnButtonClick"; using Fn = Fn_get_OnButtonClick; };
    ::System::Action* get_OnButtonClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_GET_ONBUTTONCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_GET_ONBUTTONCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnButtonClick = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnButtonClick { static constexpr ::std::uintptr_t rva = 0xE9BE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnButtonClick"; using Fn = Fn_set_OnButtonClick; };
    ::System::Void set_OnButtonClick(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SET_ONBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SET_ONBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropInfo = ::RPG::Client::MatchThreeGameProp* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropInfo { static constexpr ::std::uintptr_t rva = 0xE9BE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropInfo"; using Fn = Fn_get_PropInfo; };
    ::RPG::Client::MatchThreeGameProp* get_PropInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_GET_PROPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGameProp* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_GET_PROPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropInfo = ::System::Void (*)(void*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*);
    struct Hook_set_PropInfo { static constexpr ::std::uintptr_t rva = 0xE9BE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropInfo"; using Fn = Fn_set_PropInfo; };
    ::System::Void set_PropInfo(::RPG::Client::MatchThreeGameProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SET_PROPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SET_PROPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE9BE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9BE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::MatchThreeGameProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xE9BE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOCANOGJPDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOCANOGJPDC { static constexpr ::std::uintptr_t rva = 0xE9BE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCANOGJPDC"; using Fn = Fn_AOCANOGJPDC; };
    ::System::Void AOCANOGJPDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPROPITEMPANEL_AOCANOGJPDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPROPITEMPANEL_AOCANOGJPDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePropItemPanel) == 0x48, "MatchThreePropItemPanel size mismatch");
static_assert(offsetof(MatchThreePropItemPanel, IconImage) == 0x18, "MatchThreePropItemPanel.IconImage offset mismatch");
static_assert(offsetof(MatchThreePropItemPanel, IconBan) == 0x20, "MatchThreePropItemPanel.IconBan offset mismatch");
static_assert(offsetof(MatchThreePropItemPanel, NumText) == 0x28, "MatchThreePropItemPanel.NumText offset mismatch");
static_assert(offsetof(MatchThreePropItemPanel, Button) == 0x30, "MatchThreePropItemPanel.Button offset mismatch");
static_assert(offsetof(MatchThreePropItemPanel, m_OnButtonClick_k_u_BackingField) == 0x38, "MatchThreePropItemPanel.m_OnButtonClick_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreePropItemPanel, m_PropInfo_k_u_BackingField) == 0x40, "MatchThreePropItemPanel.m_PropInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
