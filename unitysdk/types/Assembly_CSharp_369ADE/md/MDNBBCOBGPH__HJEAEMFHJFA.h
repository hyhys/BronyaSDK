#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDNBBCOBGPH_HJEAEMFHJFA_CTOR_OFFSET UNITYSDK_OFFSET(0x243D0)
#define MDNBBCOBGPH_HJEAEMFHJFA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MDNBBCOBGPH_HJEAEMFHJFA_GET_HADAVATARCOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define MDNBBCOBGPH_HJEAEMFHJFA_COMPARETO_OFFSET UNITYSDK_OFFSET(0x243E0)

namespace offsets {
struct MDNBBCOBGPH__HJEAEMFHJFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71248u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_HadAvatarCount_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x243D0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_HadAvatarCount = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x243E0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDNBBCOBGPH__HJEAEMFHJFA_TypeDefinitionIndex = 71248u;
#pragma pack(push, 1)
struct MDNBBCOBGPH__HJEAEMFHJFA {
    ::System::Int32 m_Position_k_u_BackingField; // 0x0
    ::System::Int32 m_HadAvatarCount_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x243D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_HJEAEMFHJFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_HJEAEMFHJFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Position = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int32 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_HJEAEMFHJFA_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_HJEAEMFHJFA_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HadAvatarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HadAvatarCount { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HadAvatarCount"; using Fn = Fn_get_HadAvatarCount; };
    ::System::Int32 get_HadAvatarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_HJEAEMFHJFA_GET_HADAVATARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_HJEAEMFHJFA_GET_HADAVATARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::MDNBBCOBGPH__HJEAEMFHJFA, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x243E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::MDNBBCOBGPH__HJEAEMFHJFA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_HJEAEMFHJFA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MDNBBCOBGPH__HJEAEMFHJFA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_HJEAEMFHJFA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::MDNBBCOBGPH__HJEAEMFHJFA a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDNBBCOBGPH__HJEAEMFHJFA) == 0x8, "MDNBBCOBGPH__HJEAEMFHJFA size mismatch");
static_assert(offsetof(MDNBBCOBGPH__HJEAEMFHJFA, m_Position_k_u_BackingField) == 0x0, "MDNBBCOBGPH__HJEAEMFHJFA.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(MDNBBCOBGPH__HJEAEMFHJFA, m_HadAvatarCount_k_u_BackingField) == 0x4, "MDNBBCOBGPH__HJEAEMFHJFA.m_HadAvatarCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
