#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HODEJIOONON_KCIOGHCKAEP_CTOR_OFFSET UNITYSDK_OFFSET(0x17110)
#define HODEJIOONON_KCIOGHCKAEP_GET_CREATIONINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HODEJIOONON_KCIOGHCKAEP_GET_PATIENCE_OFFSET UNITYSDK_OFFSET(0x1D10)

namespace offsets {
struct HODEJIOONON__KCIOGHCKAEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81591u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CreationIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Patience_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17110u;
    static constexpr ::std::uintptr_t kRva_get_CreationIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Patience = 0x1D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HODEJIOONON__KCIOGHCKAEP_TypeDefinitionIndex = 81591u;
#pragma pack(push, 1)
struct HODEJIOONON__KCIOGHCKAEP {
    ::System::Int32 m_CreationIndex_k_u_BackingField; // 0x0
    ::System::Single m_Patience_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_KCIOGHCKAEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_KCIOGHCKAEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CreationIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreationIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreationIndex"; using Fn = Fn_get_CreationIndex; };
    ::System::Int32 get_CreationIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_KCIOGHCKAEP_GET_CREATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_KCIOGHCKAEP_GET_CREATIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Patience = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Patience { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Patience"; using Fn = Fn_get_Patience; };
    ::System::Single get_Patience(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HODEJIOONON_KCIOGHCKAEP_GET_PATIENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HODEJIOONON_KCIOGHCKAEP_GET_PATIENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HODEJIOONON__KCIOGHCKAEP) == 0x8, "HODEJIOONON__KCIOGHCKAEP size mismatch");
static_assert(offsetof(HODEJIOONON__KCIOGHCKAEP, m_CreationIndex_k_u_BackingField) == 0x0, "HODEJIOONON__KCIOGHCKAEP.m_CreationIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(HODEJIOONON__KCIOGHCKAEP, m_Patience_k_u_BackingField) == 0x4, "HODEJIOONON__KCIOGHCKAEP.m_Patience_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
