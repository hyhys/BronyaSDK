#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NADDFHBPAGM_CTOR_OFFSET UNITYSDK_OFFSET(0x274F0)
#define NADDFHBPAGM_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NADDFHBPAGM_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define NADDFHBPAGM_GET_STAR_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define NADDFHBPAGM_GET_FALLBACKLANEINDEX_OFFSET UNITYSDK_OFFSET(0xEE60)
#define NADDFHBPAGM_GET_FALLBACKCELLINDEX_OFFSET UNITYSDK_OFFSET(0x3260)

namespace offsets {
struct NADDFHBPAGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82779u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProductID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_FallbackLaneIndex_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_FallbackCellIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x274F0u;
    static constexpr ::std::uintptr_t kRva_get_ProductID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_FallbackLaneIndex = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_FallbackCellIndex = 0x3260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NADDFHBPAGM_TypeDefinitionIndex = 82779u;
#pragma pack(push, 1)
struct NADDFHBPAGM {
    ::System::Int32 m_ProductID_k_u_BackingField; // 0x0
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x4
    ::System::UInt32 m_Star_k_u_BackingField; // 0x8
    ::System::Int32 m_FallbackLaneIndex_k_u_BackingField; // 0xC
    ::System::Int32 m_FallbackCellIndex_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x274F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADDFHBPAGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADDFHBPAGM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ProductID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductID"; using Fn = Fn_get_ProductID; };
    ::System::Int32 get_ProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADDFHBPAGM_GET_PRODUCTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADDFHBPAGM_GET_PRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADDFHBPAGM_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADDFHBPAGM_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADDFHBPAGM_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADDFHBPAGM_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FallbackLaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackLaneIndex { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackLaneIndex"; using Fn = Fn_get_FallbackLaneIndex; };
    ::System::Int32 get_FallbackLaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADDFHBPAGM_GET_FALLBACKLANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADDFHBPAGM_GET_FALLBACKLANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FallbackCellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackCellIndex { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackCellIndex"; using Fn = Fn_get_FallbackCellIndex; };
    ::System::Int32 get_FallbackCellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NADDFHBPAGM_GET_FALLBACKCELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NADDFHBPAGM_GET_FALLBACKCELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NADDFHBPAGM) == 0x14, "NADDFHBPAGM size mismatch");
static_assert(offsetof(NADDFHBPAGM, m_ProductID_k_u_BackingField) == 0x0, "NADDFHBPAGM.m_ProductID_k_u_BackingField offset mismatch");
static_assert(offsetof(NADDFHBPAGM, m_DefinitionID_k_u_BackingField) == 0x4, "NADDFHBPAGM.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(NADDFHBPAGM, m_Star_k_u_BackingField) == 0x8, "NADDFHBPAGM.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(NADDFHBPAGM, m_FallbackLaneIndex_k_u_BackingField) == 0xC, "NADDFHBPAGM.m_FallbackLaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(NADDFHBPAGM, m_FallbackCellIndex_k_u_BackingField) == 0x10, "NADDFHBPAGM.m_FallbackCellIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
