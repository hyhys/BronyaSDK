#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AA160)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_REGISTERROOT_OFFSET UNITYSDK_OFFSET(0xD6A9B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_REGISTERFUNCUNLOCKDEST_OFFSET UNITYSDK_OFFSET(0xD6A9C80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_SHOWFUNCUNLOCKFLY_OFFSET UNITYSDK_OFFSET(0xD6A9D40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6AA120)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveFuncUnlockFlyService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78864u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x10u;
    static constexpr ::std::size_t kField_m_FuncUnlockDestinations = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AA160u;
    static constexpr ::std::uintptr_t kRva_RegisterRoot = 0xD6A9B80u;
    static constexpr ::std::uintptr_t kRva_RegisterFuncUnlockDest = 0xD6A9C80u;
    static constexpr ::std::uintptr_t kRva_ShowFuncUnlockFly = 0xD6A9D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD6AA120u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveFuncUnlockFlyService_TypeDefinitionIndex = 78864u;
#pragma pack(push, 1)
class IdleLiveFuncUnlockFlyService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ActivityIdleLive::IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass6_1 = ::RPG::Client::ActivityIdleLive::IdleLiveFuncUnlockFlyService__u_u_c_u_DisplayClass6_1;
    ::IONGFDBBCIF* m_PoolMgr; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::IdleLiveFuncUnlockType, ::UnityEngine::Transform*>* m_FuncUnlockDestinations; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RegisterRoot { static constexpr ::std::uintptr_t rva = 0xD6A9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRoot"; using Fn = Fn_RegisterRoot; };
    ::System::Void RegisterRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_REGISTERROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_REGISTERROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterFuncUnlockDest = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveFuncUnlockType, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RegisterFuncUnlockDest { static constexpr ::std::uintptr_t rva = 0xD6A9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFuncUnlockDest"; using Fn = Fn_RegisterFuncUnlockDest; };
    ::System::Void RegisterFuncUnlockDest(::RPG::GameCore::IdleLiveFuncUnlockType a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_REGISTERFUNCUNLOCKDEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveFuncUnlockType, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_REGISTERFUNCUNLOCKDEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowFuncUnlockFly = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::FuncUnlockUiData*, const ::MethodInfo*);
    struct Hook_ShowFuncUnlockFly { static constexpr ::std::uintptr_t rva = 0xD6A9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowFuncUnlockFly"; using Fn = Fn_ShowFuncUnlockFly; };
    ::System::Void ShowFuncUnlockFly(::RPG::Client::ActivityIdleLive::FuncUnlockUiData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_SHOWFUNCUNLOCKFLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::FuncUnlockUiData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_SHOWFUNCUNLOCKFLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD6AA120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEFUNCUNLOCKFLYSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveFuncUnlockFlyService) == 0x20, "IdleLiveFuncUnlockFlyService size mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFlyService, m_PoolMgr) == 0x10, "IdleLiveFuncUnlockFlyService.m_PoolMgr offset mismatch");
static_assert(offsetof(IdleLiveFuncUnlockFlyService, m_FuncUnlockDestinations) == 0x18, "IdleLiveFuncUnlockFlyService.m_FuncUnlockDestinations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
