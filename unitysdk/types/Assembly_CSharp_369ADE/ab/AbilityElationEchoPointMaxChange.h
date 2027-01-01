#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF96B9E0)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF96B870)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF96B8E0)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF96B930)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_OLDMAX_OFFSET UNITYSDK_OFFSET(0xF96B980)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_OLDMAX_OFFSET UNITYSDK_OFFSET(0xF96B990)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_NEWMAX_OFFSET UNITYSDK_OFFSET(0xF96B9A0)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_NEWMAX_OFFSET UNITYSDK_OFFSET(0xF96B9B0)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xF96B9C0)
#define RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xF96B9D0)

namespace RPG::GameCore {
namespace offsets {
struct AbilityElationEchoPointMaxChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58950u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetEntity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NewMax_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OldMax_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF96B9E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF96B870u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF96B8E0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF96B930u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_OldMax = 0xF96B980u;
    static constexpr ::std::uintptr_t kRva_set_OldMax = 0xF96B990u;
    static constexpr ::std::uintptr_t kRva_get_NewMax = 0xF96B9A0u;
    static constexpr ::std::uintptr_t kRva_set_NewMax = 0xF96B9B0u;
    static constexpr ::std::uintptr_t kRva_get_TargetEntity = 0xF96B9C0u;
    static constexpr ::std::uintptr_t kRva_set_TargetEntity = 0xF96B9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityElationEchoPointMaxChange_TypeDefinitionIndex = 58950u;
#pragma pack(push, 1)
class AbilityElationEchoPointMaxChange : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* m_TargetEntity_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_NewMax_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_OldMax_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF96B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AbilityElationEchoPointMaxChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF96B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AbilityElationEchoPointMaxChange* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityElationEchoPointMaxChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF96B8E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF96B930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_OldMax = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldMax { static constexpr ::std::uintptr_t rva = 0xF96B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldMax"; using Fn = Fn_get_OldMax; };
    ::RPG::GameCore::FixPoint get_OldMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_OLDMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_OLDMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldMax = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_OldMax { static constexpr ::std::uintptr_t rva = 0xF96B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldMax"; using Fn = Fn_set_OldMax; };
    ::System::Void set_OldMax(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_OLDMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_OLDMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewMax = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewMax { static constexpr ::std::uintptr_t rva = 0xF96B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewMax"; using Fn = Fn_get_NewMax; };
    ::RPG::GameCore::FixPoint get_NewMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_NEWMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_NEWMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewMax = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_NewMax { static constexpr ::std::uintptr_t rva = 0xF96B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewMax"; using Fn = Fn_set_NewMax; };
    ::System::Void set_NewMax(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_NEWMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_NEWMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEntity { static constexpr ::std::uintptr_t rva = 0xF96B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEntity"; using Fn = Fn_get_TargetEntity; };
    ::RPG::GameCore::GameEntity* get_TargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_TARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_GET_TARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TargetEntity { static constexpr ::std::uintptr_t rva = 0xF96B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEntity"; using Fn = Fn_set_TargetEntity; };
    ::System::Void set_TargetEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_TARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYELATIONECHOPOINTMAXCHANGE_SET_TARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityElationEchoPointMaxChange) == 0x30, "AbilityElationEchoPointMaxChange size mismatch");
static_assert(offsetof(AbilityElationEchoPointMaxChange, m_TargetEntity_k_u_BackingField) == 0x18, "AbilityElationEchoPointMaxChange.m_TargetEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityElationEchoPointMaxChange, m_NewMax_k_u_BackingField) == 0x20, "AbilityElationEchoPointMaxChange.m_NewMax_k_u_BackingField offset mismatch");
static_assert(offsetof(AbilityElationEchoPointMaxChange, m_OldMax_k_u_BackingField) == 0x28, "AbilityElationEchoPointMaxChange.m_OldMax_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
