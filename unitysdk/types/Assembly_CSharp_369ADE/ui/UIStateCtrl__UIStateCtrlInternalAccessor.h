#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF8AA890)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_PLAYASSUBSTATE_OFFSET UNITYSDK_OFFSET(0xF8AA900)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GETSTATEDATABYSTATENAME_OFFSET UNITYSDK_OFFSET(0xF8AAA20)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_TRYUPDATESTATUSOFCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xF8AAA80)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_STATEDATAS_OFFSET UNITYSDK_OFFSET(0xF8AAAD0)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0xF8AAAF0)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTSTATEDATA_OFFSET UNITYSDK_OFFSET(0xF8AAB10)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTSTATUS_OFFSET UNITYSDK_OFFSET(0xF8AAB70)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTPLAYTIME_OFFSET UNITYSDK_OFFSET(0xF8AABD0)
#define RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_PARENTUISTATECTRL_OFFSET UNITYSDK_OFFSET(0xF8AAC30)

namespace RPG::Client {
namespace offsets {
struct UIStateCtrl__UIStateCtrlInternalAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72274u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIStateCtrl = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8AA890u;
    static constexpr ::std::uintptr_t kRva_PlayAsSubState = 0xF8AA900u;
    static constexpr ::std::uintptr_t kRva_GetStateDataByStateName = 0xF8AAA20u;
    static constexpr ::std::uintptr_t kRva_TryUpdateStatusOfCurrentState = 0xF8AAA80u;
    static constexpr ::std::uintptr_t kRva_get_StateDatas = 0xF8AAAD0u;
    static constexpr ::std::uintptr_t kRva_get_AssetLoader = 0xF8AAAF0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStateData = 0xF8AAB10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStatus = 0xF8AAB70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlayTime = 0xF8AABD0u;
    static constexpr ::std::uintptr_t kRva_get_ParentUIStateCtrl = 0xF8AAC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIStateCtrl__UIStateCtrlInternalAccessor_TypeDefinitionIndex = 72274u;
#pragma pack(push, 1)
class UIStateCtrl__UIStateCtrlInternalAccessor : public ::Il2CppObject {
public:
    ::RPG::Client::UIStateCtrl* m_UIStateCtrl; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8AA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAsSubState = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Action*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_PlayAsSubState { static constexpr ::std::uintptr_t rva = 0xF8AA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAsSubState"; using Fn = Fn_PlayAsSubState; };
    ::System::Void PlayAsSubState(::System::String* a1, ::System::Boolean a2, ::System::Action* a3, ::RPG::Client::UIStateCtrl* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_PLAYASSUBSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Action*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_PLAYASSUBSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetStateDataByStateName = ::RPG::Client::UI::UIStateCtrl::StateData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetStateDataByStateName { static constexpr ::std::uintptr_t rva = 0xF8AAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateDataByStateName"; using Fn = Fn_GetStateDataByStateName; };
    ::RPG::Client::UI::UIStateCtrl::StateData* GetStateDataByStateName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GETSTATEDATABYSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI::UIStateCtrl::StateData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GETSTATEDATABYSTATENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUpdateStatusOfCurrentState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUpdateStatusOfCurrentState { static constexpr ::std::uintptr_t rva = 0xF8AAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateStatusOfCurrentState"; using Fn = Fn_TryUpdateStatusOfCurrentState; };
    ::System::Void TryUpdateStatusOfCurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_TRYUPDATESTATUSOFCURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_TRYUPDATESTATUSOFCURRENTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateDatas = ::Il2CppList<::RPG::Client::UI::UIStateCtrl::StateData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateDatas { static constexpr ::std::uintptr_t rva = 0xF8AAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateDatas"; using Fn = Fn_get_StateDatas; };
    ::Il2CppList<::RPG::Client::UI::UIStateCtrl::StateData*>* get_StateDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_STATEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::UI::UIStateCtrl::StateData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_STATEDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetLoader = ::EKOGCACGADH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetLoader { static constexpr ::std::uintptr_t rva = 0xF8AAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetLoader"; using Fn = Fn_get_AssetLoader; };
    ::EKOGCACGADH* get_AssetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_ASSETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKOGCACGADH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_ASSETLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStateData = ::RPG::Client::UI::UIStateCtrl::StateData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStateData { static constexpr ::std::uintptr_t rva = 0xF8AAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStateData"; using Fn = Fn_get_CurrentStateData; };
    ::RPG::Client::UI::UIStateCtrl::StateData* get_CurrentStateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTSTATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI::UIStateCtrl::StateData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTSTATEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStatus = ::RPG::Client::UIStateCtrlStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStatus { static constexpr ::std::uintptr_t rva = 0xF8AAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStatus"; using Fn = Fn_get_CurrentStatus; };
    ::RPG::Client::UIStateCtrlStatus get_CurrentStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrlStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPlayTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlayTime { static constexpr ::std::uintptr_t rva = 0xF8AABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlayTime"; using Fn = Fn_get_CurrentPlayTime; };
    ::System::Single get_CurrentPlayTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTPLAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_CURRENTPLAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentUIStateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentUIStateCtrl { static constexpr ::std::uintptr_t rva = 0xF8AAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentUIStateCtrl"; using Fn = Fn_get_ParentUIStateCtrl; };
    ::RPG::Client::UIStateCtrl* get_ParentUIStateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_PARENTUISTATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UISTATECTRLINTERNALACCESSOR_GET_PARENTUISTATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIStateCtrl__UIStateCtrlInternalAccessor) == 0x18, "UIStateCtrl__UIStateCtrlInternalAccessor size mismatch");
static_assert(offsetof(UIStateCtrl__UIStateCtrlInternalAccessor, m_UIStateCtrl) == 0x10, "UIStateCtrl__UIStateCtrlInternalAccessor.m_UIStateCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
