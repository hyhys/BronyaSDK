#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingLaneWarning.h"

#define KHGPADNCPMI_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define KHGPADNCPMI_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define KHGPADNCPMI_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct KHGPADNCPMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82763u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHGPADNCPMI_TypeDefinitionIndex = 82763u;
#pragma pack(push, 1)
struct KHGPADNCPMI {
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x0
    ::RPG::GameCore::BangbooVsChenlingLaneWarning m_Type_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingLaneWarning, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingLaneWarning a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGPADNCPMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingLaneWarning, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGPADNCPMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGPADNCPMI_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGPADNCPMI_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::BangbooVsChenlingLaneWarning (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BangbooVsChenlingLaneWarning get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGPADNCPMI_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingLaneWarning (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGPADNCPMI_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHGPADNCPMI) == 0x8, "KHGPADNCPMI size mismatch");
static_assert(offsetof(KHGPADNCPMI, m_LaneIndex_k_u_BackingField) == 0x0, "KHGPADNCPMI.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(KHGPADNCPMI, m_Type_k_u_BackingField) == 0x4, "KHGPADNCPMI.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
