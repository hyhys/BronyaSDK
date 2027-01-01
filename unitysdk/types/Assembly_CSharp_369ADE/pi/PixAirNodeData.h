#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF70330)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xEF70180)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_SET_NODEID_OFFSET UNITYSDK_OFFSET(0xEF70190)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEF701A0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xEF70200)
#define RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF702A0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirNodeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84050u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF70330u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xEF70180u;
    static constexpr ::std::uintptr_t kRva_set_NodeID = 0xEF70190u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xEF701A0u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0xEF70200u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF702A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirNodeData_TypeDefinitionIndex = 84050u;
#pragma pack(push, 1)
class PixAirNodeData : public ::Il2CppObject {
public:
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF70330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xEF70180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NodeID { static constexpr ::std::uintptr_t rva = 0xEF70190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeID"; using Fn = Fn_set_NodeID; };
    ::System::Void set_NodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_SET_NODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_SET_NODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::PixAirNodeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xEF701A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::PixAirNodeRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirNodeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeType = ::RPG::GameCore::PixAirNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0xEF70200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::RPG::GameCore::PixAirNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirNodeData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF702A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirNodeData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODEDATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirNodeData) == 0x18, "PixAirNodeData size mismatch");
static_assert(offsetof(PixAirNodeData, m_NodeID_k_u_BackingField) == 0x10, "PixAirNodeData.m_NodeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
