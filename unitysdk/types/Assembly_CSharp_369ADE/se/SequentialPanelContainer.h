#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D3610)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GET_OFFSET UNITYSDK_OFFSET(0xF4D21B0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF4D2250)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF4D22A0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_SETPANELLOADROOT_OFFSET UNITYSDK_OFFSET(0xF4D2380)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CLEARPANELPOOL_OFFSET UNITYSDK_OFFSET(0xF4D23D0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_REGISTERPANELPOOL_OFFSET UNITYSDK_OFFSET(0xF4D2420)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ADDPANEL_OFFSET UNITYSDK_OFFSET(0xF4D24E0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_REMOVEPANEL_OFFSET UNITYSDK_OFFSET(0xF4D27B0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ACQUIREPANEL_OFFSET UNITYSDK_OFFSET(0xF4D2850)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CONTAINSPANEL_OFFSET UNITYSDK_OFFSET(0xF4D28E0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_HIDEALLPANELS_OFFSET UNITYSDK_OFFSET(0xF4D29A0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_HIDEPANELTOINDEX_OFFSET UNITYSDK_OFFSET(0xF4D29F0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_UPDATEPANELPOSITIONS_OFFSET UNITYSDK_OFFSET(0xF4D2320)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GETALLPANELS_OFFSET UNITYSDK_OFFSET(0xF4D35D0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GET_TOPPANEL_OFFSET UNITYSDK_OFFSET(0xF4D25F0)

namespace RPG::Client::SequentialPanelContainer {
namespace offsets {
struct SequentialPanelContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78150u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PanelLoadRoot = 0x18u;
    static constexpr ::std::size_t kField_AnchorInfo = 0x20u;
    static constexpr ::std::size_t kField_m_PanelItems = 0x28u;
    static constexpr ::std::size_t kField_m_LayoutManager = 0x30u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D3610u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF4D21B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF4D2250u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF4D22A0u;
    static constexpr ::std::uintptr_t kRva_SetPanelLoadRoot = 0xF4D2380u;
    static constexpr ::std::uintptr_t kRva_ClearPanelPool = 0xF4D23D0u;
    static constexpr ::std::uintptr_t kRva_RegisterPanelPool = 0xF4D2420u;
    static constexpr ::std::uintptr_t kRva_AddPanel = 0xF4D24E0u;
    static constexpr int kSlot_AddPanel = 4;
    static constexpr ::std::uintptr_t kRva_RemovePanel = 0xF4D27B0u;
    static constexpr int kSlot_RemovePanel = 5;
    static constexpr ::std::uintptr_t kRva_AcquirePanel = 0xF4D2850u;
    static constexpr ::std::uintptr_t kRva_ContainsPanel = 0xF4D28E0u;
    static constexpr ::std::uintptr_t kRva_HideAllPanels = 0xF4D29A0u;
    static constexpr ::std::uintptr_t kRva_HidePanelToIndex = 0xF4D29F0u;
    static constexpr ::std::uintptr_t kRva_UpdatePanelPositions = 0xF4D2320u;
    static constexpr int kSlot_UpdatePanelPositions = 6;
    static constexpr ::std::uintptr_t kRva_GetAllPanels = 0xF4D35D0u;
    static constexpr ::std::uintptr_t kRva_get_u_TopPanel = 0xF4D25F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequentialPanelContainer_TypeDefinitionIndex = 78150u;
#pragma pack(push, 1)
class SequentialPanelContainer : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* m_PanelLoadRoot; // 0x18
    ::RPG::Client::SequentialPanelContainer::SequentialPanelAnchorInfo* AnchorInfo; // 0x20
    ::Il2CppList<::RPG::Client::SequentialPanelContainer::SequentialPanelItem*>* m_PanelItems; // 0x28
    ::RPG::Client::SequentialPanelContainer::SequentialPanelLayoutManager* m_LayoutManager; // 0x30
    ::IONGFDBBCIF* m_PoolMgr; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::SequentialPanelContainer::SequentialPanelContainer* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF4D21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::SequentialPanelContainer::SequentialPanelContainer* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SequentialPanelContainer::SequentialPanelContainer* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF4D2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF4D22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPanelLoadRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetPanelLoadRoot { static constexpr ::std::uintptr_t rva = 0xF4D2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPanelLoadRoot"; using Fn = Fn_SetPanelLoadRoot; };
    ::System::Void SetPanelLoadRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_SETPANELLOADROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_SETPANELLOADROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPanelPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPanelPool { static constexpr ::std::uintptr_t rva = 0xF4D23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPanelPool"; using Fn = Fn_ClearPanelPool; };
    ::System::Void ClearPanelPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CLEARPANELPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CLEARPANELPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterPanelPool = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterPanelPool { static constexpr ::std::uintptr_t rva = 0xF4D2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPanelPool"; using Fn = Fn_RegisterPanelPool; };
    ::System::Void RegisterPanelPool(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_REGISTERPANELPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_REGISTERPANELPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPanel = ::System::Void (*)(void*, ::RPG::Client::SequentialPanelContainer::SequentialPanelItem*, const ::MethodInfo*);
    struct Hook_AddPanel { static constexpr ::std::uintptr_t rva = 0xF4D24E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AddPanel"; using Fn = Fn_AddPanel; };
    ::System::Void AddPanel(::RPG::Client::SequentialPanelContainer::SequentialPanelItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ADDPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SequentialPanelContainer::SequentialPanelItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ADDPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddPanel(::RPG::Client::SequentialPanelContainer::SequentialPanelItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RemovePanel = ::System::Void (*)(void*, ::RPG::Client::SequentialPanelContainer::SequentialPanelItem*, const ::MethodInfo*);
    struct Hook_RemovePanel { static constexpr ::std::uintptr_t rva = 0xF4D27B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RemovePanel"; using Fn = Fn_RemovePanel; };
    ::System::Void RemovePanel(::RPG::Client::SequentialPanelContainer::SequentialPanelItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_REMOVEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SequentialPanelContainer::SequentialPanelItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_REMOVEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemovePanel(::RPG::Client::SequentialPanelContainer::SequentialPanelItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AcquirePanel = ::RPG::Client::SequentialPanelContainer::SequentialPanelItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AcquirePanel { static constexpr ::std::uintptr_t rva = 0xF4D2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquirePanel"; using Fn = Fn_AcquirePanel; };
    ::RPG::Client::SequentialPanelContainer::SequentialPanelItem* AcquirePanel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ACQUIREPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SequentialPanelContainer::SequentialPanelItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_ACQUIREPANEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsPanel = ::System::Boolean (*)(void*, ::RPG::Client::SequentialPanelContainer::IPanelItem*, const ::MethodInfo*);
    struct Hook_ContainsPanel { static constexpr ::std::uintptr_t rva = 0xF4D28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsPanel"; using Fn = Fn_ContainsPanel; };
    ::System::Boolean ContainsPanel(::RPG::Client::SequentialPanelContainer::IPanelItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CONTAINSPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SequentialPanelContainer::IPanelItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_CONTAINSPANEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideAllPanels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAllPanels { static constexpr ::std::uintptr_t rva = 0xF4D29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllPanels"; using Fn = Fn_HideAllPanels; };
    ::System::Void HideAllPanels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_HIDEALLPANELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_HIDEALLPANELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HidePanelToIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HidePanelToIndex { static constexpr ::std::uintptr_t rva = 0xF4D29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePanelToIndex"; using Fn = Fn_HidePanelToIndex; };
    ::System::Void HidePanelToIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_HIDEPANELTOINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_HIDEPANELTOINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePanelPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePanelPositions { static constexpr ::std::uintptr_t rva = 0xF4D2320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdatePanelPositions"; using Fn = Fn_UpdatePanelPositions; };
    ::System::Void UpdatePanelPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_UPDATEPANELPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_UPDATEPANELPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePanelPositions() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAllPanels = ::Il2CppList<::RPG::Client::SequentialPanelContainer::SequentialPanelItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPanels { static constexpr ::std::uintptr_t rva = 0xF4D35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPanels"; using Fn = Fn_GetAllPanels; };
    ::Il2CppList<::RPG::Client::SequentialPanelContainer::SequentialPanelItem*>* GetAllPanels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GETALLPANELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SequentialPanelContainer::SequentialPanelItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GETALLPANELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_TopPanel = ::RPG::Client::SequentialPanelContainer::SequentialPanelItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TopPanel { static constexpr ::std::uintptr_t rva = 0xF4D25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TopPanel"; using Fn = Fn_get_u_TopPanel; };
    ::RPG::Client::SequentialPanelContainer::SequentialPanelItem* get_u_TopPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GET_TOPPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SequentialPanelContainer::SequentialPanelItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELCONTAINER_GET_TOPPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequentialPanelContainer) == 0x40, "SequentialPanelContainer size mismatch");
static_assert(offsetof(SequentialPanelContainer, m_PanelLoadRoot) == 0x18, "SequentialPanelContainer.m_PanelLoadRoot offset mismatch");
static_assert(offsetof(SequentialPanelContainer, AnchorInfo) == 0x20, "SequentialPanelContainer.AnchorInfo offset mismatch");
static_assert(offsetof(SequentialPanelContainer, m_PanelItems) == 0x28, "SequentialPanelContainer.m_PanelItems offset mismatch");
static_assert(offsetof(SequentialPanelContainer, m_LayoutManager) == 0x30, "SequentialPanelContainer.m_LayoutManager offset mismatch");
static_assert(offsetof(SequentialPanelContainer, m_PoolMgr) == 0x38, "SequentialPanelContainer.m_PoolMgr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SequentialPanelContainer
