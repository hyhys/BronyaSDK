#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelBubbleEventType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A8B50)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CREATEFACTORY_OFFSET UNITYSDK_OFFSET(0xF0A8BA0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CREATE_OFFSET UNITYSDK_OFFSET(0xF0A8CD0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_ARG_OFFSET UNITYSDK_OFFSET(0xF0A8DC0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_ARG_OFFSET UNITYSDK_OFFSET(0xF0A8DD0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xF0A8DE0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xF0A8DF0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF0A8E00)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF0A8E10)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF0A8E20)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF0A8E30)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xF0A8E40)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xF0A8E50)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelBubbleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82916u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_TeamType = 0x1Cu;
    static constexpr ::std::size_t kField_m_Arg_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_EventType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A8B50u;
    static constexpr ::std::uintptr_t kRva_CreateFactory = 0xF0A8BA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF0A8CD0u;
    static constexpr ::std::uintptr_t kRva_get_Arg = 0xF0A8DC0u;
    static constexpr ::std::uintptr_t kRva_set_Arg = 0xF0A8DD0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xF0A8DE0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigID = 0xF0A8DF0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xF0A8E00u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xF0A8E10u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xF0A8E20u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xF0A8E30u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xF0A8E40u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0xF0A8E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBubbleEvent_TypeDefinitionIndex = 82916u;
#pragma pack(push, 1)
class ChimeraDuelBubbleEvent : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::Prop::ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0;
    ::System::Single m_Duration_k_u_BackingField; // 0x10
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x14
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x18
    ::RPG::GameCore::ChimeraDuelTeamType TeamType; // 0x1C
    ::System::Int32 m_Arg_k_u_BackingField; // 0x20
    ::System::Int32 m_UniqueID_k_u_BackingField; // 0x24
    ::RPG::GameCore::ChimeraDuelBubbleEventType EventType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelBubbleEventType, ::RPG::GameCore::ChimeraDuelTeamType, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelBubbleEventType a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::UInt32 a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelBubbleEventType, ::RPG::GameCore::ChimeraDuelTeamType, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CreateFactory = ::Il2CppObject* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, ::RPG::GameCore::ChimeraDuelTeamType, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateFactory { static constexpr ::std::uintptr_t rva = 0xF0A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFactory"; using Fn = Fn_CreateFactory; };
    static ::Il2CppObject* CreateFactory(::RPG::GameCore::ChimeraDuelBubbleEventType a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::UInt32 a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CREATEFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, ::RPG::GameCore::ChimeraDuelTeamType, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CREATEFACTORY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Prop::ChimeraDuelBubbleEvent* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, ::RPG::GameCore::ChimeraDuelTeamType, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF0A8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Prop::ChimeraDuelBubbleEvent* Create(::RPG::GameCore::ChimeraDuelBubbleEventType a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::UInt32 a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelBubbleEvent* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, ::RPG::GameCore::ChimeraDuelTeamType, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Arg = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Arg { static constexpr ::std::uintptr_t rva = 0xF0A8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arg"; using Fn = Fn_get_Arg; };
    ::System::Int32 get_Arg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_ARG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_ARG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Arg = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Arg { static constexpr ::std::uintptr_t rva = 0xF0A8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Arg"; using Fn = Fn_set_Arg; };
    ::System::Void set_Arg(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_ARG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_ARG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xF0A8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigID { static constexpr ::std::uintptr_t rva = 0xF0A8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigID"; using Fn = Fn_set_ConfigID; };
    ::System::Void set_ConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xF0A8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::Int32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xF0A8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xF0A8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xF0A8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xF0A8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0xF0A8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBubbleEvent) == 0x30, "ChimeraDuelBubbleEvent size mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent, m_Duration_k_u_BackingField) == 0x10, "ChimeraDuelBubbleEvent.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent, m_ConfigID_k_u_BackingField) == 0x14, "ChimeraDuelBubbleEvent.m_ConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent, m_SkillID_k_u_BackingField) == 0x18, "ChimeraDuelBubbleEvent.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent, TeamType) == 0x1C, "ChimeraDuelBubbleEvent.TeamType offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent, m_Arg_k_u_BackingField) == 0x20, "ChimeraDuelBubbleEvent.m_Arg_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent, m_UniqueID_k_u_BackingField) == 0x24, "ChimeraDuelBubbleEvent.m_UniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent, EventType) == 0x28, "ChimeraDuelBubbleEvent.EventType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
