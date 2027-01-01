#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialNode__NodePlatform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define TUTORIALNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xFED33A0)
#define TUTORIALNODE_SHOWREGISTERID_OFFSET UNITYSDK_OFFSET(0xFED1ED0)
#define TUTORIALNODE_COPYTO_OFFSET UNITYSDK_OFFSET(0xFED2040)
#define TUTORIALNODE_GETSHOWREGISTERID_OFFSET UNITYSDK_OFFSET(0xFED20C0)
#define TUTORIALNODE_ITUTORIALNODE_CANBEREPLACEDBY_OFFSET UNITYSDK_OFFSET(0xFED2100)
#define TUTORIALNODE_ITUTORIALNODE_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFED2530)
#define TUTORIALNODE_TRYREGISTER_OFFSET UNITYSDK_OFFSET(0xFED2580)
#define TUTORIALNODE_FORCEREGISTER_OFFSET UNITYSDK_OFFSET(0xFED28E0)
#define TUTORIALNODE_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xFED2A60)
#define TUTORIALNODE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xFED2BA0)
#define TUTORIALNODE_CLEAR_OFFSET UNITYSDK_OFFSET(0xFED2DC0)
#define TUTORIALNODE_SETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xFED2CB0)
#define TUTORIALNODE_START_OFFSET UNITYSDK_OFFSET(0xFED2E10)
#define TUTORIALNODE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFED2FF0)
#define TUTORIALNODE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFED3200)
#define TUTORIALNODE_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xFED3250)
#define TUTORIALNODE_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xFED32A0)
#define TUTORIALNODE_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xFED32E0)
#define TUTORIALNODE_SHOULDREGISTER_OFFSET UNITYSDK_OFFSET(0xFED2710)
#define TUTORIALNODE_CHECKPLATFORM_OFFSET UNITYSDK_OFFSET(0xFED3330)
#define TUTORIALNODE_CONSTRUCTID_OFFSET UNITYSDK_OFFSET(0xFED1FA0)
#define TUTORIALNODE_ISVALID_OFFSET UNITYSDK_OFFSET(0xFED2420)

namespace offsets {
struct TutorialNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49113u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::size_t kField_IsRegister = 0x20u;
    static constexpr ::std::size_t kField_AppendDynamicKey = 0x21u;
    static constexpr ::std::size_t kField_TargetPlatform = 0x24u;
    static constexpr ::std::size_t kField_ParentNode = 0x28u;
    static constexpr ::std::size_t kField_m_RegisterID = 0x30u;
    static constexpr ::std::size_t kField_m_CanNotReplaced = 0x38u;
    static constexpr ::std::size_t kField_m_DynamicKey = 0x40u;
    static constexpr ::std::size_t kField_m_IsRegisted = 0x48u;
    static constexpr ::std::size_t kField_m_Children = 0x50u;
    static constexpr ::std::size_t kField_m_IsStarted = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED33A0u;
    static constexpr ::std::uintptr_t kRva_ShowRegisterID = 0xFED1ED0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xFED2040u;
    static constexpr ::std::uintptr_t kRva_GetShowRegisterID = 0xFED20C0u;
    static constexpr ::std::uintptr_t kRva_ITutorialNode_CanbeReplacedBy = 0xFED2100u;
    static constexpr int kSlot_ITutorialNode_CanbeReplacedBy = 4;
    static constexpr ::std::uintptr_t kRva_ITutorialNode_GetTransform = 0xFED2530u;
    static constexpr int kSlot_ITutorialNode_GetTransform = 5;
    static constexpr ::std::uintptr_t kRva_TryRegister = 0xFED2580u;
    static constexpr ::std::uintptr_t kRva_ForceRegister = 0xFED28E0u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0xFED2A60u;
    static constexpr ::std::uintptr_t kRva_AddChild = 0xFED2BA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFED2DC0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_SetDynamicKey = 0xFED2CB0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFED2E10u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFED2FF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFED3200u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xFED3250u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IPoolableComponent_Spawned = 0xFED32A0u;
    static constexpr int kSlot_RPG_Client_IPoolableComponent_Spawned = 7;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IPoolableComponent_Despawned = 0xFED32E0u;
    static constexpr int kSlot_RPG_Client_IPoolableComponent_Despawned = 8;
    static constexpr ::std::uintptr_t kRva_m_ShouldRegister = 0xFED2710u;
    static constexpr ::std::uintptr_t kRva_m_CheckPlatform = 0xFED3330u;
    static constexpr ::std::uintptr_t kRva_m_ConstructID = 0xFED1FA0u;
    static constexpr ::std::uintptr_t kRva_m_IsValid = 0xFED2420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialNode_TypeDefinitionIndex = 49113u;
#pragma pack(push, 1)
class TutorialNode : public ::UnityEngine::MonoBehaviour {
public:
    using NodePlatform = ::TutorialNode__NodePlatform;
    ::System::String* id; // 0x18
    ::System::Boolean IsRegister; // 0x20
    ::System::Boolean AppendDynamicKey; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::TutorialNode__NodePlatform TargetPlatform; // 0x24
    ::TutorialNode* ParentNode; // 0x28
    ::System::String* m_RegisterID; // 0x30
    ::System::Boolean m_CanNotReplaced; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* m_DynamicKey; // 0x40
    ::System::Boolean m_IsRegisted; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::TutorialNode*>* m_Children; // 0x50
    ::System::Boolean m_IsStarted; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowRegisterID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowRegisterID { static constexpr ::std::uintptr_t rva = 0xFED1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRegisterID"; using Fn = Fn_ShowRegisterID; };
    ::System::Void ShowRegisterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_SHOWREGISTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_SHOWREGISTERID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::TutorialNode*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xFED2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::TutorialNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TutorialNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowRegisterID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowRegisterID { static constexpr ::std::uintptr_t rva = 0xFED20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowRegisterID"; using Fn = Fn_GetShowRegisterID; };
    ::System::String* GetShowRegisterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_GETSHOWREGISTERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_GETSHOWREGISTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ITutorialNode_CanbeReplacedBy = ::System::Boolean (*)(void*, ::LBLCEIPMLIF*, const ::MethodInfo*);
    struct Hook_ITutorialNode_CanbeReplacedBy { static constexpr ::std::uintptr_t rva = 0xFED2100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ITutorialNode.CanbeReplacedBy"; using Fn = Fn_ITutorialNode_CanbeReplacedBy; };
    ::System::Boolean ITutorialNode_CanbeReplacedBy(::LBLCEIPMLIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_ITUTORIALNODE_CANBEREPLACEDBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LBLCEIPMLIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_ITUTORIALNODE_CANBEREPLACEDBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ITutorialNode_CanbeReplacedBy(::LBLCEIPMLIF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ITutorialNode_GetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_ITutorialNode_GetTransform { static constexpr ::std::uintptr_t rva = 0xFED2530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ITutorialNode.GetTransform"; using Fn = Fn_ITutorialNode_GetTransform; };
    ::UnityEngine::Transform* ITutorialNode_GetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_ITUTORIALNODE_GETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_ITUTORIALNODE_GETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_ITutorialNode_GetTransform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TryRegister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRegister { static constexpr ::std::uintptr_t rva = 0xFED2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRegister"; using Fn = Fn_TryRegister; };
    ::System::Void TryRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_TRYREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_TRYREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceRegister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceRegister { static constexpr ::std::uintptr_t rva = 0xFED28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRegister"; using Fn = Fn_ForceRegister; };
    ::System::Void ForceRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_FORCEREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_FORCEREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0xFED2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Void Unregister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_UNREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddChild = ::System::Void (*)(void*, ::TutorialNode*, const ::MethodInfo*);
    struct Hook_AddChild { static constexpr ::std::uintptr_t rva = 0xFED2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChild"; using Fn = Fn_AddChild; };
    ::System::Void AddChild(::TutorialNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TutorialNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFED2DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetDynamicKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDynamicKey { static constexpr ::std::uintptr_t rva = 0xFED2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDynamicKey"; using Fn = Fn_SetDynamicKey; };
    ::System::Void SetDynamicKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_SETDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_SETDYNAMICKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFED2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFED2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFED3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xFED3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IPoolableComponent_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IPoolableComponent_Spawned { static constexpr ::std::uintptr_t rva = 0xFED32A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.IPoolableComponent.Spawned"; using Fn = Fn_RPG_Client_IPoolableComponent_Spawned; };
    ::System::Void RPG_Client_IPoolableComponent_Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IPoolableComponent_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RPG_Client_IPoolableComponent_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IPoolableComponent_Despawned { static constexpr ::std::uintptr_t rva = 0xFED32E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.IPoolableComponent.Despawned"; using Fn = Fn_RPG_Client_IPoolableComponent_Despawned; };
    ::System::Void RPG_Client_IPoolableComponent_Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IPoolableComponent_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_ShouldRegister = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldRegister { static constexpr ::std::uintptr_t rva = 0xFED2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldRegister"; using Fn = Fn_m_ShouldRegister; };
    ::System::Boolean m_ShouldRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_SHOULDREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_SHOULDREGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckPlatform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckPlatform { static constexpr ::std::uintptr_t rva = 0xFED3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckPlatform"; using Fn = Fn_m_CheckPlatform; };
    ::System::Boolean m_CheckPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_CHECKPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_CHECKPLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConstructID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConstructID { static constexpr ::std::uintptr_t rva = 0xFED1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConstructID"; using Fn = Fn_m_ConstructID; };
    ::System::String* m_ConstructID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_CONSTRUCTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_CONSTRUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsValid = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_IsValid { static constexpr ::std::uintptr_t rva = 0xFED2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValid"; using Fn = Fn_m_IsValid; };
    ::System::Boolean m_IsValid(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TUTORIALNODE_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TUTORIALNODE_ISVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialNode) == 0x60, "TutorialNode size mismatch");
static_assert(offsetof(TutorialNode, id) == 0x18, "TutorialNode.id offset mismatch");
static_assert(offsetof(TutorialNode, IsRegister) == 0x20, "TutorialNode.IsRegister offset mismatch");
static_assert(offsetof(TutorialNode, AppendDynamicKey) == 0x21, "TutorialNode.AppendDynamicKey offset mismatch");
static_assert(offsetof(TutorialNode, TargetPlatform) == 0x24, "TutorialNode.TargetPlatform offset mismatch");
static_assert(offsetof(TutorialNode, ParentNode) == 0x28, "TutorialNode.ParentNode offset mismatch");
static_assert(offsetof(TutorialNode, m_RegisterID) == 0x30, "TutorialNode.m_RegisterID offset mismatch");
static_assert(offsetof(TutorialNode, m_CanNotReplaced) == 0x38, "TutorialNode.m_CanNotReplaced offset mismatch");
static_assert(offsetof(TutorialNode, m_DynamicKey) == 0x40, "TutorialNode.m_DynamicKey offset mismatch");
static_assert(offsetof(TutorialNode, m_IsRegisted) == 0x48, "TutorialNode.m_IsRegisted offset mismatch");
static_assert(offsetof(TutorialNode, m_Children) == 0x50, "TutorialNode.m_Children offset mismatch");
static_assert(offsetof(TutorialNode, m_IsStarted) == 0x58, "TutorialNode.m_IsStarted offset mismatch");
UNITYSDK_DIAG_POP
