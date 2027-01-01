#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODEID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xEE60)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x24930)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODECONTENT_OFFSET UNITYSDK_OFFSET(0x3260)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODECONTENT_OFFSET UNITYSDK_OFFSET(0x2E6A0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameSession__PixAirStageReportInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84041u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_NodeType_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_NodeContent_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_NodeID = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_NodeType = 0x24930u;
    static constexpr ::std::uintptr_t kRva_get_NodeContent = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_NodeContent = 0x2E6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameSession__PixAirStageReportInfo_TypeDefinitionIndex = 84041u;
#pragma pack(push, 1)
struct PixAirGameSession__PixAirStageReportInfo {
    ::System::Int32 m_StageID_k_u_BackingField; // 0x0
    ::System::Int32 m_AreaID_k_u_BackingField; // 0x4
    ::System::Int32 m_NodeID_k_u_BackingField; // 0x8
    ::System::Int32 m_NodeType_k_u_BackingField; // 0xC
    ::System::Int32 m_NodeContent_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_StageID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::Int32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::Int32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::Int32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NodeID { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeID"; using Fn = Fn_set_NodeID; };
    ::System::Void set_NodeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Int32 get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NodeType { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeType"; using Fn = Fn_set_NodeType; };
    ::System::Void set_NodeType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeContent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeContent { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeContent"; using Fn = Fn_get_NodeContent; };
    ::System::Int32 get_NodeContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODECONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_GET_NODECONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeContent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NodeContent { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeContent"; using Fn = Fn_set_NodeContent; };
    ::System::Void set_NodeContent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODECONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRSTAGEREPORTINFO_SET_NODECONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameSession__PixAirStageReportInfo) == 0x14, "PixAirGameSession__PixAirStageReportInfo size mismatch");
static_assert(offsetof(PixAirGameSession__PixAirStageReportInfo, m_StageID_k_u_BackingField) == 0x0, "PixAirGameSession__PixAirStageReportInfo.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirStageReportInfo, m_AreaID_k_u_BackingField) == 0x4, "PixAirGameSession__PixAirStageReportInfo.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirStageReportInfo, m_NodeID_k_u_BackingField) == 0x8, "PixAirGameSession__PixAirStageReportInfo.m_NodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirStageReportInfo, m_NodeType_k_u_BackingField) == 0xC, "PixAirGameSession__PixAirStageReportInfo.m_NodeType_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirStageReportInfo, m_NodeContent_k_u_BackingField) == 0x10, "PixAirGameSession__PixAirStageReportInfo.m_NodeContent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
