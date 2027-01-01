#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CIEJLPMEEFA_CTOR_OFFSET UNITYSDK_OFFSET(0xF9330)
#define CIEJLPMEEFA_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CIEJLPMEEFA_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define CIEJLPMEEFA_GET_CANPLACEBANGBOO_OFFSET UNITYSDK_OFFSET(0x2A380)
#define CIEJLPMEEFA_GET_OCCUPIERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEE60)
#define CIEJLPMEEFA_GET_SUPPORTRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x3260)
#define CIEJLPMEEFA_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xF9310)

namespace offsets {
struct CIEJLPMEEFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82782u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_CanPlaceBangboo_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_OccupierRuntimeID_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_SupportRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9330u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_CanPlaceBangboo = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_get_OccupierRuntimeID = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_SupportRuntimeID = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0xF9310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIEJLPMEEFA_TypeDefinitionIndex = 82782u;
#pragma pack(push, 1)
struct CIEJLPMEEFA {
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x0
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x4
    ::System::Boolean m_CanPlaceBangboo_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 m_OccupierRuntimeID_k_u_BackingField; // 0xC
    ::System::Int32 m_SupportRuntimeID_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEJLPMEEFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEJLPMEEFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEJLPMEEFA_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEJLPMEEFA_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEJLPMEEFA_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEJLPMEEFA_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanPlaceBangboo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanPlaceBangboo { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanPlaceBangboo"; using Fn = Fn_get_CanPlaceBangboo; };
    ::System::Boolean get_CanPlaceBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEJLPMEEFA_GET_CANPLACEBANGBOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEJLPMEEFA_GET_CANPLACEBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OccupierRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OccupierRuntimeID { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OccupierRuntimeID"; using Fn = Fn_get_OccupierRuntimeID; };
    ::System::Int32 get_OccupierRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEJLPMEEFA_GET_OCCUPIERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEJLPMEEFA_GET_OCCUPIERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SupportRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportRuntimeID { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportRuntimeID"; using Fn = Fn_get_SupportRuntimeID; };
    ::System::Int32 get_SupportRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEJLPMEEFA_GET_SUPPORTRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEJLPMEEFA_GET_SUPPORTRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0xF9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEJLPMEEFA_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEJLPMEEFA_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIEJLPMEEFA) == 0x20, "CIEJLPMEEFA size mismatch");
static_assert(offsetof(CIEJLPMEEFA, m_LaneIndex_k_u_BackingField) == 0x0, "CIEJLPMEEFA.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(CIEJLPMEEFA, m_CellIndex_k_u_BackingField) == 0x4, "CIEJLPMEEFA.m_CellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(CIEJLPMEEFA, m_CanPlaceBangboo_k_u_BackingField) == 0x8, "CIEJLPMEEFA.m_CanPlaceBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(CIEJLPMEEFA, m_OccupierRuntimeID_k_u_BackingField) == 0xC, "CIEJLPMEEFA.m_OccupierRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(CIEJLPMEEFA, m_SupportRuntimeID_k_u_BackingField) == 0x10, "CIEJLPMEEFA.m_SupportRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(CIEJLPMEEFA, m_WorldPosition_k_u_BackingField) == 0x14, "CIEJLPMEEFA.m_WorldPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
