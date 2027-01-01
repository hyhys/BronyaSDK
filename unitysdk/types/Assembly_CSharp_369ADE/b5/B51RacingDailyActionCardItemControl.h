#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD993750)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0xD992B60)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0xD992B70)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GET_ONCARDSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD992B80)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SET_ONCARDSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD992B90)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD992BA0)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD992CE0)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETCARDDESCTEXTIDBYICONCOUNT_OFFSET UNITYSDK_OFFSET(0xD993370)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETCARDBGSTATEBYICONCOUNT_OFFSET UNITYSDK_OFFSET(0xD993450)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9934E0)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD993650)
#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONCARDCLICK_OFFSET UNITYSDK_OFFSET(0xD9936F0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDailyActionCardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87275u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OnCardSelectCallback_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ValueIconListControl = 0x50u;
    static constexpr ::std::size_t kField_m_NameText = 0x58u;
    static constexpr ::std::size_t kField_m_DescText = 0x60u;
    static constexpr ::std::size_t kField_m_RootStateCtrl = 0x68u;
    static constexpr ::std::size_t kField_m_BGImgCtrl = 0x70u;
    static constexpr ::std::size_t kField_m_RootBtn = 0x78u;
    static constexpr ::std::size_t kField_m_NaviBtn = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD993750u;
    static constexpr ::std::uintptr_t kRva_get_CardIndex = 0xD992B60u;
    static constexpr ::std::uintptr_t kRva_set_CardIndex = 0xD992B70u;
    static constexpr ::std::uintptr_t kRva_get_OnCardSelectCallback = 0xD992B80u;
    static constexpr ::std::uintptr_t kRva_set_OnCardSelectCallback = 0xD992B90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD992BA0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD992CE0u;
    static constexpr ::std::uintptr_t kRva_m_GetCardDescTextIDByIconCount = 0xD993370u;
    static constexpr ::std::uintptr_t kRva_m_GetCardBGStateByIconCount = 0xD993450u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9934E0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD993650u;
    static constexpr ::std::uintptr_t kRva_m_OnCardClick = 0xD9936F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDailyActionCardItemControl_TypeDefinitionIndex = 87275u;
#pragma pack(push, 1)
class B51RacingDailyActionCardItemControl : public ::Sofa::BaseSofaControl {
public:
    ::System::Int32 m_CardIndex_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppObject* m_OnCardSelectCallback_k_u_BackingField; // 0x48
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListControl* m_ValueIconListControl; // 0x50
    ::RPG::Client::LocalizedText* m_NameText; // 0x58
    ::RPG::Client::LocalizedText* m_DescText; // 0x60
    ::RPG::Client::UIStateCtrl* m_RootStateCtrl; // 0x68
    ::RPG::Client::UIStateCtrl* m_BGImgCtrl; // 0x70
    ::RPG::Client::AnimatorButton* m_RootBtn; // 0x78
    ::RPG::UINavigation::UINavigationButton* m_NaviBtn; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD993750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardIndex { static constexpr ::std::uintptr_t rva = 0xD992B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardIndex"; using Fn = Fn_get_CardIndex; };
    ::System::Int32 get_CardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GET_CARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GET_CARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CardIndex { static constexpr ::std::uintptr_t rva = 0xD992B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardIndex"; using Fn = Fn_set_CardIndex; };
    ::System::Void set_CardIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SET_CARDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SET_CARDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnCardSelectCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCardSelectCallback { static constexpr ::std::uintptr_t rva = 0xD992B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCardSelectCallback"; using Fn = Fn_get_OnCardSelectCallback; };
    ::Il2CppObject* get_OnCardSelectCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GET_ONCARDSELECTCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GET_ONCARDSELECTCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnCardSelectCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnCardSelectCallback { static constexpr ::std::uintptr_t rva = 0xD992B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnCardSelectCallback"; using Fn = Fn_set_OnCardSelectCallback; };
    ::System::Void set_OnCardSelectCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SET_ONCARDSELECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SET_ONCARDSELECTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD992BA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD992CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCardDescTextIDByIconCount = ::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetCardDescTextIDByIconCount { static constexpr ::std::uintptr_t rva = 0xD993370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardDescTextIDByIconCount"; using Fn = Fn_m_GetCardDescTextIDByIconCount; };
    ::RPG::Client::TextID m_GetCardDescTextIDByIconCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETCARDDESCTEXTIDBYICONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETCARDDESCTEXTIDBYICONCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCardBGStateByIconCount = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetCardBGStateByIconCount { static constexpr ::std::uintptr_t rva = 0xD993450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardBGStateByIconCount"; using Fn = Fn_m_GetCardBGStateByIconCount; };
    ::System::String* m_GetCardBGStateByIconCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETCARDBGSTATEBYICONCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETCARDBGSTATEBYICONCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9934E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD993650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCardClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCardClick { static constexpr ::std::uintptr_t rva = 0xD9936F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCardClick"; using Fn = Fn_m_OnCardClick; };
    ::System::Void m_OnCardClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONCARDCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMCONTROL_ONCARDCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDailyActionCardItemControl) == 0x88, "B51RacingDailyActionCardItemControl size mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_CardIndex_k_u_BackingField) == 0x40, "B51RacingDailyActionCardItemControl.m_CardIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_OnCardSelectCallback_k_u_BackingField) == 0x48, "B51RacingDailyActionCardItemControl.m_OnCardSelectCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_ValueIconListControl) == 0x50, "B51RacingDailyActionCardItemControl.m_ValueIconListControl offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_NameText) == 0x58, "B51RacingDailyActionCardItemControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_DescText) == 0x60, "B51RacingDailyActionCardItemControl.m_DescText offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_RootStateCtrl) == 0x68, "B51RacingDailyActionCardItemControl.m_RootStateCtrl offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_BGImgCtrl) == 0x70, "B51RacingDailyActionCardItemControl.m_BGImgCtrl offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_RootBtn) == 0x78, "B51RacingDailyActionCardItemControl.m_RootBtn offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemControl, m_NaviBtn) == 0x80, "B51RacingDailyActionCardItemControl.m_NaviBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
