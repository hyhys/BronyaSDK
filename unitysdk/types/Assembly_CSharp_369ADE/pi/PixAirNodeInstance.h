#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirNodeInstance__NodeState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF708A0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xEF706C0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_NODEID_OFFSET UNITYSDK_OFFSET(0xEF706D0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODEDATA_OFFSET UNITYSDK_OFFSET(0xEF706E0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_NODEDATA_OFFSET UNITYSDK_OFFSET(0xEF706F0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_STATE_OFFSET UNITYSDK_OFFSET(0xEF70700)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_STATE_OFFSET UNITYSDK_OFFSET(0xEF70710)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODENAME_OFFSET UNITYSDK_OFFSET(0xEF70720)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_INDEXINAREA_OFFSET UNITYSDK_OFFSET(0xEF707E0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_INDEXINAREA_OFFSET UNITYSDK_OFFSET(0xEF707F0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF70800)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SETSTATE_OFFSET UNITYSDK_OFFSET(0xEF708B0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_MARKASFINISHED_OFFSET UNITYSDK_OFFSET(0xEF70900)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_MARKASPROCESSING_OFFSET UNITYSDK_OFFSET(0xEF70950)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirNodeInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84035u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IndexInArea_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF708A0u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xEF706C0u;
    static constexpr ::std::uintptr_t kRva_set_NodeID = 0xEF706D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeData = 0xEF706E0u;
    static constexpr ::std::uintptr_t kRva_set_NodeData = 0xEF706F0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xEF70700u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xEF70710u;
    static constexpr ::std::uintptr_t kRva_get_NodeName = 0xEF70720u;
    static constexpr ::std::uintptr_t kRva_get_IndexInArea = 0xEF707E0u;
    static constexpr ::std::uintptr_t kRva_set_IndexInArea = 0xEF707F0u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF70800u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xEF708B0u;
    static constexpr ::std::uintptr_t kRva_MarkAsFinished = 0xEF70900u;
    static constexpr ::std::uintptr_t kRva_MarkAsProcessing = 0xEF70950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirNodeInstance_TypeDefinitionIndex = 84035u;
#pragma pack(push, 1)
class PixAirNodeInstance : public ::Il2CppObject {
public:
    using NodeState = ::RPG::Client::PixAir::PixAirNodeInstance__NodeState;
    ::RPG::Client::PixAir::PixAirNodeData* m_NodeData_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirNodeInstance__NodeState m_State_k_u_BackingField; // 0x18
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x1C
    ::System::Int32 m_IndexInArea_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF708A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xEF706C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NodeID { static constexpr ::std::uintptr_t rva = 0xEF706D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeID"; using Fn = Fn_set_NodeID; };
    ::System::Void set_NodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_NODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_NODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeData = ::RPG::Client::PixAir::PixAirNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeData { static constexpr ::std::uintptr_t rva = 0xEF706E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeData"; using Fn = Fn_get_NodeData; };
    ::RPG::Client::PixAir::PixAirNodeData* get_NodeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirNodeData*, const ::MethodInfo*);
    struct Hook_set_NodeData { static constexpr ::std::uintptr_t rva = 0xEF706F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeData"; using Fn = Fn_set_NodeData; };
    ::System::Void set_NodeData(::RPG::Client::PixAir::PixAirNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_NODEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_NODEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::PixAir::PixAirNodeInstance__NodeState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xEF70700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::PixAir::PixAirNodeInstance__NodeState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeInstance__NodeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirNodeInstance__NodeState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xEF70710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::PixAir::PixAirNodeInstance__NodeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirNodeInstance__NodeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeName { static constexpr ::std::uintptr_t rva = 0xEF70720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeName"; using Fn = Fn_get_NodeName; };
    ::RPG::Client::TextID get_NodeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_NODENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IndexInArea = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexInArea { static constexpr ::std::uintptr_t rva = 0xEF707E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndexInArea"; using Fn = Fn_get_IndexInArea; };
    ::System::Int32 get_IndexInArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_INDEXINAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_GET_INDEXINAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IndexInArea = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IndexInArea { static constexpr ::std::uintptr_t rva = 0xEF707F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IndexInArea"; using Fn = Fn_set_IndexInArea; };
    ::System::Void set_IndexInArea(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_INDEXINAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SET_INDEXINAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirNodeInstance* (*)(::System::UInt32, ::RPG::Client::PixAir::PixAirNodeData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF70800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirNodeInstance* TryCreate(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirNodeData* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeInstance* (*)(::System::UInt32, ::RPG::Client::PixAir::PixAirNodeData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_TRYCREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirNodeInstance__NodeState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xEF708B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::RPG::Client::PixAir::PixAirNodeInstance__NodeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirNodeInstance__NodeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkAsFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAsFinished { static constexpr ::std::uintptr_t rva = 0xEF70900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAsFinished"; using Fn = Fn_MarkAsFinished; };
    ::System::Void MarkAsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_MARKASFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_MARKASFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAsProcessing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAsProcessing { static constexpr ::std::uintptr_t rva = 0xEF70950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAsProcessing"; using Fn = Fn_MarkAsProcessing; };
    ::System::Void MarkAsProcessing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_MARKASPROCESSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEINSTANCE_MARKASPROCESSING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirNodeInstance) == 0x28, "PixAirNodeInstance size mismatch");
static_assert(offsetof(PixAirNodeInstance, m_NodeData_k_u_BackingField) == 0x10, "PixAirNodeInstance.m_NodeData_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirNodeInstance, m_State_k_u_BackingField) == 0x18, "PixAirNodeInstance.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirNodeInstance, m_NodeID_k_u_BackingField) == 0x1C, "PixAirNodeInstance.m_NodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirNodeInstance, m_IndexInArea_k_u_BackingField) == 0x20, "PixAirNodeInstance.m_IndexInArea_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
