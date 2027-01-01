#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_CTOR_OFFSET UNITYSDK_OFFSET(0xE3BF900)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xE3BD470)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HANDLELOCK_OFFSET UNITYSDK_OFFSET(0xE3BDCB0)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HANDLEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE3BE1E0)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_ACQUIREFLAG_OFFSET UNITYSDK_OFFSET(0xE3BF910)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_RELEASEFLAG_OFFSET UNITYSDK_OFFSET(0xE3BFA50)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_SHIELDFLAG_OFFSET UNITYSDK_OFFSET(0xE3BF080)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_RECOVERFLAG_OFFSET UNITYSDK_OFFSET(0xE3BF5A0)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HASFLAG_OFFSET UNITYSDK_OFFSET(0xE3BE9A0)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_CLEARLOCKFLAGS_OFFSET UNITYSDK_OFFSET(0xE3BD4B0)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_ADDCHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xE3BFF80)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REMOVECHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xE3BFFF0)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_GETFLAG_OFFSET UNITYSDK_OFFSET(0xE3BFB90)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REFRESHLOCKSTATUS_OFFSET UNITYSDK_OFFSET(0xE3BFD90)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_LOCK_OFFSET UNITYSDK_OFFSET(0xE3C0060)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_UNLOCK_OFFSET UNITYSDK_OFFSET(0xE3C00B0)
#define RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REFRESHLOCK_OFFSET UNITYSDK_OFFSET(0xE3C0100)

namespace RPG::Client {
namespace offsets {
struct GamePlayLockTargetFunc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66993u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__onLockChangeCallback = 0x10u;
    static constexpr ::std::size_t kField_m_LockFlags = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentFlagId = 0x20u;
    static constexpr ::std::size_t kField_m_IsLock = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3BF900u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0xE3BD470u;
    static constexpr ::std::uintptr_t kRva_HandleLock = 0xE3BDCB0u;
    static constexpr ::std::uintptr_t kRva_HandleUnlock = 0xE3BE1E0u;
    static constexpr ::std::uintptr_t kRva_AcquireFlag = 0xE3BF910u;
    static constexpr ::std::uintptr_t kRva_ReleaseFlag = 0xE3BFA50u;
    static constexpr ::std::uintptr_t kRva_ShieldFlag = 0xE3BF080u;
    static constexpr ::std::uintptr_t kRva_RecoverFlag = 0xE3BF5A0u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0xE3BE9A0u;
    static constexpr ::std::uintptr_t kRva_ClearLockFlags = 0xE3BD4B0u;
    static constexpr ::std::uintptr_t kRva_AddChangeCallBack = 0xE3BFF80u;
    static constexpr ::std::uintptr_t kRva_RemoveChangeCallBack = 0xE3BFFF0u;
    static constexpr ::std::uintptr_t kRva_m_GetFlag = 0xE3BFB90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLockStatus = 0xE3BFD90u;
    static constexpr ::std::uintptr_t kRva_Lock = 0xE3C0060u;
    static constexpr int kSlot_Lock = 4;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xE3C00B0u;
    static constexpr int kSlot_Unlock = 5;
    static constexpr ::std::uintptr_t kRva_RefreshLock = 0xE3C0100u;
    static constexpr int kSlot_RefreshLock = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayLockTargetFunc_TypeDefinitionIndex = 66993u;
#pragma pack(push, 1)
class GamePlayLockTargetFunc : public ::Il2CppObject {
public:
    ::Il2CppObject* _onLockChangeCallback; // 0x10
    ::Il2CppList<::DLNGPHPNPAN*>* m_LockFlags; // 0x18
    ::System::UInt32 m_CurrentFlagId; // 0x20
    ::System::Boolean m_IsLock; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3BF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DLNGPHPNPAN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0xE3BD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleLock = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_HandleLock { static constexpr ::std::uintptr_t rva = 0xE3BDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleLock"; using Fn = Fn_HandleLock; };
    ::System::Void HandleLock(::System::UInt32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HANDLELOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HANDLELOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleUnlock = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_HandleUnlock { static constexpr ::std::uintptr_t rva = 0xE3BE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleUnlock"; using Fn = Fn_HandleUnlock; };
    ::System::Void HandleUnlock(::System::UInt32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HANDLEUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HANDLEUNLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AcquireFlag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AcquireFlag { static constexpr ::std::uintptr_t rva = 0xE3BF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireFlag"; using Fn = Fn_AcquireFlag; };
    ::System::Void AcquireFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_ACQUIREFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_ACQUIREFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseFlag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReleaseFlag { static constexpr ::std::uintptr_t rva = 0xE3BFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseFlag"; using Fn = Fn_ReleaseFlag; };
    ::System::Void ReleaseFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_RELEASEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_RELEASEFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShieldFlag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShieldFlag { static constexpr ::std::uintptr_t rva = 0xE3BF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShieldFlag"; using Fn = Fn_ShieldFlag; };
    ::System::Void ShieldFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_SHIELDFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_SHIELDFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecoverFlag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecoverFlag { static constexpr ::std::uintptr_t rva = 0xE3BF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverFlag"; using Fn = Fn_RecoverFlag; };
    ::System::Void RecoverFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_RECOVERFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_RECOVERFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0xE3BE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    ::System::Boolean HasFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_HASFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLockFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLockFlags { static constexpr ::std::uintptr_t rva = 0xE3BD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLockFlags"; using Fn = Fn_ClearLockFlags; };
    ::System::Void ClearLockFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_CLEARLOCKFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_CLEARLOCKFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddChangeCallBack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddChangeCallBack { static constexpr ::std::uintptr_t rva = 0xE3BFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChangeCallBack"; using Fn = Fn_AddChangeCallBack; };
    ::System::Void AddChangeCallBack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_ADDCHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_ADDCHANGECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveChangeCallBack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveChangeCallBack { static constexpr ::std::uintptr_t rva = 0xE3BFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveChangeCallBack"; using Fn = Fn_RemoveChangeCallBack; };
    ::System::Void RemoveChangeCallBack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REMOVECHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REMOVECHANGECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFlag = ::DLNGPHPNPAN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFlag { static constexpr ::std::uintptr_t rva = 0xE3BFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFlag"; using Fn = Fn_m_GetFlag; };
    ::DLNGPHPNPAN* m_GetFlag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_GETFLAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLNGPHPNPAN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_GETFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLockStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLockStatus { static constexpr ::std::uintptr_t rva = 0xE3BFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLockStatus"; using Fn = Fn_m_RefreshLockStatus; };
    ::System::Void m_RefreshLockStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REFRESHLOCKSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REFRESHLOCKSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0xE3C0060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    ::System::Void Lock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_LOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Lock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xE3C00B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RefreshLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLock { static constexpr ::std::uintptr_t rva = 0xE3C0100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RefreshLock"; using Fn = Fn_RefreshLock; };
    ::System::Void RefreshLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REFRESHLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPLAYLOCKTARGETFUNC_REFRESHLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshLock() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayLockTargetFunc) == 0x28, "GamePlayLockTargetFunc size mismatch");
static_assert(offsetof(GamePlayLockTargetFunc, _onLockChangeCallback) == 0x10, "GamePlayLockTargetFunc._onLockChangeCallback offset mismatch");
static_assert(offsetof(GamePlayLockTargetFunc, m_LockFlags) == 0x18, "GamePlayLockTargetFunc.m_LockFlags offset mismatch");
static_assert(offsetof(GamePlayLockTargetFunc, m_CurrentFlagId) == 0x20, "GamePlayLockTargetFunc.m_CurrentFlagId offset mismatch");
static_assert(offsetof(GamePlayLockTargetFunc, m_IsLock) == 0x24, "GamePlayLockTargetFunc.m_IsLock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
