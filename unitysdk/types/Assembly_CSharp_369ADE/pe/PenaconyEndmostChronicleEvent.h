#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PenaconyEndmostChronicleEventType.h"

#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA3410)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SETONFINISH_OFFSET UNITYSDK_OFFSET(0xEEA3420)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SETFINISH_OFFSET UNITYSDK_OFFSET(0xEEA5290)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_ISTARGETID_OFFSET UNITYSDK_OFFSET(0xEEA5300)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xEEA53A0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xEEA53B0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_EXTRADATA_OFFSET UNITYSDK_OFFSET(0xEEA53C0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SET_EXTRADATA_OFFSET UNITYSDK_OFFSET(0xEEA53D0)
#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_ONFINISH_OFFSET UNITYSDK_OFFSET(0xEEA53E0)

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69224u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExtraData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnFinish = 0x18u;
    static constexpr ::std::size_t kField_m_EventType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA3410u;
    static constexpr ::std::uintptr_t kRva_SetOnFinish = 0xEEA3420u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xEEA5290u;
    static constexpr ::std::uintptr_t kRva_IsTargetID = 0xEEA5300u;
    static constexpr ::std::uintptr_t kRva_get_EventType = 0xEEA53A0u;
    static constexpr ::std::uintptr_t kRva_set_EventType = 0xEEA53B0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraData = 0xEEA53C0u;
    static constexpr ::std::uintptr_t kRva_set_ExtraData = 0xEEA53D0u;
    static constexpr ::std::uintptr_t kRva_get_OnFinish = 0xEEA53E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostChronicleEvent_TypeDefinitionIndex = 69224u;
#pragma pack(push, 1)
class PenaconyEndmostChronicleEvent : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ExtraData_k_u_BackingField; // 0x10
    ::System::Action* m_OnFinish; // 0x18
    ::RPG::Client::PenaconyEndmostChronicleEventType m_EventType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PenaconyEndmostChronicleEventType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOnFinish = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetOnFinish { static constexpr ::std::uintptr_t rva = 0xEEA3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnFinish"; using Fn = Fn_SetOnFinish; };
    ::System::Void SetOnFinish(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SETONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SETONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xEEA5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SETFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTargetID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTargetID { static constexpr ::std::uintptr_t rva = 0xEEA5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetID"; using Fn = Fn_IsTargetID; };
    ::System::Boolean IsTargetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_ISTARGETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_ISTARGETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventType = ::RPG::Client::PenaconyEndmostChronicleEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventType { static constexpr ::std::uintptr_t rva = 0xEEA53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventType"; using Fn = Fn_get_EventType; };
    ::RPG::Client::PenaconyEndmostChronicleEventType get_EventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_EVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_EVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventType = ::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleEventType, const ::MethodInfo*);
    struct Hook_set_EventType { static constexpr ::std::uintptr_t rva = 0xEEA53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventType"; using Fn = Fn_set_EventType; };
    ::System::Void set_EventType(::RPG::Client::PenaconyEndmostChronicleEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SET_EVENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PenaconyEndmostChronicleEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SET_EVENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraData { static constexpr ::std::uintptr_t rva = 0xEEA53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraData"; using Fn = Fn_get_ExtraData; };
    ::Il2CppObject* get_ExtraData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_EXTRADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_EXTRADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExtraData { static constexpr ::std::uintptr_t rva = 0xEEA53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraData"; using Fn = Fn_set_ExtraData; };
    ::System::Void set_ExtraData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SET_EXTRADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_SET_EXTRADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnFinish = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFinish { static constexpr ::std::uintptr_t rva = 0xEEA53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnFinish"; using Fn = Fn_get_OnFinish; };
    ::System::Action* get_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_ONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEEVENT_GET_ONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostChronicleEvent) == 0x28, "PenaconyEndmostChronicleEvent size mismatch");
static_assert(offsetof(PenaconyEndmostChronicleEvent, m_ExtraData_k_u_BackingField) == 0x10, "PenaconyEndmostChronicleEvent.m_ExtraData_k_u_BackingField offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleEvent, m_OnFinish) == 0x18, "PenaconyEndmostChronicleEvent.m_OnFinish offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleEvent, m_EventType_k_u_BackingField) == 0x20, "PenaconyEndmostChronicleEvent.m_EventType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
