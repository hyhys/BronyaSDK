#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeRewindControlManager__TimeRewindEntityPr.h"

#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF6DF500)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_EFFPATH_OFFSET UNITYSDK_OFFSET(0xF6DEAB0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_EFFPATH_OFFSET UNITYSDK_OFFSET(0xF6DEAC0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_LOADSTATE_OFFSET UNITYSDK_OFFSET(0xF6DEAD0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_LOADSTATE_OFFSET UNITYSDK_OFFSET(0xF6DEAE0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_EFFCNT_OFFSET UNITYSDK_OFFSET(0xF6DEAF0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_EFFCNT_OFFSET UNITYSDK_OFFSET(0xF6DEB00)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ADDCNT_OFFSET UNITYSDK_OFFSET(0xF6DE960)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_INITITEM_OFFSET UNITYSDK_OFFSET(0xF6DE6A0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_LOAD_OFFSET UNITYSDK_OFFSET(0xF6DE740)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_UNLOAD_OFFSET UNITYSDK_OFFSET(0xF6DEB10)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_FIREEFFECTASYNC_OFFSET UNITYSDK_OFFSET(0xF6DE4E0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_FINISHEFFECT_OFFSET UNITYSDK_OFFSET(0xF6DE570)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONEFFLOADCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF6DEDC0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONEFFSOLOADED_OFFSET UNITYSDK_OFFSET(0xF6DF470)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONLOADEND_OFFSET UNITYSDK_OFFSET(0xF6DF400)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xF6DE600)

namespace RPG::Client {
namespace offsets {
struct TimeRewindControlManager__TimeRewindEntityPreloadEffItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63364u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TriggerEffectParams = 0x10u;
    static constexpr ::std::size_t kField_BackwardSOPath = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerManager = 0x20u;
    static constexpr ::std::size_t kField_m_FireEffectHandler = 0x28u;
    static constexpr ::std::size_t kField_m_EffPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LoadBackwardSoCount = 0x38u;
    static constexpr ::std::size_t kField_m_LoadState_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_NeedBackwardSoCount = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_m_EffCnt_k_u_BackingField = 0x48u;
    static constexpr ::std::uint32_t kStatic_m_Count = 0x8E90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6DF500u;
    static constexpr ::std::uintptr_t kRva_get_EffPath = 0xF6DEAB0u;
    static constexpr ::std::uintptr_t kRva_set_EffPath = 0xF6DEAC0u;
    static constexpr ::std::uintptr_t kRva_get_LoadState = 0xF6DEAD0u;
    static constexpr ::std::uintptr_t kRva_set_LoadState = 0xF6DEAE0u;
    static constexpr ::std::uintptr_t kRva_get_EffCnt = 0xF6DEAF0u;
    static constexpr ::std::uintptr_t kRva_set_EffCnt = 0xF6DEB00u;
    static constexpr ::std::uintptr_t kRva_AddCnt = 0xF6DE960u;
    static constexpr ::std::uintptr_t kRva_InitItem = 0xF6DE6A0u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF6DE740u;
    static constexpr ::std::uintptr_t kRva_Unload = 0xF6DEB10u;
    static constexpr ::std::uintptr_t kRva_FireEffectAsync = 0xF6DE4E0u;
    static constexpr ::std::uintptr_t kRva_FinishEffect = 0xF6DE570u;
    static constexpr ::std::uintptr_t kRva_m_OnEffLoadComplete = 0xF6DEDC0u;
    static constexpr ::std::uintptr_t kRva_m_OnEffSoLoaded = 0xF6DF470u;
    static constexpr ::std::uintptr_t kRva_m_OnLoadEnd = 0xF6DF400u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF6DE600u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindControlManager__TimeRewindEntityPreloadEffItem_TypeDefinitionIndex = 63364u;
#pragma pack(push, 1)
class TimeRewindControlManager__TimeRewindEntityPreloadEffItem : public ::Il2CppObject {
public:
    ::RPG::Client::TriggerEffectParams* m_TriggerEffectParams; // 0x10
    ::Il2CppList<::System::String*>* BackwardSOPath; // 0x18
    ::RPG::Client::TimeRewindControlManager* m_OwnerManager; // 0x20
    ::DBMDNNBIOAI* m_FireEffectHandler; // 0x28
    ::System::String* m_EffPath_k_u_BackingField; // 0x30
    ::System::Int32 m_LoadBackwardSoCount; // 0x38
    ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState m_LoadState_k_u_BackingField; // 0x3C
    ::System::Int32 m_NeedBackwardSoCount; // 0x40
    ::System::Int32 ID; // 0x44
    ::System::Int32 m_EffCnt_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_Count() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TimeRewindControlManager__TimeRewindEntityPreloadEffItem_TypeDefinitionIndex, 0x8E90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6DF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffPath { static constexpr ::std::uintptr_t rva = 0xF6DEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffPath"; using Fn = Fn_get_EffPath; };
    ::System::String* get_EffPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_EFFPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_EFFPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EffPath { static constexpr ::std::uintptr_t rva = 0xF6DEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffPath"; using Fn = Fn_set_EffPath; };
    ::System::Void set_EffPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_EFFPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_EFFPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoadState = ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadState { static constexpr ::std::uintptr_t rva = 0xF6DEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadState"; using Fn = Fn_get_LoadState; };
    ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState get_LoadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_LOADSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_LOADSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoadState = ::System::Void (*)(void*, ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState, const ::MethodInfo*);
    struct Hook_set_LoadState { static constexpr ::std::uintptr_t rva = 0xF6DEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoadState"; using Fn = Fn_set_LoadState; };
    ::System::Void set_LoadState(::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_LOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_LOADSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffCnt { static constexpr ::std::uintptr_t rva = 0xF6DEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffCnt"; using Fn = Fn_get_EffCnt; };
    ::System::Int32 get_EffCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_EFFCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_GET_EFFCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffCnt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EffCnt { static constexpr ::std::uintptr_t rva = 0xF6DEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffCnt"; using Fn = Fn_set_EffCnt; };
    ::System::Void set_EffCnt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_EFFCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_SET_EFFCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCnt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddCnt { static constexpr ::std::uintptr_t rva = 0xF6DE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCnt"; using Fn = Fn_AddCnt; };
    ::System::Void AddCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ADDCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ADDCNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitItem = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::TimeRewindControlManager*, const ::MethodInfo*);
    struct Hook_InitItem { static constexpr ::std::uintptr_t rva = 0xF6DE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItem"; using Fn = Fn_InitItem; };
    ::System::Void InitItem(::System::String* a1, ::RPG::Client::TimeRewindControlManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_INITITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::TimeRewindControlManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_INITITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF6DE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0xF6DEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_UNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FireEffectAsync = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::DBMDNNBIOAI*, const ::MethodInfo*);
    struct Hook_FireEffectAsync { static constexpr ::std::uintptr_t rva = 0xF6DE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffectAsync"; using Fn = Fn_FireEffectAsync; };
    ::System::Void FireEffectAsync(::RPG::Client::TriggerEffectParams* a1, ::DBMDNNBIOAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_FIREEFFECTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::DBMDNNBIOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_FIREEFFECTASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FinishEffect = ::System::Void (*)(void*, ::DBMDNNBIOAI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FinishEffect { static constexpr ::std::uintptr_t rva = 0xF6DE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishEffect"; using Fn = Fn_FinishEffect; };
    ::System::Void FinishEffect(::DBMDNNBIOAI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_FINISHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBMDNNBIOAI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_FINISHEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEffLoadComplete = ::System::Void (*)(void*, ::AIBOPLOBAFN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnEffLoadComplete { static constexpr ::std::uintptr_t rva = 0xF6DEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEffLoadComplete"; using Fn = Fn_m_OnEffLoadComplete; };
    ::System::Void m_OnEffLoadComplete(::AIBOPLOBAFN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONEFFLOADCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIBOPLOBAFN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONEFFLOADCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEffSoLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEffSoLoaded { static constexpr ::std::uintptr_t rva = 0xF6DF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEffSoLoaded"; using Fn = Fn_m_OnEffSoLoaded; };
    ::System::Void m_OnEffSoLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONEFFSOLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONEFFSOLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLoadEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoadEnd { static constexpr ::std::uintptr_t rva = 0xF6DF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoadEnd"; using Fn = Fn_m_OnLoadEnd; };
    ::System::Void m_OnLoadEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONLOADEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_ONLOADEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF6DE600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOADEFFITEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem) == 0x50, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem size mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, m_TriggerEffectParams) == 0x10, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.m_TriggerEffectParams offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, BackwardSOPath) == 0x18, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.BackwardSOPath offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, m_OwnerManager) == 0x20, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.m_OwnerManager offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, m_FireEffectHandler) == 0x28, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.m_FireEffectHandler offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, m_EffPath_k_u_BackingField) == 0x30, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.m_EffPath_k_u_BackingField offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, m_LoadBackwardSoCount) == 0x38, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.m_LoadBackwardSoCount offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, m_LoadState_k_u_BackingField) == 0x3C, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.m_LoadState_k_u_BackingField offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, m_NeedBackwardSoCount) == 0x40, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.m_NeedBackwardSoCount offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, ID) == 0x44, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.ID offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreloadEffItem, m_EffCnt_k_u_BackingField) == 0x48, "TimeRewindControlManager__TimeRewindEntityPreloadEffItem.m_EffCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
