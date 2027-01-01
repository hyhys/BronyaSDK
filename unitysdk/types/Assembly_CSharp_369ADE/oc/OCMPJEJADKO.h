#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCMPJEJADKO_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define OCMPJEJADKO_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OCMPJEJADKO_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE50)
#define OCMPJEJADKO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace offsets {
struct OCMPJEJADKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82756u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCMPJEJADKO_TypeDefinitionIndex = 82756u;
#pragma pack(push, 1)
struct OCMPJEJADKO {
    ::System::UInt32 m_ID_k_u_BackingField; // 0x0
    ::System::UInt32 m_Star_k_u_BackingField; // 0x4
    ::System::Int32 m_Count_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMPJEJADKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMPJEJADKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMPJEJADKO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMPJEJADKO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMPJEJADKO_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMPJEJADKO_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCMPJEJADKO_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCMPJEJADKO_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCMPJEJADKO) == 0xC, "OCMPJEJADKO size mismatch");
static_assert(offsetof(OCMPJEJADKO, m_ID_k_u_BackingField) == 0x0, "OCMPJEJADKO.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(OCMPJEJADKO, m_Star_k_u_BackingField) == 0x4, "OCMPJEJADKO.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(OCMPJEJADKO, m_Count_k_u_BackingField) == 0x8, "OCMPJEJADKO.m_Count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
