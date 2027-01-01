#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A69F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_REGISTERROOTTRANS_OFFSET UNITYSDK_OFFSET(0xD6A6050)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_INIT_OFFSET UNITYSDK_OFFSET(0xD6A6120)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_ONALLEQUIPSELECTFINISHED_OFFSET UNITYSDK_OFFSET(0xD6A6340)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_SHOWEQUIPFLY_OFFSET UNITYSDK_OFFSET(0xD6A6480)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6A69A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveEquipFlyService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78858u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootCanvas = 0x10u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x18u;
    static constexpr ::std::size_t kField_m_EquipFlyEndPromise = 0x20u;
    static constexpr ::std::size_t kField_m_Inited = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A69F0u;
    static constexpr ::std::uintptr_t kRva_RegisterRootTrans = 0xD6A6050u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6A6120u;
    static constexpr ::std::uintptr_t kRva_OnAllEquipSelectFinished = 0xD6A6340u;
    static constexpr ::std::uintptr_t kRva_ShowEquipFly = 0xD6A6480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD6A69A0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipFlyService_TypeDefinitionIndex = 78858u;
#pragma pack(push, 1)
class IdleLiveEquipFlyService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::ActivityIdleLive::IdleLiveEquipFlyService__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::ActivityIdleLive::IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0;
    ::UnityEngine::Canvas* m_RootCanvas; // 0x10
    ::IONGFDBBCIF* m_PoolMgr; // 0x18
    ::RPG::Client::Promises::Promise* m_EquipFlyEndPromise; // 0x20
    ::System::Boolean m_Inited; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterRootTrans = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RegisterRootTrans { static constexpr ::std::uintptr_t rva = 0xD6A6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRootTrans"; using Fn = Fn_RegisterRootTrans; };
    ::System::Void RegisterRootTrans(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_REGISTERROOTTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_REGISTERROOTTRANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6A6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAllEquipSelectFinished = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnAllEquipSelectFinished { static constexpr ::std::uintptr_t rva = 0xD6A6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAllEquipSelectFinished"; using Fn = Fn_OnAllEquipSelectFinished; };
    ::System::Void OnAllEquipSelectFinished(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_ONALLEQUIPSELECTFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_ONALLEQUIPSELECTFINISHED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowEquipFly = ::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ShowEquipFly { static constexpr ::std::uintptr_t rva = 0xD6A6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEquipFly"; using Fn = Fn_ShowEquipFly; };
    ::RPG::Client::Promises::IPromise* ShowEquipFly(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_SHOWEQUIPFLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_SHOWEQUIPFLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD6A69A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipFlyService) == 0x30, "IdleLiveEquipFlyService size mismatch");
static_assert(offsetof(IdleLiveEquipFlyService, m_RootCanvas) == 0x10, "IdleLiveEquipFlyService.m_RootCanvas offset mismatch");
static_assert(offsetof(IdleLiveEquipFlyService, m_PoolMgr) == 0x18, "IdleLiveEquipFlyService.m_PoolMgr offset mismatch");
static_assert(offsetof(IdleLiveEquipFlyService, m_EquipFlyEndPromise) == 0x20, "IdleLiveEquipFlyService.m_EquipFlyEndPromise offset mismatch");
static_assert(offsetof(IdleLiveEquipFlyService, m_Inited) == 0x28, "IdleLiveEquipFlyService.m_Inited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
