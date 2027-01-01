#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDNBBCOBGPH_EHNEENPOMLO_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define MDNBBCOBGPH_EHNEENPOMLO_GET_PARTIALTEAMMATEINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MDNBBCOBGPH_EHNEENPOMLO_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct MDNBBCOBGPH__EHNEENPOMLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71247u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PartialTeammateIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_StartPosition_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_PartialTeammateIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_StartPosition = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDNBBCOBGPH__EHNEENPOMLO_TypeDefinitionIndex = 71247u;
#pragma pack(push, 1)
struct MDNBBCOBGPH__EHNEENPOMLO {
    ::System::Int32 m_PartialTeammateIndex_k_u_BackingField; // 0x0
    ::System::Int32 m_StartPosition_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_EHNEENPOMLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_EHNEENPOMLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PartialTeammateIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartialTeammateIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartialTeammateIndex"; using Fn = Fn_get_PartialTeammateIndex; };
    ::System::Int32 get_PartialTeammateIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_EHNEENPOMLO_GET_PARTIALTEAMMATEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_EHNEENPOMLO_GET_PARTIALTEAMMATEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPosition { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPosition"; using Fn = Fn_get_StartPosition; };
    ::System::Int32 get_StartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_EHNEENPOMLO_GET_STARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_EHNEENPOMLO_GET_STARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDNBBCOBGPH__EHNEENPOMLO) == 0x8, "MDNBBCOBGPH__EHNEENPOMLO size mismatch");
static_assert(offsetof(MDNBBCOBGPH__EHNEENPOMLO, m_PartialTeammateIndex_k_u_BackingField) == 0x0, "MDNBBCOBGPH__EHNEENPOMLO.m_PartialTeammateIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MDNBBCOBGPH__EHNEENPOMLO, m_StartPosition_k_u_BackingField) == 0x4, "MDNBBCOBGPH__EHNEENPOMLO.m_StartPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
