#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNIIGHAFOJL_CTOR_OFFSET UNITYSDK_OFFSET(0x2CC10)
#define BNIIGHAFOJL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BNIIGHAFOJL_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE50)
#define BNIIGHAFOJL_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x2A380)
#define BNIIGHAFOJL_EQUALS_OFFSET UNITYSDK_OFFSET(0x2CC20)
#define BNIIGHAFOJL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2CCC0)
#define BNIIGHAFOJL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2CCD0)

namespace offsets {
struct BNIIGHAFOJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86033u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2CC10u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2CC20u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2CCC0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2CCD0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNIIGHAFOJL_TypeDefinitionIndex = 86033u;
#pragma pack(push, 1)
struct BNIIGHAFOJL {
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x0
    ::System::UInt32 m_Star_k_u_BackingField; // 0x4
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIIGHAFOJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIIGHAFOJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIIGHAFOJL_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIIGHAFOJL_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIIGHAFOJL_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIIGHAFOJL_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIIGHAFOJL_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIIGHAFOJL_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BNIIGHAFOJL, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2CC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BNIIGHAFOJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIIGHAFOJL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BNIIGHAFOJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIIGHAFOJL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::BNIIGHAFOJL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2CCC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIIGHAFOJL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIIGHAFOJL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2CCD0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIIGHAFOJL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIIGHAFOJL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNIIGHAFOJL) == 0xC, "BNIIGHAFOJL size mismatch");
static_assert(offsetof(BNIIGHAFOJL, m_LevelID_k_u_BackingField) == 0x0, "BNIIGHAFOJL.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(BNIIGHAFOJL, m_Star_k_u_BackingField) == 0x4, "BNIIGHAFOJL.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(BNIIGHAFOJL, m_IsFinished_k_u_BackingField) == 0x8, "BNIIGHAFOJL.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
