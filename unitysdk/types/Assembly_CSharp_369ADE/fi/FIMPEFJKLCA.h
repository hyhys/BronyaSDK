#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIMPEFJKLCA_CTOR_OFFSET UNITYSDK_OFFSET(0x194F0)
#define FIMPEFJKLCA_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FIMPEFJKLCA_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FIMPEFJKLCA_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct FIMPEFJKLCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Effect_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x194F0u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Effect = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIMPEFJKLCA_TypeDefinitionIndex = 82637u;
#pragma pack(push, 1)
struct FIMPEFJKLCA {
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x0
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x4
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* m_Effect_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x194F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPEFJKLCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPEFJKLCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPEFJKLCA_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPEFJKLCA_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPEFJKLCA_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPEFJKLCA_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Effect = ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effect { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effect"; using Fn = Fn_get_Effect; };
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* get_Effect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPEFJKLCA_GET_EFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPEFJKLCA_GET_EFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIMPEFJKLCA) == 0x10, "FIMPEFJKLCA size mismatch");
static_assert(offsetof(FIMPEFJKLCA, m_LaneIndex_k_u_BackingField) == 0x0, "FIMPEFJKLCA.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(FIMPEFJKLCA, m_CellIndex_k_u_BackingField) == 0x4, "FIMPEFJKLCA.m_CellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(FIMPEFJKLCA, m_Effect_k_u_BackingField) == 0x8, "FIMPEFJKLCA.m_Effect_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
