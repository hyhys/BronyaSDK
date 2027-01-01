#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BOOKLETVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDB4F9E0)
#define RPG_CLIENT_BOOKLETVIEW_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xDB50A30)
#define RPG_CLIENT_BOOKLETVIEW_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xDB50A40)
#define RPG_CLIENT_BOOKLETVIEW_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xDB50A50)
#define RPG_CLIENT_BOOKLETVIEW_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xDB50A60)
#define RPG_CLIENT_BOOKLETVIEW_GOTOSECTION_OFFSET UNITYSDK_OFFSET(0xDB50A70)
#define RPG_CLIENT_BOOKLETVIEW_ADJUSTUIADAPTATION_OFFSET UNITYSDK_OFFSET(0xDB50BD0)
#define RPG_CLIENT_BOOKLETVIEW_CHECKCANSKIP_OFFSET UNITYSDK_OFFSET(0xDB50C10)
#define RPG_CLIENT_BOOKLETVIEW_TRYSKIP_OFFSET UNITYSDK_OFFSET(0xDB50E50)
#define RPG_CLIENT_BOOKLETVIEW_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xDB4F1E0)
#define RPG_CLIENT_BOOKLETVIEW_CHECKISPLAYING_OFFSET UNITYSDK_OFFSET(0xDB51090)
#define RPG_CLIENT_BOOKLETVIEW_CHECKISREPLAYING_OFFSET UNITYSDK_OFFSET(0xDB512D0)
#define RPG_CLIENT_BOOKLETVIEW_REPLAY_OFFSET UNITYSDK_OFFSET(0xDB51510)
#define RPG_CLIENT_BOOKLETVIEW_INIT_OFFSET UNITYSDK_OFFSET(0xDB4E710)
#define RPG_CLIENT_BOOKLETVIEW_DESTROY_OFFSET UNITYSDK_OFFSET(0xDB4EF10)
#define RPG_CLIENT_BOOKLETVIEW_PLAY_OFFSET UNITYSDK_OFFSET(0xDB50B50)
#define RPG_CLIENT_BOOKLETVIEW_INSTANTIATEELEMENT_OFFSET UNITYSDK_OFFSET(0xDB4D510)
#define RPG_CLIENT_BOOKLETVIEW_DESTROYELEMENT_OFFSET UNITYSDK_OFFSET(0xDB4D970)
#define RPG_CLIENT_BOOKLETVIEW_FINDELEMENT_OFFSET UNITYSDK_OFFSET(0xDB517A0)
#define RPG_CLIENT_BOOKLETVIEW_FIREEVENT_OFFSET UNITYSDK_OFFSET(0xDB4F400)
#define RPG_CLIENT_BOOKLETVIEW_ATTACHPLUGIN_OFFSET UNITYSDK_OFFSET(0xDB51AA0)
#define RPG_CLIENT_BOOKLETVIEW_ACCEPT_OFFSET UNITYSDK_OFFSET(0xDB51870)
#define RPG_CLIENT_BOOKLETVIEW_CREATEPANEL_OFFSET UNITYSDK_OFFSET(0xDB51C60)
#define RPG_CLIENT_BOOKLETVIEW_DESTROYPANEL_OFFSET UNITYSDK_OFFSET(0xDB51CD0)
#define RPG_CLIENT_BOOKLETVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xDB51D40)
#define RPG_CLIENT_BOOKLETVIEW_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDB51740)
#define RPG_CLIENT_BOOKLETVIEW_DETACHALLPLUGINS_OFFSET UNITYSDK_OFFSET(0xDB515A0)
#define RPG_CLIENT_BOOKLETVIEW_CLEARUPDATABLELIST_OFFSET UNITYSDK_OFFSET(0xDB516A0)

namespace RPG::Client {
namespace offsets {
struct BookletView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75685u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Plugins = 0x18u;
    static constexpr ::std::size_t kField_m_UpdatableList = 0x20u;
    static constexpr ::std::size_t kField_m_PanelCreator = 0x28u;
    static constexpr ::std::size_t kField_m_PanelDestroyer = 0x30u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB4F9E0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xDB50A30u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xDB50A40u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xDB50A50u;
    static constexpr int kSlot_get_Context = 4;
    static constexpr ::std::uintptr_t kRva_set_Context = 0xDB50A60u;
    static constexpr ::std::uintptr_t kRva_GotoSection = 0xDB50A70u;
    static constexpr int kSlot_GotoSection = 8;
    static constexpr ::std::uintptr_t kRva_AdjustUIAdaptation = 0xDB50BD0u;
    static constexpr int kSlot_AdjustUIAdaptation = 25;
    static constexpr ::std::uintptr_t kRva_CheckCanSkip = 0xDB50C10u;
    static constexpr int kSlot_CheckCanSkip = 19;
    static constexpr ::std::uintptr_t kRva_TrySkip = 0xDB50E50u;
    static constexpr int kSlot_TrySkip = 20;
    static constexpr ::std::uintptr_t kRva_ForceSkip = 0xDB4F1E0u;
    static constexpr int kSlot_ForceSkip = 21;
    static constexpr ::std::uintptr_t kRva_CheckIsPlaying = 0xDB51090u;
    static constexpr int kSlot_CheckIsPlaying = 22;
    static constexpr ::std::uintptr_t kRva_CheckIsReplaying = 0xDB512D0u;
    static constexpr int kSlot_CheckIsReplaying = 24;
    static constexpr ::std::uintptr_t kRva_Replay = 0xDB51510u;
    static constexpr int kSlot_Replay = 23;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB4E710u;
    static constexpr int kSlot_Init = 26;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xDB4EF10u;
    static constexpr int kSlot_Destroy = 27;
    static constexpr ::std::uintptr_t kRva_Play = 0xDB50B50u;
    static constexpr int kSlot_Play = 6;
    static constexpr ::std::uintptr_t kRva_InstantiateElement = 0xDB4D510u;
    static constexpr int kSlot_InstantiateElement = 10;
    static constexpr ::std::uintptr_t kRva_DestroyElement = 0xDB4D970u;
    static constexpr int kSlot_DestroyElement = 11;
    static constexpr ::std::uintptr_t kRva_FindElement = 0xDB517A0u;
    static constexpr int kSlot_FindElement = 12;
    static constexpr ::std::uintptr_t kRva_FireEvent = 0xDB4F400u;
    static constexpr int kSlot_FireEvent = 13;
    static constexpr ::std::uintptr_t kRva_AttachPlugin = 0xDB51AA0u;
    static constexpr int kSlot_AttachPlugin = 14;
    static constexpr int kSlot_GetPage = 15;
    static constexpr ::std::uintptr_t kRva_Accept = 0xDB51870u;
    static constexpr int kSlot_Accept = 18;
    static constexpr ::std::uintptr_t kRva_CreatePanel = 0xDB51C60u;
    static constexpr int kSlot_CreatePanel = 16;
    static constexpr ::std::uintptr_t kRva_DestroyPanel = 0xDB51CD0u;
    static constexpr int kSlot_DestroyPanel = 17;
    static constexpr ::std::uintptr_t kRva_Update = 0xDB51D40u;
    static constexpr ::std::uintptr_t kRva_m_GetPrefabPath = 0xDB51740u;
    static constexpr ::std::uintptr_t kRva_m_DetachAllPlugins = 0xDB515A0u;
    static constexpr ::std::uintptr_t kRva_m_ClearUpdatableList = 0xDB516A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookletView_TypeDefinitionIndex = 75685u;
#pragma pack(push, 1)
class BookletView : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::GABKNKLLMNP*>* m_Plugins; // 0x18
    ::Il2CppList<::LAIJLALGDLB*>* m_UpdatableList; // 0x20
    ::Il2CppObject* m_PanelCreator; // 0x28
    ::Il2CppObject* m_PanelDestroyer; // 0x30
    ::RPG::Client::UIController* m_Owner_k_u_BackingField; // 0x38
    ::RPG::Client::Booklet* m_Context_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB4F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xDB50A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::UIController* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xDB50A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Context = ::RPG::Client::Booklet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xDB50A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::RPG::Client::Booklet* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Booklet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Booklet* CallVirtual_get_Context() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Booklet*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::RPG::Client::Booklet*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0xDB50A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::RPG::Client::Booklet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Booklet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoSection = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GotoSection { static constexpr ::std::uintptr_t rva = 0xDB50A70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GotoSection"; using Fn = Fn_GotoSection; };
    ::System::Void GotoSection(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_GOTOSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_GOTOSECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoSection(::System::UInt32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_AdjustUIAdaptation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustUIAdaptation { static constexpr ::std::uintptr_t rva = 0xDB50BD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "AdjustUIAdaptation"; using Fn = Fn_AdjustUIAdaptation; };
    ::System::Void AdjustUIAdaptation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_ADJUSTUIADAPTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_ADJUSTUIADAPTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AdjustUIAdaptation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_CheckCanSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCanSkip { static constexpr ::std::uintptr_t rva = 0xDB50C10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CheckCanSkip"; using Fn = Fn_CheckCanSkip; };
    ::System::Boolean CheckCanSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_CHECKCANSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_CHECKCANSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_TrySkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySkip { static constexpr ::std::uintptr_t rva = 0xDB50E50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "TrySkip"; using Fn = Fn_TrySkip; };
    ::System::Boolean TrySkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_TRYSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_TRYSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ForceSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSkip { static constexpr ::std::uintptr_t rva = 0xDB4F1E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ForceSkip"; using Fn = Fn_ForceSkip; };
    ::System::Void ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_FORCESKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_FORCESKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_CheckIsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsPlaying { static constexpr ::std::uintptr_t rva = 0xDB51090u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CheckIsPlaying"; using Fn = Fn_CheckIsPlaying; };
    ::System::Boolean CheckIsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_CHECKISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_CHECKISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsPlaying() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CheckIsReplaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsReplaying { static constexpr ::std::uintptr_t rva = 0xDB512D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CheckIsReplaying"; using Fn = Fn_CheckIsReplaying; };
    ::System::Boolean CheckIsReplaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_CHECKISREPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_CHECKISREPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsReplaying() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_Replay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Replay { static constexpr ::std::uintptr_t rva = 0xDB51510u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Replay"; using Fn = Fn_Replay; };
    ::System::Void Replay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_REPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_REPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Replay() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::Booklet*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB4E710u; static constexpr int slot = 26; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::UIController* a1, ::RPG::Client::Booklet* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::Booklet*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::UIController* a1, ::RPG::Client::Booklet* a2, ::Il2CppObject* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xDB4EF10u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xDB50B50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Play() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_InstantiateElement = ::DMDPOFBLBIE* (*)(void*, ::UnityEngine::Transform*, ::DMDPOFBLBIE*, ::RPG::GameCore::Booklet::ElementConfig*, const ::MethodInfo*);
    struct Hook_InstantiateElement { static constexpr ::std::uintptr_t rva = 0xDB4D510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "InstantiateElement"; using Fn = Fn_InstantiateElement; };
    ::DMDPOFBLBIE* InstantiateElement(::UnityEngine::Transform* a1, ::DMDPOFBLBIE* a2, ::RPG::GameCore::Booklet::ElementConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_INSTANTIATEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMDPOFBLBIE* (*)(void*, ::UnityEngine::Transform*, ::DMDPOFBLBIE*, ::RPG::GameCore::Booklet::ElementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_INSTANTIATEELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::DMDPOFBLBIE* CallVirtual_InstantiateElement(::UnityEngine::Transform* a1, ::DMDPOFBLBIE* a2, ::RPG::GameCore::Booklet::ElementConfig* a3) {
        return ::unitysdk::invoke_virtual<::DMDPOFBLBIE*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_DestroyElement = ::System::Void (*)(void*, ::DMDPOFBLBIE**, const ::MethodInfo*);
    struct Hook_DestroyElement { static constexpr ::std::uintptr_t rva = 0xDB4D970u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DestroyElement"; using Fn = Fn_DestroyElement; };
    ::System::Void DestroyElement(::DMDPOFBLBIE** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_DESTROYELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMDPOFBLBIE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_DESTROYELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyElement(::DMDPOFBLBIE** a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_FindElement = ::DMDPOFBLBIE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindElement { static constexpr ::std::uintptr_t rva = 0xDB517A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FindElement"; using Fn = Fn_FindElement; };
    ::DMDPOFBLBIE* FindElement(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_FINDELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMDPOFBLBIE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_FINDELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DMDPOFBLBIE* CallVirtual_FindElement(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::DMDPOFBLBIE*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_FireEvent = ::System::Void (*)(void*, ::GFNICBDGGFI*, const ::MethodInfo*);
    struct Hook_FireEvent { static constexpr ::std::uintptr_t rva = 0xDB4F400u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FireEvent"; using Fn = Fn_FireEvent; };
    ::System::Void FireEvent(::GFNICBDGGFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_FIREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFNICBDGGFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_FIREEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FireEvent(::GFNICBDGGFI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_AttachPlugin = ::System::Void (*)(void*, ::GABKNKLLMNP*, const ::MethodInfo*);
    struct Hook_AttachPlugin { static constexpr ::std::uintptr_t rva = 0xDB51AA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AttachPlugin"; using Fn = Fn_AttachPlugin; };
    ::System::Void AttachPlugin(::GABKNKLLMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_ATTACHPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GABKNKLLMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_ATTACHPLUGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AttachPlugin(::GABKNKLLMNP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    ::ONMFFIDIOLN* CallVirtual_GetPage(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::ONMFFIDIOLN*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Accept = ::System::Void (*)(void*, ::AGDPEHNHDMI*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0xDB51870u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Void Accept(::AGDPEHNHDMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_ACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGDPEHNHDMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_ACCEPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Accept(::AGDPEHNHDMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CreatePanel = ::System::Void (*)(void*, ::RPG::Client::BookletLuaPanelParam*, const ::MethodInfo*);
    struct Hook_CreatePanel { static constexpr ::std::uintptr_t rva = 0xDB51C60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CreatePanel"; using Fn = Fn_CreatePanel; };
    ::System::Void CreatePanel(::RPG::Client::BookletLuaPanelParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_CREATEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BookletLuaPanelParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_CREATEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreatePanel(::RPG::Client::BookletLuaPanelParam* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_DestroyPanel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DestroyPanel { static constexpr ::std::uintptr_t rva = 0xDB51CD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DestroyPanel"; using Fn = Fn_DestroyPanel; };
    ::System::Void DestroyPanel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_DESTROYPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_DESTROYPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPanel(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDB51D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPrefabPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPrefabPath { static constexpr ::std::uintptr_t rva = 0xDB51740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrefabPath"; using Fn = Fn_m_GetPrefabPath; };
    ::System::String* m_GetPrefabPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_GETPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_GETPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetachAllPlugins = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DetachAllPlugins { static constexpr ::std::uintptr_t rva = 0xDB515A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetachAllPlugins"; using Fn = Fn_m_DetachAllPlugins; };
    ::System::Void m_DetachAllPlugins(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_DETACHALLPLUGINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_DETACHALLPLUGINS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearUpdatableList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearUpdatableList { static constexpr ::std::uintptr_t rva = 0xDB516A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearUpdatableList"; using Fn = Fn_m_ClearUpdatableList; };
    ::System::Void m_ClearUpdatableList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETVIEW_CLEARUPDATABLELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETVIEW_CLEARUPDATABLELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookletView) == 0x48, "BookletView size mismatch");
static_assert(offsetof(BookletView, m_Plugins) == 0x18, "BookletView.m_Plugins offset mismatch");
static_assert(offsetof(BookletView, m_UpdatableList) == 0x20, "BookletView.m_UpdatableList offset mismatch");
static_assert(offsetof(BookletView, m_PanelCreator) == 0x28, "BookletView.m_PanelCreator offset mismatch");
static_assert(offsetof(BookletView, m_PanelDestroyer) == 0x30, "BookletView.m_PanelDestroyer offset mismatch");
static_assert(offsetof(BookletView, m_Owner_k_u_BackingField) == 0x38, "BookletView.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(BookletView, m_Context_k_u_BackingField) == 0x40, "BookletView.m_Context_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
