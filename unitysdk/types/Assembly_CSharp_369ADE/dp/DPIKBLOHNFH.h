#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPIKBLOHNFH_CTOR_OFFSET UNITYSDK_OFFSET(0x2470940)
#define DPIKBLOHNFH_GET_CELL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define DPIKBLOHNFH_GET_OCCUPIERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DPIKBLOHNFH_GET_SUPPORTRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEE60)
#define DPIKBLOHNFH_NCEGIIHGFPJ_OFFSET UNITYSDK_OFFSET(0x2470970)

namespace offsets {
struct DPIKBLOHNFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82583u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cell_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_OccupierRuntimeID_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_SupportRuntimeID_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2470940u;
    static constexpr ::std::uintptr_t kRva_get_Cell = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_OccupierRuntimeID = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_SupportRuntimeID = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_NCEGIIHGFPJ = 0x2470970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPIKBLOHNFH_TypeDefinitionIndex = 82583u;
#pragma pack(push, 1)
struct DPIKBLOHNFH {
    ::JCPHKLLKGFA* m_Cell_k_u_BackingField; // 0x0
    ::System::Int32 m_OccupierRuntimeID_k_u_BackingField; // 0x8
    ::System::Int32 m_SupportRuntimeID_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JCPHKLLKGFA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2470940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JCPHKLLKGFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIKBLOHNFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCPHKLLKGFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIKBLOHNFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cell = ::JCPHKLLKGFA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cell { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cell"; using Fn = Fn_get_Cell; };
    ::JCPHKLLKGFA* get_Cell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIKBLOHNFH_GET_CELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCPHKLLKGFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIKBLOHNFH_GET_CELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OccupierRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OccupierRuntimeID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OccupierRuntimeID"; using Fn = Fn_get_OccupierRuntimeID; };
    ::System::Int32 get_OccupierRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIKBLOHNFH_GET_OCCUPIERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIKBLOHNFH_GET_OCCUPIERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SupportRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportRuntimeID { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportRuntimeID"; using Fn = Fn_get_SupportRuntimeID; };
    ::System::Int32 get_SupportRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIKBLOHNFH_GET_SUPPORTRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIKBLOHNFH_GET_SUPPORTRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCEGIIHGFPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCEGIIHGFPJ { static constexpr ::std::uintptr_t rva = 0x2470970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCEGIIHGFPJ"; using Fn = Fn_NCEGIIHGFPJ; };
    ::System::Void NCEGIIHGFPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIKBLOHNFH_NCEGIIHGFPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIKBLOHNFH_NCEGIIHGFPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPIKBLOHNFH) == 0x10, "DPIKBLOHNFH size mismatch");
static_assert(offsetof(DPIKBLOHNFH, m_Cell_k_u_BackingField) == 0x0, "DPIKBLOHNFH.m_Cell_k_u_BackingField offset mismatch");
static_assert(offsetof(DPIKBLOHNFH, m_OccupierRuntimeID_k_u_BackingField) == 0x8, "DPIKBLOHNFH.m_OccupierRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(DPIKBLOHNFH, m_SupportRuntimeID_k_u_BackingField) == 0xC, "DPIKBLOHNFH.m_SupportRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
