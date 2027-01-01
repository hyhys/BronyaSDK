#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHMANIEBCGD_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define LHMANIEBCGD_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LHMANIEBCGD_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define LHMANIEBCGD_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define LHMANIEBCGD_GET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xEE60)

namespace offsets {
struct LHMANIEBCGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Amount_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_Amount = 0xEE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHMANIEBCGD_TypeDefinitionIndex = 82639u;
#pragma pack(push, 1)
struct LHMANIEBCGD {
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x0
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x4
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x8
    ::System::Int32 m_Amount_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHMANIEBCGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHMANIEBCGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHMANIEBCGD_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHMANIEBCGD_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHMANIEBCGD_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHMANIEBCGD_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHMANIEBCGD_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHMANIEBCGD_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Amount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Amount { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Amount"; using Fn = Fn_get_Amount; };
    ::System::Int32 get_Amount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHMANIEBCGD_GET_AMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHMANIEBCGD_GET_AMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHMANIEBCGD) == 0x10, "LHMANIEBCGD size mismatch");
static_assert(offsetof(LHMANIEBCGD, m_RuntimeID_k_u_BackingField) == 0x0, "LHMANIEBCGD.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(LHMANIEBCGD, m_LaneIndex_k_u_BackingField) == 0x4, "LHMANIEBCGD.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LHMANIEBCGD, m_CellIndex_k_u_BackingField) == 0x8, "LHMANIEBCGD.m_CellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LHMANIEBCGD, m_Amount_k_u_BackingField) == 0xC, "LHMANIEBCGD.m_Amount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
