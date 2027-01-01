#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3CAC0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xEF3C8D0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xEF3C8E0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_AREADATA_OFFSET UNITYSDK_OFFSET(0xEF3C8F0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_AREADATA_OFFSET UNITYSDK_OFFSET(0xEF3C900)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_NODEINSTANCES_OFFSET UNITYSDK_OFFSET(0xEF3C910)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_NODEINSTANCES_OFFSET UNITYSDK_OFFSET(0xEF3C920)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_CURRENTNODEINDEX_OFFSET UNITYSDK_OFFSET(0xEF3C930)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_CURRENTNODEINDEX_OFFSET UNITYSDK_OFFSET(0xEF3C940)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0xEF3C950)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_CURRENTNODE_OFFSET UNITYSDK_OFFSET(0xEF3C9A0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF3CA20)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_CREATENODEINSTANCES_OFFSET UNITYSDK_OFFSET(0xEF3CAD0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SYNCNODESTATE_OFFSET UNITYSDK_OFFSET(0xEF3CD10)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GETNODEINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF3CEB0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GETNODEINSTANCEBYINDEX_OFFSET UNITYSDK_OFFSET(0xEF3CFB0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirAreaInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83999u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeInstances_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AreaData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentNodeIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3CAC0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xEF3C8D0u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xEF3C8E0u;
    static constexpr ::std::uintptr_t kRva_get_AreaData = 0xEF3C8F0u;
    static constexpr ::std::uintptr_t kRva_set_AreaData = 0xEF3C900u;
    static constexpr ::std::uintptr_t kRva_get_NodeInstances = 0xEF3C910u;
    static constexpr ::std::uintptr_t kRva_set_NodeInstances = 0xEF3C920u;
    static constexpr ::std::uintptr_t kRva_get_CurrentNodeIndex = 0xEF3C930u;
    static constexpr ::std::uintptr_t kRva_set_CurrentNodeIndex = 0xEF3C940u;
    static constexpr ::std::uintptr_t kRva_get_NodeCount = 0xEF3C950u;
    static constexpr ::std::uintptr_t kRva_get_CurrentNode = 0xEF3C9A0u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF3CA20u;
    static constexpr ::std::uintptr_t kRva_m_CreateNodeInstances = 0xEF3CAD0u;
    static constexpr ::std::uintptr_t kRva_SyncNodeState = 0xEF3CD10u;
    static constexpr ::std::uintptr_t kRva_GetNodeInstance = 0xEF3CEB0u;
    static constexpr ::std::uintptr_t kRva_GetNodeInstanceByIndex = 0xEF3CFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirAreaInstance_TypeDefinitionIndex = 83999u;
#pragma pack(push, 1)
class PixAirAreaInstance : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::PixAir::PixAirAreaInstance__u_u_c_u_DisplayClass23_0;
    ::Il2CppList<::RPG::Client::PixAir::PixAirNodeInstance*>* m_NodeInstances_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirAreaData* m_AreaData_k_u_BackingField; // 0x18
    ::System::Int32 m_CurrentNodeIndex_k_u_BackingField; // 0x20
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xEF3C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xEF3C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaData = ::RPG::Client::PixAir::PixAirAreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaData { static constexpr ::std::uintptr_t rva = 0xEF3C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaData"; using Fn = Fn_get_AreaData; };
    ::RPG::Client::PixAir::PixAirAreaData* get_AreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_AREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirAreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_AREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirAreaData*, const ::MethodInfo*);
    struct Hook_set_AreaData { static constexpr ::std::uintptr_t rva = 0xEF3C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaData"; using Fn = Fn_set_AreaData; };
    ::System::Void set_AreaData(::RPG::Client::PixAir::PixAirAreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_AREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_AREADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeInstances = ::Il2CppList<::RPG::Client::PixAir::PixAirNodeInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeInstances { static constexpr ::std::uintptr_t rva = 0xEF3C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeInstances"; using Fn = Fn_get_NodeInstances; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirNodeInstance*>* get_NodeInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_NODEINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirNodeInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_NODEINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeInstances = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirNodeInstance*>*, const ::MethodInfo*);
    struct Hook_set_NodeInstances { static constexpr ::std::uintptr_t rva = 0xEF3C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeInstances"; using Fn = Fn_set_NodeInstances; };
    ::System::Void set_NodeInstances(::Il2CppList<::RPG::Client::PixAir::PixAirNodeInstance*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_NODEINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirNodeInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_NODEINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentNodeIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentNodeIndex { static constexpr ::std::uintptr_t rva = 0xEF3C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentNodeIndex"; using Fn = Fn_get_CurrentNodeIndex; };
    ::System::Int32 get_CurrentNodeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_CURRENTNODEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_CURRENTNODEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentNodeIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentNodeIndex { static constexpr ::std::uintptr_t rva = 0xEF3C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentNodeIndex"; using Fn = Fn_set_CurrentNodeIndex; };
    ::System::Void set_CurrentNodeIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_CURRENTNODEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SET_CURRENTNODEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCount { static constexpr ::std::uintptr_t rva = 0xEF3C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeCount"; using Fn = Fn_get_NodeCount; };
    ::System::Int32 get_NodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_NODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_NODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentNode = ::RPG::Client::PixAir::PixAirNodeInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentNode { static constexpr ::std::uintptr_t rva = 0xEF3C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentNode"; using Fn = Fn_get_CurrentNode; };
    ::RPG::Client::PixAir::PixAirNodeInstance* get_CurrentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_CURRENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GET_CURRENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirAreaInstance* (*)(::System::UInt32, ::RPG::Client::PixAir::PixAirAreaData*, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF3CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirAreaInstance* TryCreate(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirAreaData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirAreaInstance* (*)(::System::UInt32, ::RPG::Client::PixAir::PixAirAreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_TRYCREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateNodeInstances = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateNodeInstances { static constexpr ::std::uintptr_t rva = 0xEF3CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNodeInstances"; using Fn = Fn_m_CreateNodeInstances; };
    ::System::Void m_CreateNodeInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_CREATENODEINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_CREATENODEINSTANCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncNodeState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncNodeState { static constexpr ::std::uintptr_t rva = 0xEF3CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNodeState"; using Fn = Fn_SyncNodeState; };
    ::System::Void SyncNodeState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SYNCNODESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_SYNCNODESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNodeInstance = ::RPG::Client::PixAir::PixAirNodeInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNodeInstance { static constexpr ::std::uintptr_t rva = 0xEF3CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeInstance"; using Fn = Fn_GetNodeInstance; };
    ::RPG::Client::PixAir::PixAirNodeInstance* GetNodeInstance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GETNODEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GETNODEINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNodeInstanceByIndex = ::RPG::Client::PixAir::PixAirNodeInstance* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNodeInstanceByIndex { static constexpr ::std::uintptr_t rva = 0xEF3CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeInstanceByIndex"; using Fn = Fn_GetNodeInstanceByIndex; };
    ::RPG::Client::PixAir::PixAirNodeInstance* GetNodeInstanceByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GETNODEINSTANCEBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeInstance* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREAINSTANCE_GETNODEINSTANCEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirAreaInstance) == 0x28, "PixAirAreaInstance size mismatch");
static_assert(offsetof(PixAirAreaInstance, m_NodeInstances_k_u_BackingField) == 0x10, "PixAirAreaInstance.m_NodeInstances_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirAreaInstance, m_AreaData_k_u_BackingField) == 0x18, "PixAirAreaInstance.m_AreaData_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirAreaInstance, m_CurrentNodeIndex_k_u_BackingField) == 0x20, "PixAirAreaInstance.m_CurrentNodeIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirAreaInstance, m_AreaID_k_u_BackingField) == 0x24, "PixAirAreaInstance.m_AreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
