#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGTABLEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDD306F0)
#define RPG_CLIENT_CHENLINGTABLEVIEW_GET_CURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xDD2FA90)
#define RPG_CLIENT_CHENLINGTABLEVIEW_SET_CURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xDD2FAA0)
#define RPG_CLIENT_CHENLINGTABLEVIEW_SWITCHAUDIOLISTENER_OFFSET UNITYSDK_OFFSET(0xDD2FAB0)
#define RPG_CLIENT_CHENLINGTABLEVIEW_RESETAUDIOLISTENER_OFFSET UNITYSDK_OFFSET(0xDD2FBD0)
#define RPG_CLIENT_CHENLINGTABLEVIEW_SWITCHSCENE_OFFSET UNITYSDK_OFFSET(0xDD2FD30)
#define RPG_CLIENT_CHENLINGTABLEVIEW_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDD30040)
#define RPG_CLIENT_CHENLINGTABLEVIEW_ONUISCREENSIZECHANGE_OFFSET UNITYSDK_OFFSET(0xDD305A0)

namespace RPG::Client {
namespace offsets {
struct ChenLingTableView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75761u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrepareScene = 0x18u;
    static constexpr ::std::size_t kField_m_BattleScene = 0x20u;
    static constexpr ::std::size_t kField_m_AudioListener = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentScene_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD306F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentScene = 0xDD2FA90u;
    static constexpr ::std::uintptr_t kRva_set_CurrentScene = 0xDD2FAA0u;
    static constexpr ::std::uintptr_t kRva_SwitchAudioListener = 0xDD2FAB0u;
    static constexpr ::std::uintptr_t kRva_ResetAudioListener = 0xDD2FBD0u;
    static constexpr ::std::uintptr_t kRva_SwitchScene = 0xDD2FD30u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDD30040u;
    static constexpr ::std::uintptr_t kRva_OnUIScreenSizeChange = 0xDD305A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingTableView_TypeDefinitionIndex = 75761u;
#pragma pack(push, 1)
class ChenLingTableView : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ChenLingTablePrepareScene* m_PrepareScene; // 0x18
    ::RPG::Client::ChenLingTableBattleScene* m_BattleScene; // 0x20
    ::UnityEngine::Transform* m_AudioListener; // 0x28
    ::RPG::Client::ChenLingTableScene* m_CurrentScene_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD306F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentScene = ::RPG::Client::ChenLingTableScene* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentScene { static constexpr ::std::uintptr_t rva = 0xDD2FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentScene"; using Fn = Fn_get_CurrentScene; };
    ::RPG::Client::ChenLingTableScene* get_CurrentScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEVIEW_GET_CURRENTSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingTableScene* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEVIEW_GET_CURRENTSCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentScene = ::System::Void (*)(void*, ::RPG::Client::ChenLingTableScene*, const ::MethodInfo*);
    struct Hook_set_CurrentScene { static constexpr ::std::uintptr_t rva = 0xDD2FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentScene"; using Fn = Fn_set_CurrentScene; };
    ::System::Void set_CurrentScene(::RPG::Client::ChenLingTableScene* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEVIEW_SET_CURRENTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingTableScene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEVIEW_SET_CURRENTSCENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchAudioListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchAudioListener { static constexpr ::std::uintptr_t rva = 0xDD2FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchAudioListener"; using Fn = Fn_SwitchAudioListener; };
    ::System::Void SwitchAudioListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEVIEW_SWITCHAUDIOLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEVIEW_SWITCHAUDIOLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAudioListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAudioListener { static constexpr ::std::uintptr_t rva = 0xDD2FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAudioListener"; using Fn = Fn_ResetAudioListener; };
    ::System::Void ResetAudioListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEVIEW_RESETAUDIOLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEVIEW_RESETAUDIOLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchScene = ::System::Void (*)(void*, ::RPG::Client::ChenLingTableSceneType, const ::MethodInfo*);
    struct Hook_SwitchScene { static constexpr ::std::uintptr_t rva = 0xDD2FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchScene"; using Fn = Fn_SwitchScene; };
    ::System::Void SwitchScene(::RPG::Client::ChenLingTableSceneType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEVIEW_SWITCHSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingTableSceneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEVIEW_SWITCHSCENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDD30040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEVIEW_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEVIEW_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUIScreenSizeChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUIScreenSizeChange { static constexpr ::std::uintptr_t rva = 0xDD305A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUIScreenSizeChange"; using Fn = Fn_OnUIScreenSizeChange; };
    ::System::Void OnUIScreenSizeChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEVIEW_ONUISCREENSIZECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEVIEW_ONUISCREENSIZECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingTableView) == 0x38, "ChenLingTableView size mismatch");
static_assert(offsetof(ChenLingTableView, m_PrepareScene) == 0x18, "ChenLingTableView.m_PrepareScene offset mismatch");
static_assert(offsetof(ChenLingTableView, m_BattleScene) == 0x20, "ChenLingTableView.m_BattleScene offset mismatch");
static_assert(offsetof(ChenLingTableView, m_AudioListener) == 0x28, "ChenLingTableView.m_AudioListener offset mismatch");
static_assert(offsetof(ChenLingTableView, m_CurrentScene_k_u_BackingField) == 0x30, "ChenLingTableView.m_CurrentScene_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
