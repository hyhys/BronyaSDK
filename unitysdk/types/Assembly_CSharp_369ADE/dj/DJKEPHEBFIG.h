#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingCellInputKind.h"

#define DJKEPHEBFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define DJKEPHEBFIG_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DJKEPHEBFIG_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define DJKEPHEBFIG_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace offsets {
struct DJKEPHEBFIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82632u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJKEPHEBFIG_TypeDefinitionIndex = 82632u;
#pragma pack(push, 1)
struct DJKEPHEBFIG {
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind m_Kind_k_u_BackingField; // 0x0
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x4
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJKEPHEBFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJKEPHEBFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJKEPHEBFIG_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellInputKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJKEPHEBFIG_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJKEPHEBFIG_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJKEPHEBFIG_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJKEPHEBFIG_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJKEPHEBFIG_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJKEPHEBFIG) == 0xC, "DJKEPHEBFIG size mismatch");
static_assert(offsetof(DJKEPHEBFIG, m_Kind_k_u_BackingField) == 0x0, "DJKEPHEBFIG.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(DJKEPHEBFIG, m_LaneIndex_k_u_BackingField) == 0x4, "DJKEPHEBFIG.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(DJKEPHEBFIG, m_CellIndex_k_u_BackingField) == 0x8, "DJKEPHEBFIG.m_CellIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
