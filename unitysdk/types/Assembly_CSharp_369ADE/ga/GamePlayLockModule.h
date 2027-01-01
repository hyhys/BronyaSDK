#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureSkillCharacterComponent__CustomForb.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_GAMEPLAYLOCKMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE3BB8B0)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_REGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xE3BBA30)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_UNREGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xE3BBAD0)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE3BBB70)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE3BD0E0)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_CLEARALLLOCK_OFFSET UNITYSDK_OFFSET(0xE3BD2B0)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_CLEARLOCKBYTARGET_OFFSET UNITYSDK_OFFSET(0xE3BD690)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_LOCK_OFFSET UNITYSDK_OFFSET(0xE3BD920)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_UNLOCK_OFFSET UNITYSDK_OFFSET(0xE3BDE50)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_APPLYLOCKFORNEWGAMEWORLD_OFFSET UNITYSDK_OFFSET(0xE3BE370)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_ISLOCKBY_OFFSET UNITYSDK_OFFSET(0xE3BE760)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKTARGETFUNC_OFFSET UNITYSDK_OFFSET(0xE3BECA0)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_ISLOCK_OFFSET UNITYSDK_OFFSET(0xE3BE620)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKSOURCEOPCOUNT_OFFSET UNITYSDK_OFFSET(0xE3BED50)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_SHIELDLOCKSOURCE_OFFSET UNITYSDK_OFFSET(0xE3BEE30)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_RECOVERLOCKSOURCE_OFFSET UNITYSDK_OFFSET(0xE3BF350)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_ONPLAYERTELEPORTWITHINMAPBEFORE_OFFSET UNITYSDK_OFFSET(0xE3BF870)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKTARGETFUNC_OFFSET_2 UNITYSDK_OFFSET(0xE3BD870)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_INITLOCKTARGETFUNCS_OFFSET UNITYSDK_OFFSET(0xE3BBBD0)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_CREATELOCKFLAGSLIST_OFFSET UNITYSDK_OFFSET(0xE3BF8C0)
#define RPG_CLIENT_GAMEPLAYLOCKMODULE_INITLOCKTARGETS_OFFSET UNITYSDK_OFFSET(0xE3BCFD0)

namespace RPG::Client {
namespace offsets {
struct GamePlayLockModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66992u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockSourceOpCount = 0x10u;
    static constexpr ::std::size_t kField_m_LockTargetFuncs = 0x18u;
    static constexpr ::std::size_t kField_m_LockTargets = 0x20u;
    static constexpr ::std::size_t kField_ADVSkillForbidTag = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3BB8B0u;
    static constexpr ::std::uintptr_t kRva_RegisterEvents = 0xE3BBA30u;
    static constexpr ::std::uintptr_t kRva_UnregisterEvents = 0xE3BBAD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3BBB70u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE3BD0E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_ClearAllLock = 0xE3BD2B0u;
    static constexpr ::std::uintptr_t kRva_ClearLockByTarget = 0xE3BD690u;
    static constexpr ::std::uintptr_t kRva_Lock = 0xE3BD920u;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xE3BDE50u;
    static constexpr ::std::uintptr_t kRva_ApplyLockForNewGameWorld = 0xE3BE370u;
    static constexpr ::std::uintptr_t kRva_IsLockBy = 0xE3BE760u;
    static constexpr ::std::uintptr_t kRva_GetLockTargetFunc = 0xE3BECA0u;
    static constexpr ::std::uintptr_t kRva_IsLock = 0xE3BE620u;
    static constexpr ::std::uintptr_t kRva_GetLockSourceOpCount = 0xE3BED50u;
    static constexpr ::std::uintptr_t kRva_ShieldLockSource = 0xE3BEE30u;
    static constexpr ::std::uintptr_t kRva_RecoverLockSource = 0xE3BF350u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerTeleportWithinMapBefore = 0xE3BF870u;
    static constexpr ::std::uintptr_t kRva_m_GetLockTargetFunc = 0xE3BD870u;
    static constexpr ::std::uintptr_t kRva_m_InitLockTargetFuncs = 0xE3BBBD0u;
    static constexpr ::std::uintptr_t kRva_m_CreateLockFlagsList = 0xE3BF8C0u;
    static constexpr ::std::uintptr_t kRva_m_InitLockTargets = 0xE3BCFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayLockModule_TypeDefinitionIndex = 66992u;
#pragma pack(push, 1)
class GamePlayLockModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::RPG::Client::LockSource, ::System::UInt32>* m_LockSourceOpCount; // 0x10
    ::Il2CppDictionary<::RPG::Client::GamePlayLockTarget, ::RPG::Client::GamePlayLockTargetFunc*>* m_LockTargetFuncs; // 0x18
    ::Il2CppDictionary<::RPG::Client::LockSource, ::Il2CppList<::RPG::Client::GamePlayLockTarget>*>* m_LockTargets; // 0x20
    ::RPG::GameCore::AdventureSkillCharacterComponent__CustomForbidTag ADVSkillForbidTag; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3BB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterEvents { static constexpr ::std::uintptr_t rva = 0xE3BBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEvents"; using Fn = Fn_RegisterEvents; };
    ::System::Void RegisterEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_REGISTEREVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_REGISTEREVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterEvents { static constexpr ::std::uintptr_t rva = 0xE3BBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterEvents"; using Fn = Fn_UnregisterEvents; };
    ::System::Void UnregisterEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_UNREGISTEREVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_UNREGISTEREVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3BBB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE3BD0E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ClearAllLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllLock { static constexpr ::std::uintptr_t rva = 0xE3BD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllLock"; using Fn = Fn_ClearAllLock; };
    ::System::Void ClearAllLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_CLEARALLLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_CLEARALLLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearLockByTarget = ::System::Void (*)(void*, ::RPG::Client::GamePlayLockTarget, const ::MethodInfo*);
    struct Hook_ClearLockByTarget { static constexpr ::std::uintptr_t rva = 0xE3BD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLockByTarget"; using Fn = Fn_ClearLockByTarget; };
    ::System::Void ClearLockByTarget(::RPG::Client::GamePlayLockTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_CLEARLOCKBYTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GamePlayLockTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_CLEARLOCKBYTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(void*, ::RPG::Client::LockSource, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0xE3BD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    ::System::Void Lock(::RPG::Client::LockSource a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockSource, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_LOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::RPG::Client::LockSource, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xE3BDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::RPG::Client::LockSource a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockSource, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_UNLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ApplyLockForNewGameWorld = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_ApplyLockForNewGameWorld { static constexpr ::std::uintptr_t rva = 0xE3BE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLockForNewGameWorld"; using Fn = Fn_ApplyLockForNewGameWorld; };
    ::System::Void ApplyLockForNewGameWorld(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_APPLYLOCKFORNEWGAMEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_APPLYLOCKFORNEWGAMEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLockBy = ::System::Boolean (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_IsLockBy { static constexpr ::std::uintptr_t rva = 0xE3BE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLockBy"; using Fn = Fn_IsLockBy; };
    ::System::Boolean IsLockBy(::RPG::Client::LockSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_ISLOCKBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_ISLOCKBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLockTargetFunc = ::RPG::Client::GamePlayLockTargetFunc* (*)(void*, ::RPG::Client::GamePlayLockTarget, const ::MethodInfo*);
    struct Hook_GetLockTargetFunc { static constexpr ::std::uintptr_t rva = 0xE3BECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockTargetFunc"; using Fn = Fn_GetLockTargetFunc; };
    ::RPG::Client::GamePlayLockTargetFunc* GetLockTargetFunc(::RPG::Client::GamePlayLockTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKTARGETFUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePlayLockTargetFunc* (*)(void*, ::RPG::Client::GamePlayLockTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKTARGETFUNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLock = ::System::Boolean (*)(void*, ::RPG::Client::GamePlayLockTarget, const ::MethodInfo*);
    struct Hook_IsLock { static constexpr ::std::uintptr_t rva = 0xE3BE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLock"; using Fn = Fn_IsLock; };
    ::System::Boolean IsLock(::RPG::Client::GamePlayLockTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GamePlayLockTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_ISLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLockSourceOpCount = ::System::UInt32 (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_GetLockSourceOpCount { static constexpr ::std::uintptr_t rva = 0xE3BED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockSourceOpCount"; using Fn = Fn_GetLockSourceOpCount; };
    ::System::UInt32 GetLockSourceOpCount(::RPG::Client::LockSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKSOURCEOPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKSOURCEOPCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShieldLockSource = ::System::Void (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_ShieldLockSource { static constexpr ::std::uintptr_t rva = 0xE3BEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShieldLockSource"; using Fn = Fn_ShieldLockSource; };
    ::System::Void ShieldLockSource(::RPG::Client::LockSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_SHIELDLOCKSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_SHIELDLOCKSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecoverLockSource = ::System::Void (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_RecoverLockSource { static constexpr ::std::uintptr_t rva = 0xE3BF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverLockSource"; using Fn = Fn_RecoverLockSource; };
    ::System::Void RecoverLockSource(::RPG::Client::LockSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_RECOVERLOCKSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_RECOVERLOCKSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerTeleportWithinMapBefore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerTeleportWithinMapBefore { static constexpr ::std::uintptr_t rva = 0xE3BF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerTeleportWithinMapBefore"; using Fn = Fn_m_OnPlayerTeleportWithinMapBefore; };
    ::System::Void m_OnPlayerTeleportWithinMapBefore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_ONPLAYERTELEPORTWITHINMAPBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_ONPLAYERTELEPORTWITHINMAPBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLockTargetFunc = ::RPG::Client::GamePlayLockTargetFunc* (*)(void*, ::RPG::Client::GamePlayLockTarget, const ::MethodInfo*);
    struct Hook_m_GetLockTargetFunc { static constexpr ::std::uintptr_t rva = 0xE3BD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLockTargetFunc"; using Fn = Fn_m_GetLockTargetFunc; };
    ::RPG::Client::GamePlayLockTargetFunc* m_GetLockTargetFunc(::RPG::Client::GamePlayLockTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKTARGETFUNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePlayLockTargetFunc* (*)(void*, ::RPG::Client::GamePlayLockTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_GETLOCKTARGETFUNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitLockTargetFuncs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLockTargetFuncs { static constexpr ::std::uintptr_t rva = 0xE3BBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLockTargetFuncs"; using Fn = Fn_m_InitLockTargetFuncs; };
    ::System::Void m_InitLockTargetFuncs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_INITLOCKTARGETFUNCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_INITLOCKTARGETFUNCS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateLockFlagsList = ::Il2CppList<::DLNGPHPNPAN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLockFlagsList { static constexpr ::std::uintptr_t rva = 0xE3BF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLockFlagsList"; using Fn = Fn_m_CreateLockFlagsList; };
    ::Il2CppList<::DLNGPHPNPAN*>* m_CreateLockFlagsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_CREATELOCKFLAGSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DLNGPHPNPAN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_CREATELOCKFLAGSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLockTargets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLockTargets { static constexpr ::std::uintptr_t rva = 0xE3BCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLockTargets"; using Fn = Fn_m_InitLockTargets; };
    ::System::Void m_InitLockTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKMODULE_INITLOCKTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKMODULE_INITLOCKTARGETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayLockModule) == 0x30, "GamePlayLockModule size mismatch");
static_assert(offsetof(GamePlayLockModule, m_LockSourceOpCount) == 0x10, "GamePlayLockModule.m_LockSourceOpCount offset mismatch");
static_assert(offsetof(GamePlayLockModule, m_LockTargetFuncs) == 0x18, "GamePlayLockModule.m_LockTargetFuncs offset mismatch");
static_assert(offsetof(GamePlayLockModule, m_LockTargets) == 0x20, "GamePlayLockModule.m_LockTargets offset mismatch");
static_assert(offsetof(GamePlayLockModule, ADVSkillForbidTag) == 0x28, "GamePlayLockModule.ADVSkillForbidTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
