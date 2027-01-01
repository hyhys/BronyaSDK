#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6903D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GET_ISENDED_OFFSET UNITYSDK_OFFSET(0xD68FAA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SET_ISENDED_OFFSET UNITYSDK_OFFSET(0xD68FAB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GET_UID_OFFSET UNITYSDK_OFFSET(0xD68FAC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SET_UID_OFFSET UNITYSDK_OFFSET(0xD68FAD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SETISSTART_OFFSET UNITYSDK_OFFSET(0xD68FAE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD68FB30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD68FD60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_ONCREATE_OFFSET UNITYSDK_OFFSET(0xD68FDA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_IPDIENHLJGN_OFFSET UNITYSDK_OFFSET(0xD68FB80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_CORE_OFFSET UNITYSDK_OFFSET(0xD68FE50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_ELKEELKJNLN_OFFSET UNITYSDK_OFFSET(0xD68FFF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SETFLYSPEED_OFFSET UNITYSDK_OFFSET(0xD690170)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GETWORLDHEIGHT_OFFSET UNITYSDK_OFFSET(0xD6901D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GETWORLDEDGE_OFFSET UNITYSDK_OFFSET(0xD690250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_HASLEFTRIGHTEDGE_OFFSET UNITYSDK_OFFSET(0xD6902C0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDanmuBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78743u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAKMENOCECF = 0x18u;
    static constexpr ::std::size_t kField_FLBLLMPABOJ = 0x20u;
    static constexpr ::std::size_t kField_NKAAOPLPBMN = 0x28u;
    static constexpr ::std::size_t kField_EJDEKKEOHBE = 0x30u;
    static constexpr ::std::size_t kField_m_IsEnded_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6903D0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnded = 0xD68FAA0u;
    static constexpr int kSlot_get_IsEnded = 6;
    static constexpr ::std::uintptr_t kRva_set_IsEnded = 0xD68FAB0u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xD68FAC0u;
    static constexpr int kSlot_get_Uid = 4;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0xD68FAD0u;
    static constexpr int kSlot_set_Uid = 5;
    static constexpr ::std::uintptr_t kRva_SetIsStart = 0xD68FAE0u;
    static constexpr int kSlot_SetIsStart = 17;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD68FB30u;
    static constexpr int kSlot_Spawned = 18;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD68FD60u;
    static constexpr int kSlot_Despawned = 19;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xD68FDA0u;
    static constexpr int kSlot_OnCreate = 20;
    static constexpr ::std::uintptr_t kRva_IPDIENHLJGN = 0xD68FB80u;
    static constexpr ::std::uintptr_t kRva_Core = 0xD68FE50u;
    static constexpr int kSlot_Core = 21;
    static constexpr ::std::uintptr_t kRva_ELKEELKJNLN = 0xD68FFF0u;
    static constexpr int kSlot_ELKEELKJNLN = 22;
    static constexpr ::std::uintptr_t kRva_SetFlySpeed = 0xD690170u;
    static constexpr int kSlot_SetFlySpeed = 8;
    static constexpr ::std::uintptr_t kRva_GetWorldHeight = 0xD6901D0u;
    static constexpr int kSlot_GetWorldHeight = 10;
    static constexpr ::std::uintptr_t kRva_GetWorldEdge = 0xD690250u;
    static constexpr int kSlot_GetWorldEdge = 11;
    static constexpr ::std::uintptr_t kRva_HasLeftRightEdge = 0xD6902C0u;
    static constexpr int kSlot_HasLeftRightEdge = 12;
    static constexpr int kSlot_Initialize = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDanmuBase_TypeDefinitionIndex = 78743u;
#pragma pack(push, 1)
class IdleLiveDanmuBase : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* JAKMENOCECF; // 0x18
    ::System::Single FLBLLMPABOJ; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* NKAAOPLPBMN; // 0x28
    ::System::Boolean EJDEKKEOHBE; // 0x30
    ::System::Boolean m_IsEnded_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6903D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnded { static constexpr ::std::uintptr_t rva = 0xD68FAA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsEnded"; using Fn = Fn_get_IsEnded; };
    ::System::Boolean get_IsEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GET_ISENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GET_ISENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsEnded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnded { static constexpr ::std::uintptr_t rva = 0xD68FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnded"; using Fn = Fn_set_IsEnded; };
    ::System::Void set_IsEnded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SET_ISENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SET_ISENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xD68FAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Uid() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0xD68FAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Uid(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetIsStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsStart { static constexpr ::std::uintptr_t rva = 0xD68FAE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetIsStart"; using Fn = Fn_SetIsStart; };
    ::System::Void SetIsStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SETISSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SETISSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetIsStart(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD68FB30u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD68FD60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xD68FDA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_IPDIENHLJGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPDIENHLJGN { static constexpr ::std::uintptr_t rva = 0xD68FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPDIENHLJGN"; using Fn = Fn_IPDIENHLJGN; };
    ::System::Void IPDIENHLJGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_IPDIENHLJGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_IPDIENHLJGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Core = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Core { static constexpr ::std::uintptr_t rva = 0xD68FE50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Core"; using Fn = Fn_Core; };
    ::System::Void Core(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_CORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_CORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Core(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ELKEELKJNLN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ELKEELKJNLN { static constexpr ::std::uintptr_t rva = 0xD68FFF0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ELKEELKJNLN"; using Fn = Fn_ELKEELKJNLN; };
    ::System::Void ELKEELKJNLN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_ELKEELKJNLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_ELKEELKJNLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ELKEELKJNLN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_SetFlySpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFlySpeed { static constexpr ::std::uintptr_t rva = 0xD690170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetFlySpeed"; using Fn = Fn_SetFlySpeed; };
    ::System::Void SetFlySpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SETFLYSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_SETFLYSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFlySpeed(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetWorldHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldHeight { static constexpr ::std::uintptr_t rva = 0xD6901D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetWorldHeight"; using Fn = Fn_GetWorldHeight; };
    ::System::Single GetWorldHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GETWORLDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GETWORLDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetWorldHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetWorldEdge = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldEdge { static constexpr ::std::uintptr_t rva = 0xD690250u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetWorldEdge"; using Fn = Fn_GetWorldEdge; };
    ::UnityEngine::Vector2 GetWorldEdge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GETWORLDEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_GETWORLDEDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_GetWorldEdge() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HasLeftRightEdge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLeftRightEdge { static constexpr ::std::uintptr_t rva = 0xD6902C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "HasLeftRightEdge"; using Fn = Fn_HasLeftRightEdge; };
    ::System::Boolean HasLeftRightEdge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_HASLEFTRIGHTEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDANMUBASE_HASLEFTRIGHTEDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasLeftRightEdge() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    ::System::Void CallVirtual_Initialize(::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDanmuBase) == 0x38, "IdleLiveDanmuBase size mismatch");
static_assert(offsetof(IdleLiveDanmuBase, JAKMENOCECF) == 0x18, "IdleLiveDanmuBase.JAKMENOCECF offset mismatch");
static_assert(offsetof(IdleLiveDanmuBase, FLBLLMPABOJ) == 0x20, "IdleLiveDanmuBase.FLBLLMPABOJ offset mismatch");
static_assert(offsetof(IdleLiveDanmuBase, NKAAOPLPBMN) == 0x28, "IdleLiveDanmuBase.NKAAOPLPBMN offset mismatch");
static_assert(offsetof(IdleLiveDanmuBase, EJDEKKEOHBE) == 0x30, "IdleLiveDanmuBase.EJDEKKEOHBE offset mismatch");
static_assert(offsetof(IdleLiveDanmuBase, m_IsEnded_k_u_BackingField) == 0x31, "IdleLiveDanmuBase.m_IsEnded_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDanmuBase, m_Uid_k_u_BackingField) == 0x34, "IdleLiveDanmuBase.m_Uid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
