#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHLINKDATA_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_AI_NAVMESHLINKDATA_SET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0x2832210)
#define UNITYENGINE_AI_NAVMESHLINKDATA_GET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0x1690)
#define UNITYENGINE_AI_NAVMESHLINKDATA_SET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0x104260)
#define UNITYENGINE_AI_NAVMESHLINKDATA_SET_COSTMODIFIER_OFFSET UNITYSDK_OFFSET(0x29C30)
#define UNITYENGINE_AI_NAVMESHLINKDATA_SET_BIDIRECTIONAL_OFFSET UNITYSDK_OFFSET(0x3F070B0)
#define UNITYENGINE_AI_NAVMESHLINKDATA_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x3ECE420)
#define UNITYENGINE_AI_NAVMESHLINKDATA_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x3F070C0)
#define UNITYENGINE_AI_NAVMESHLINKDATA_SET_AREA_OFFSET UNITYSDK_OFFSET(0x2470720)
#define UNITYENGINE_AI_NAVMESHLINKDATA_SET_AGENTTYPEID_OFFSET UNITYSDK_OFFSET(0xB330)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshLinkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5673u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartPosition = 0x0u;
    static constexpr ::std::size_t kField_m_EndPosition = 0xCu;
    static constexpr ::std::size_t kField_m_CostModifier = 0x18u;
    static constexpr ::std::size_t kField_m_Bidirectional = 0x1Cu;
    static constexpr ::std::size_t kField_m_Width = 0x20u;
    static constexpr ::std::size_t kField_m_Area = 0x24u;
    static constexpr ::std::size_t kField_m_AgentTypeID = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_startPosition = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_startPosition = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_endPosition = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_endPosition = 0x104260u;
    static constexpr ::std::uintptr_t kRva_set_costModifier = 0x29C30u;
    static constexpr ::std::uintptr_t kRva_set_bidirectional = 0x3F070B0u;
    static constexpr ::std::uintptr_t kRva_get_width = 0x3ECE420u;
    static constexpr ::std::uintptr_t kRva_set_width = 0x3F070C0u;
    static constexpr ::std::uintptr_t kRva_set_area = 0x2470720u;
    static constexpr ::std::uintptr_t kRva_set_agentTypeID = 0xB330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshLinkData_TypeDefinitionIndex = 5673u;
#pragma pack(push, 1)
struct NavMeshLinkData {
    ::UnityEngine::Vector3 m_StartPosition; // 0x0
    ::UnityEngine::Vector3 m_EndPosition; // 0xC
    ::System::Single m_CostModifier; // 0x18
    ::System::Int32 m_Bidirectional; // 0x1C
    ::System::Single m_Width; // 0x20
    ::System::Int32 m_Area; // 0x24
    ::System::Int32 m_AgentTypeID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_startPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startPosition { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startPosition"; using Fn = Fn_get_startPosition; };
    ::UnityEngine::Vector3 get_startPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_GET_STARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_GET_STARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_startPosition { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startPosition"; using Fn = Fn_set_startPosition; };
    ::System::Void set_startPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_SET_STARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_SET_STARTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_endPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_endPosition { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endPosition"; using Fn = Fn_get_endPosition; };
    ::UnityEngine::Vector3 get_endPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_GET_ENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_GET_ENDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_endPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_endPosition { static constexpr ::std::uintptr_t rva = 0x104260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endPosition"; using Fn = Fn_set_endPosition; };
    ::System::Void set_endPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_SET_ENDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_SET_ENDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_costModifier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_costModifier { static constexpr ::std::uintptr_t rva = 0x29C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_costModifier"; using Fn = Fn_set_costModifier; };
    ::System::Void set_costModifier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_SET_COSTMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_SET_COSTMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_bidirectional = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bidirectional { static constexpr ::std::uintptr_t rva = 0x3F070B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bidirectional"; using Fn = Fn_set_bidirectional; };
    ::System::Void set_bidirectional(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_SET_BIDIRECTIONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_SET_BIDIRECTIONAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0x3ECE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Single get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0x3F070C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_area = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_area { static constexpr ::std::uintptr_t rva = 0x2470720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_area"; using Fn = Fn_set_area; };
    ::System::Void set_area(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_SET_AREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_SET_AREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_agentTypeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_agentTypeID { static constexpr ::std::uintptr_t rva = 0xB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_agentTypeID"; using Fn = Fn_set_agentTypeID; };
    ::System::Void set_agentTypeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHLINKDATA_SET_AGENTTYPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHLINKDATA_SET_AGENTTYPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshLinkData) == 0x2C, "NavMeshLinkData size mismatch");
static_assert(offsetof(NavMeshLinkData, m_StartPosition) == 0x0, "NavMeshLinkData.m_StartPosition offset mismatch");
static_assert(offsetof(NavMeshLinkData, m_EndPosition) == 0xC, "NavMeshLinkData.m_EndPosition offset mismatch");
static_assert(offsetof(NavMeshLinkData, m_CostModifier) == 0x18, "NavMeshLinkData.m_CostModifier offset mismatch");
static_assert(offsetof(NavMeshLinkData, m_Bidirectional) == 0x1C, "NavMeshLinkData.m_Bidirectional offset mismatch");
static_assert(offsetof(NavMeshLinkData, m_Width) == 0x20, "NavMeshLinkData.m_Width offset mismatch");
static_assert(offsetof(NavMeshLinkData, m_Area) == 0x24, "NavMeshLinkData.m_Area offset mismatch");
static_assert(offsetof(NavMeshLinkData, m_AgentTypeID) == 0x28, "NavMeshLinkData.m_AgentTypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
