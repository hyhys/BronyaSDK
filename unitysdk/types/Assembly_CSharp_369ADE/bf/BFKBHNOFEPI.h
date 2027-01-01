#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFKBHNOFEPI_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define BFKBHNOFEPI_GET_SKINID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BFKBHNOFEPI_SET_SKINID_OFFSET UNITYSDK_OFFSET(0xB540)
#define BFKBHNOFEPI_GET_REALID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define BFKBHNOFEPI_SET_REALID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define BFKBHNOFEPI_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define BFKBHNOFEPI_SET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define BFKBHNOFEPI_EQUALS_OFFSET UNITYSDK_OFFSET(0x19350)
#define BFKBHNOFEPI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x193C0)
#define BFKBHNOFEPI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x193D0)

namespace offsets {
struct BFKBHNOFEPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65073u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkinId_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RealId_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_EnhancedId_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_SkinId = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_SkinId = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_RealId = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_RealId = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedId = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_EnhancedId = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x19350u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x193C0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x193D0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFKBHNOFEPI_TypeDefinitionIndex = 65073u;
#pragma pack(push, 1)
struct BFKBHNOFEPI {
    ::System::UInt32 m_SkinId_k_u_BackingField; // 0x0
    ::System::UInt32 m_RealId_k_u_BackingField; // 0x4
    ::System::UInt32 m_EnhancedId_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SkinId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinId { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinId"; using Fn = Fn_get_SkinId; };
    ::System::UInt32 get_SkinId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_GET_SKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_GET_SKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkinId { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinId"; using Fn = Fn_set_SkinId; };
    ::System::Void set_SkinId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_SET_SKINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_SET_SKINID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RealId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealId { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealId"; using Fn = Fn_get_RealId; };
    ::System::UInt32 get_RealId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_GET_REALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_GET_REALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RealId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RealId { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RealId"; using Fn = Fn_set_RealId; };
    ::System::Void set_RealId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_SET_REALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_SET_REALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhancedId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedId { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedId"; using Fn = Fn_get_EnhancedId; };
    ::System::UInt32 get_EnhancedId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhancedId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnhancedId { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhancedId"; using Fn = Fn_set_EnhancedId; };
    ::System::Void set_EnhancedId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_SET_ENHANCEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_SET_ENHANCEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BFKBHNOFEPI, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x19350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BFKBHNOFEPI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BFKBHNOFEPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::BFKBHNOFEPI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x193C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x193D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFKBHNOFEPI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFKBHNOFEPI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFKBHNOFEPI) == 0xC, "BFKBHNOFEPI size mismatch");
static_assert(offsetof(BFKBHNOFEPI, m_SkinId_k_u_BackingField) == 0x0, "BFKBHNOFEPI.m_SkinId_k_u_BackingField offset mismatch");
static_assert(offsetof(BFKBHNOFEPI, m_RealId_k_u_BackingField) == 0x4, "BFKBHNOFEPI.m_RealId_k_u_BackingField offset mismatch");
static_assert(offsetof(BFKBHNOFEPI, m_EnhancedId_k_u_BackingField) == 0x8, "BFKBHNOFEPI.m_EnhancedId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
