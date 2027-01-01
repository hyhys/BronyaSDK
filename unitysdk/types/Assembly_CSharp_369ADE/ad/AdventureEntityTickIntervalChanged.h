#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_CTOR_OFFSET UNITYSDK_OFFSET(0xF9E66E0)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_INIT_OFFSET UNITYSDK_OFFSET(0xF9E6590)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9E65F0)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9E6640)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xF9E6680)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xF9E6690)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_TICKINTERVALOLD_OFFSET UNITYSDK_OFFSET(0xF9E66A0)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_TICKINTERVALOLD_OFFSET UNITYSDK_OFFSET(0xF9E66B0)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_TICKINTERVALNEW_OFFSET UNITYSDK_OFFSET(0xF9E66C0)
#define RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_TICKINTERVALNEW_OFFSET UNITYSDK_OFFSET(0xF9E66D0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureEntityTickIntervalChanged_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58967u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TickIntervalNew_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EntityID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TickIntervalOld_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9E66E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF9E6590u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF9E65F0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF9E6640u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_get_EntityID = 0xF9E6680u;
    static constexpr ::std::uintptr_t kRva_set_EntityID = 0xF9E6690u;
    static constexpr ::std::uintptr_t kRva_get_TickIntervalOld = 0xF9E66A0u;
    static constexpr ::std::uintptr_t kRva_set_TickIntervalOld = 0xF9E66B0u;
    static constexpr ::std::uintptr_t kRva_get_TickIntervalNew = 0xF9E66C0u;
    static constexpr ::std::uintptr_t kRva_set_TickIntervalNew = 0xF9E66D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureEntityTickIntervalChanged_TypeDefinitionIndex = 58967u;
#pragma pack(push, 1)
class AdventureEntityTickIntervalChanged : public ::CMPGEAFHHDC {
public:
    ::System::UInt32 m_TickIntervalNew_k_u_BackingField; // 0x18
    ::System::UInt32 m_EntityID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_TickIntervalOld_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9E66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AdventureEntityTickIntervalChanged* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF9E6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AdventureEntityTickIntervalChanged* Init(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureEntityTickIntervalChanged* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF9E65F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF9E6640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityID { static constexpr ::std::uintptr_t rva = 0xF9E6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityID"; using Fn = Fn_get_EntityID; };
    ::System::UInt32 get_EntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityID { static constexpr ::std::uintptr_t rva = 0xF9E6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityID"; using Fn = Fn_set_EntityID; };
    ::System::Void set_EntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_ENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_ENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TickIntervalOld = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TickIntervalOld { static constexpr ::std::uintptr_t rva = 0xF9E66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TickIntervalOld"; using Fn = Fn_get_TickIntervalOld; };
    ::System::UInt32 get_TickIntervalOld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_TICKINTERVALOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_TICKINTERVALOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TickIntervalOld = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TickIntervalOld { static constexpr ::std::uintptr_t rva = 0xF9E66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TickIntervalOld"; using Fn = Fn_set_TickIntervalOld; };
    ::System::Void set_TickIntervalOld(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_TICKINTERVALOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_TICKINTERVALOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TickIntervalNew = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TickIntervalNew { static constexpr ::std::uintptr_t rva = 0xF9E66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TickIntervalNew"; using Fn = Fn_get_TickIntervalNew; };
    ::System::UInt32 get_TickIntervalNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_TICKINTERVALNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_GET_TICKINTERVALNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TickIntervalNew = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TickIntervalNew { static constexpr ::std::uintptr_t rva = 0xF9E66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TickIntervalNew"; using Fn = Fn_set_TickIntervalNew; };
    ::System::Void set_TickIntervalNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_TICKINTERVALNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREENTITYTICKINTERVALCHANGED_SET_TICKINTERVALNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureEntityTickIntervalChanged) == 0x28, "AdventureEntityTickIntervalChanged size mismatch");
static_assert(offsetof(AdventureEntityTickIntervalChanged, m_TickIntervalNew_k_u_BackingField) == 0x18, "AdventureEntityTickIntervalChanged.m_TickIntervalNew_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureEntityTickIntervalChanged, m_EntityID_k_u_BackingField) == 0x1C, "AdventureEntityTickIntervalChanged.m_EntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureEntityTickIntervalChanged, m_TickIntervalOld_k_u_BackingField) == 0x20, "AdventureEntityTickIntervalChanged.m_TickIntervalOld_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
