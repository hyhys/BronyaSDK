#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CTOR_OFFSET UNITYSDK_OFFSET(0xF6DE9A0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_GET_LOADEFFITEM_OFFSET UNITYSDK_OFFSET(0xF6DE4D0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_FIREEFFECTASYNC_OFFSET UNITYSDK_OFFSET(0xF6D4170)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_EFFECTSETFINISH_OFFSET UNITYSDK_OFFSET(0xF6D4470)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CLEAR_OFFSET UNITYSDK_OFFSET(0xF6D6F10)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_INIT_OFFSET UNITYSDK_OFFSET(0xF6D3540)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CACHEEFFASYNC_OFFSET UNITYSDK_OFFSET(0xF6D2EC0)

namespace RPG::Client {
namespace offsets {
struct TimeRewindControlManager__TimeRewindEntityPreload_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63365u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoadEffItem = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueEffPreloadPaths = 0x18u;
    static constexpr ::std::size_t kField_Owner = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerManager = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6DE9A0u;
    static constexpr ::std::uintptr_t kRva_get_LoadEffItem = 0xF6DE4D0u;
    static constexpr ::std::uintptr_t kRva_FireEffectAsync = 0xF6D4170u;
    static constexpr ::std::uintptr_t kRva_EffectSetFinish = 0xF6D4470u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF6D6F10u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xF6D3540u;
    static constexpr ::std::uintptr_t kRva_CacheEffAsync = 0xF6D2EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindControlManager__TimeRewindEntityPreload_TypeDefinitionIndex = 63365u;
#pragma pack(push, 1)
class TimeRewindControlManager__TimeRewindEntityPreload : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadEffItem*>* m_LoadEffItem; // 0x10
    ::Il2CppObject* m_UniqueEffPreloadPaths; // 0x18
    ::RPG::GameCore::GameEntity* Owner; // 0x20
    ::RPG::Client::TimeRewindControlManager* m_OwnerManager; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6DE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadEffItem = ::Il2CppDictionary<::System::String*, ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadEffItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadEffItem { static constexpr ::std::uintptr_t rva = 0xF6DE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadEffItem"; using Fn = Fn_get_LoadEffItem; };
    ::Il2CppDictionary<::System::String*, ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadEffItem*>* get_LoadEffItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_GET_LOADEFFITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::TimeRewindControlManager__TimeRewindEntityPreloadEffItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_GET_LOADEFFITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireEffectAsync = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::DBMDNNBIOAI*, const ::MethodInfo*);
    struct Hook_FireEffectAsync { static constexpr ::std::uintptr_t rva = 0xF6D4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffectAsync"; using Fn = Fn_FireEffectAsync; };
    ::System::Void FireEffectAsync(::RPG::Client::TriggerEffectParams* a1, ::DBMDNNBIOAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_FIREEFFECTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::DBMDNNBIOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_FIREEFFECTASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EffectSetFinish = ::System::Void (*)(void*, ::DBMDNNBIOAI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EffectSetFinish { static constexpr ::std::uintptr_t rva = 0xF6D4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EffectSetFinish"; using Fn = Fn_EffectSetFinish; };
    ::System::Void EffectSetFinish(::DBMDNNBIOAI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_EFFECTSETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBMDNNBIOAI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_EFFECTSETFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF6D6F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::TimeRewindControlManager*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF6D3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::GameEntity* a1, ::RPG::Client::TimeRewindControlManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::TimeRewindControlManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CacheEffAsync = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_CacheEffAsync { static constexpr ::std::uintptr_t rva = 0xF6D2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheEffAsync"; using Fn = Fn_CacheEffAsync; };
    ::System::Void CacheEffAsync(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CACHEEFFASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_TIMEREWINDENTITYPRELOAD_CACHEEFFASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindControlManager__TimeRewindEntityPreload) == 0x30, "TimeRewindControlManager__TimeRewindEntityPreload size mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreload, m_LoadEffItem) == 0x10, "TimeRewindControlManager__TimeRewindEntityPreload.m_LoadEffItem offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreload, m_UniqueEffPreloadPaths) == 0x18, "TimeRewindControlManager__TimeRewindEntityPreload.m_UniqueEffPreloadPaths offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreload, Owner) == 0x20, "TimeRewindControlManager__TimeRewindEntityPreload.Owner offset mismatch");
static_assert(offsetof(TimeRewindControlManager__TimeRewindEntityPreload, m_OwnerManager) == 0x28, "TimeRewindControlManager__TimeRewindEntityPreload.m_OwnerManager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
