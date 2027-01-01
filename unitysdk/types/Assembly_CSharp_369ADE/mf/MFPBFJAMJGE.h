#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonBuffJumpTextKind.h"

#define MFPBFJAMJGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define MFPBFJAMJGE_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MFPBFJAMJGE_GET_APPLIEDSTACKCOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct MFPBFJAMJGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86516u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_AppliedStackCount_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_AppliedStackCount = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFPBFJAMJGE_TypeDefinitionIndex = 86516u;
#pragma pack(push, 1)
struct MFPBFJAMJGE {
    ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind m_Kind_k_u_BackingField; // 0x0
    ::System::Int32 m_AppliedStackCount_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPBFJAMJGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPBFJAMJGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPBFJAMJGE_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonBuffJumpTextKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPBFJAMJGE_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AppliedStackCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppliedStackCount { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppliedStackCount"; using Fn = Fn_get_AppliedStackCount; };
    ::System::Int32 get_AppliedStackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPBFJAMJGE_GET_APPLIEDSTACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPBFJAMJGE_GET_APPLIEDSTACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFPBFJAMJGE) == 0x8, "MFPBFJAMJGE size mismatch");
static_assert(offsetof(MFPBFJAMJGE, m_Kind_k_u_BackingField) == 0x0, "MFPBFJAMJGE.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(MFPBFJAMJGE, m_AppliedStackCount_k_u_BackingField) == 0x4, "MFPBFJAMJGE.m_AppliedStackCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
