#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFMFDIEDOBP_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define CFMFDIEDOBP_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CFMFDIEDOBP_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct CFMFDIEDOBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82600u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFMFDIEDOBP_TypeDefinitionIndex = 82600u;
#pragma pack(push, 1)
struct CFMFDIEDOBP {
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x0
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMFDIEDOBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMFDIEDOBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMFDIEDOBP_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMFDIEDOBP_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMFDIEDOBP_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMFDIEDOBP_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFMFDIEDOBP) == 0x8, "CFMFDIEDOBP size mismatch");
static_assert(offsetof(CFMFDIEDOBP, m_LaneIndex_k_u_BackingField) == 0x0, "CFMFDIEDOBP.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(CFMFDIEDOBP, m_CellIndex_k_u_BackingField) == 0x4, "CFMFDIEDOBP.m_CellIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
