#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB6910)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xFBB6720)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBB67E0)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBB6830)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_ORIGINMODIFYVALUE_OFFSET UNITYSDK_OFFSET(0xFBB6880)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_ORIGINMODIFYVALUE_OFFSET UNITYSDK_OFFSET(0xFBB6890)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xFBB68A0)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xFBB68B0)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_CHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xFBB68C0)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_CHANGEPARAMS_OFFSET UNITYSDK_OFFSET(0xFBB68E0)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xFBB68F0)
#define RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xFBB6900)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityElationEchoPointChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59115u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetEntity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChangeParams_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OriginModifyValue_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_ChangeValue_k_u_BackingField = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB6910u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBB6720u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBB67E0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBB6830u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_OriginModifyValue = 0xFBB6880u;
    static constexpr ::std::uintptr_t kRva_set_OriginModifyValue = 0xFBB6890u;
    static constexpr ::std::uintptr_t kRva_get_ChangeValue = 0xFBB68A0u;
    static constexpr ::std::uintptr_t kRva_set_ChangeValue = 0xFBB68B0u;
    static constexpr ::std::uintptr_t kRva_get_ChangeParams = 0xFBB68C0u;
    static constexpr ::std::uintptr_t kRva_set_ChangeParams = 0xFBB68E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetEntity = 0xFBB68F0u;
    static constexpr ::std::uintptr_t kRva_set_TargetEntity = 0xFBB6900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityElationEchoPointChange_TypeDefinitionIndex = 59115u;
#pragma pack(push, 1)
class LevelEntityElationEchoPointChange : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* m_TargetEntity_k_u_BackingField; // 0x18
    ::std::uint8_t m_ChangeParams_k_u_BackingField[0x118]; // 0x20 (opaque: CHMCAGBDPJH)
    ::RPG::GameCore::FixPoint m_OriginModifyValue_k_u_BackingField; // 0x138
    ::RPG::GameCore::FixPoint m_ChangeValue_k_u_BackingField; // 0x140
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelEntityElationEchoPointChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBB6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelEntityElationEchoPointChange* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::CHMCAGBDPJH a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntityElationEchoPointChange* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBB67E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBB6830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_OriginModifyValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginModifyValue { static constexpr ::std::uintptr_t rva = 0xFBB6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginModifyValue"; using Fn = Fn_get_OriginModifyValue; };
    ::RPG::GameCore::FixPoint get_OriginModifyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_ORIGINMODIFYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_ORIGINMODIFYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginModifyValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_OriginModifyValue { static constexpr ::std::uintptr_t rva = 0xFBB6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginModifyValue"; using Fn = Fn_set_OriginModifyValue; };
    ::System::Void set_OriginModifyValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_ORIGINMODIFYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_ORIGINMODIFYVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeValue { static constexpr ::std::uintptr_t rva = 0xFBB68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeValue"; using Fn = Fn_get_ChangeValue; };
    ::RPG::GameCore::FixPoint get_ChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_CHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_CHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ChangeValue { static constexpr ::std::uintptr_t rva = 0xFBB68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeValue"; using Fn = Fn_set_ChangeValue; };
    ::System::Void set_ChangeValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_CHANGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_CHANGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeParams = ::CHMCAGBDPJH (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeParams { static constexpr ::std::uintptr_t rva = 0xFBB68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeParams"; using Fn = Fn_get_ChangeParams; };
    ::CHMCAGBDPJH get_ChangeParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_CHANGEPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CHMCAGBDPJH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_CHANGEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeParams = ::System::Void (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_set_ChangeParams { static constexpr ::std::uintptr_t rva = 0xFBB68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeParams"; using Fn = Fn_set_ChangeParams; };
    ::System::Void set_ChangeParams(::CHMCAGBDPJH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_CHANGEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_CHANGEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEntity { static constexpr ::std::uintptr_t rva = 0xFBB68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEntity"; using Fn = Fn_get_TargetEntity; };
    ::RPG::GameCore::GameEntity* get_TargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_TARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_GET_TARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TargetEntity { static constexpr ::std::uintptr_t rva = 0xFBB6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEntity"; using Fn = Fn_set_TargetEntity; };
    ::System::Void set_TargetEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_TARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYELATIONECHOPOINTCHANGE_SET_TARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityElationEchoPointChange) == 0x148, "LevelEntityElationEchoPointChange size mismatch");
static_assert(offsetof(LevelEntityElationEchoPointChange, m_TargetEntity_k_u_BackingField) == 0x18, "LevelEntityElationEchoPointChange.m_TargetEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityElationEchoPointChange, m_ChangeParams_k_u_BackingField) == 0x20, "LevelEntityElationEchoPointChange.m_ChangeParams_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityElationEchoPointChange, m_OriginModifyValue_k_u_BackingField) == 0x138, "LevelEntityElationEchoPointChange.m_OriginModifyValue_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityElationEchoPointChange, m_ChangeValue_k_u_BackingField) == 0x140, "LevelEntityElationEchoPointChange.m_ChangeValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
