#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define OECNOHOLGPP_NDGMFFOEKKI_GET_CELL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OECNOHOLGPP_NDGMFFOEKKI_SET_CELL_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define OECNOHOLGPP_NDGMFFOEKKI_GET_ISOVERLAPFREE_OFFSET UNITYSDK_OFFSET(0x2A380)
#define OECNOHOLGPP_NDGMFFOEKKI_SET_ISOVERLAPFREE_OFFSET UNITYSDK_OFFSET(0x3EC5950)
#define OECNOHOLGPP_NDGMFFOEKKI_FOEBLLFDCIH_OFFSET UNITYSDK_OFFSET(0x3EC5960)

namespace offsets {
struct OECNOHOLGPP__NDGMFFOEKKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43413u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cell_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_IsOverlapFree_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_Cell = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Cell = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsOverlapFree = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_set_IsOverlapFree = 0x3EC5950u;
    static constexpr ::std::uintptr_t kRva_FOEBLLFDCIH = 0x3EC5960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OECNOHOLGPP__NDGMFFOEKKI_TypeDefinitionIndex = 43413u;
#pragma pack(push, 1)
struct OECNOHOLGPP__NDGMFFOEKKI {
    ::UnityEngine::Vector2Int m_Cell_k_u_BackingField; // 0x0
    ::System::Boolean m_IsOverlapFree_k_u_BackingField; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Cell = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cell { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cell"; using Fn = Fn_get_Cell; };
    ::UnityEngine::Vector2Int get_Cell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_NDGMFFOEKKI_GET_CELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_NDGMFFOEKKI_GET_CELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cell = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_Cell { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cell"; using Fn = Fn_set_Cell; };
    ::System::Void set_Cell(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_NDGMFFOEKKI_SET_CELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_NDGMFFOEKKI_SET_CELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverlapFree = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverlapFree { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverlapFree"; using Fn = Fn_get_IsOverlapFree; };
    ::System::Boolean get_IsOverlapFree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_NDGMFFOEKKI_GET_ISOVERLAPFREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_NDGMFFOEKKI_GET_ISOVERLAPFREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOverlapFree = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOverlapFree { static constexpr ::std::uintptr_t rva = 0x3EC5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOverlapFree"; using Fn = Fn_set_IsOverlapFree; };
    ::System::Void set_IsOverlapFree(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_NDGMFFOEKKI_SET_ISOVERLAPFREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_NDGMFFOEKKI_SET_ISOVERLAPFREE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOEBLLFDCIH = ::System::Void (*)(void*, ::UnityEngine::Vector2Int*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_FOEBLLFDCIH { static constexpr ::std::uintptr_t rva = 0x3EC5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEBLLFDCIH"; using Fn = Fn_FOEBLLFDCIH; };
    ::System::Void FOEBLLFDCIH(::UnityEngine::Vector2Int* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_NDGMFFOEKKI_FOEBLLFDCIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_NDGMFFOEKKI_FOEBLLFDCIH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OECNOHOLGPP__NDGMFFOEKKI) == 0xC, "OECNOHOLGPP__NDGMFFOEKKI size mismatch");
static_assert(offsetof(OECNOHOLGPP__NDGMFFOEKKI, m_Cell_k_u_BackingField) == 0x0, "OECNOHOLGPP__NDGMFFOEKKI.m_Cell_k_u_BackingField offset mismatch");
static_assert(offsetof(OECNOHOLGPP__NDGMFFOEKKI, m_IsOverlapFree_k_u_BackingField) == 0x8, "OECNOHOLGPP__NDGMFFOEKKI.m_IsOverlapFree_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
