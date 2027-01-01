#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFJHHJIGLNI_HDIBLNMFHDE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define CFJHHJIGLNI_HDIBLNMFHDE_GET_ENTRYINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CFJHHJIGLNI_HDIBLNMFHDE_GET_GENERATION_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct CFJHHJIGLNI__HDIBLNMFHDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82690u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntryIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Generation_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_EntryIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Generation = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFJHHJIGLNI__HDIBLNMFHDE_TypeDefinitionIndex = 82690u;
#pragma pack(push, 1)
struct CFJHHJIGLNI__HDIBLNMFHDE {
    ::System::Int32 m_EntryIndex_k_u_BackingField; // 0x0
    ::System::UInt32 m_Generation_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_HDIBLNMFHDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_HDIBLNMFHDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EntryIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntryIndex"; using Fn = Fn_get_EntryIndex; };
    ::System::Int32 get_EntryIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_HDIBLNMFHDE_GET_ENTRYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_HDIBLNMFHDE_GET_ENTRYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Generation = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Generation { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Generation"; using Fn = Fn_get_Generation; };
    ::System::UInt32 get_Generation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_HDIBLNMFHDE_GET_GENERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_HDIBLNMFHDE_GET_GENERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFJHHJIGLNI__HDIBLNMFHDE) == 0x8, "CFJHHJIGLNI__HDIBLNMFHDE size mismatch");
static_assert(offsetof(CFJHHJIGLNI__HDIBLNMFHDE, m_EntryIndex_k_u_BackingField) == 0x0, "CFJHHJIGLNI__HDIBLNMFHDE.m_EntryIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__HDIBLNMFHDE, m_Generation_k_u_BackingField) == 0x4, "CFJHHJIGLNI__HDIBLNMFHDE.m_Generation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
