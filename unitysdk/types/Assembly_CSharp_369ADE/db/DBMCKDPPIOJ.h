#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBMCKDPPIOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x105E40)
#define DBMCKDPPIOJ_FDODGJDKICM_OFFSET UNITYSDK_OFFSET(0xF84AEF0)
#define DBMCKDPPIOJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x105E60)
#define DBMCKDPPIOJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x105F10)
#define DBMCKDPPIOJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x105F20)
#define DBMCKDPPIOJ_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DBMCKDPPIOJ_GET_USESMULTIPLIERFORMAT_OFFSET UNITYSDK_OFFSET(0x173A0)
#define DBMCKDPPIOJ_GET_HASREPEATBUFF_OFFSET UNITYSDK_OFFSET(0xF1CF0)
#define DBMCKDPPIOJ_GET_CASTCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace offsets {
struct DBMCKDPPIOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81018u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Damage_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_UsesMultiplierFormat_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_HasRepeatBuff_k_u_BackingField = 0x5u;
    static constexpr ::std::size_t kField_m_CastCount_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x105E40u;
    static constexpr ::std::uintptr_t kRva_FDODGJDKICM = 0xF84AEF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x105E60u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x105F10u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x105F20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_UsesMultiplierFormat = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_get_HasRepeatBuff = 0xF1CF0u;
    static constexpr ::std::uintptr_t kRva_get_CastCount = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBMCKDPPIOJ_TypeDefinitionIndex = 81018u;
#pragma pack(push, 1)
struct DBMCKDPPIOJ {
    ::System::Int32 m_Damage_k_u_BackingField; // 0x0
    ::System::Boolean m_UsesMultiplierFormat_k_u_BackingField; // 0x4
    ::System::Boolean m_HasRepeatBuff_k_u_BackingField; // 0x5
    ::std::uint8_t _pad_0x6[0x2];
    ::System::Int32 m_CastCount_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x105E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FDODGJDKICM = ::System::Boolean (*)(::OKIBCDEFAAM*, ::DBMCKDPPIOJ*, const ::MethodInfo*);
    struct Hook_FDODGJDKICM { static constexpr ::std::uintptr_t rva = 0xF84AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDODGJDKICM"; using Fn = Fn_FDODGJDKICM; };
    static ::System::Boolean FDODGJDKICM(::OKIBCDEFAAM* a1, ::DBMCKDPPIOJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_FDODGJDKICM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OKIBCDEFAAM*, ::DBMCKDPPIOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_FDODGJDKICM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::DBMCKDPPIOJ, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x105E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::DBMCKDPPIOJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DBMCKDPPIOJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::DBMCKDPPIOJ a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x105F10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x105F20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_Damage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::System::Int32 get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsesMultiplierFormat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsesMultiplierFormat { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsesMultiplierFormat"; using Fn = Fn_get_UsesMultiplierFormat; };
    ::System::Boolean get_UsesMultiplierFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_GET_USESMULTIPLIERFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_GET_USESMULTIPLIERFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRepeatBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRepeatBuff { static constexpr ::std::uintptr_t rva = 0xF1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRepeatBuff"; using Fn = Fn_get_HasRepeatBuff; };
    ::System::Boolean get_HasRepeatBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_GET_HASREPEATBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_GET_HASREPEATBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CastCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CastCount { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CastCount"; using Fn = Fn_get_CastCount; };
    ::System::Int32 get_CastCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMCKDPPIOJ_GET_CASTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMCKDPPIOJ_GET_CASTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBMCKDPPIOJ) == 0xC, "DBMCKDPPIOJ size mismatch");
static_assert(offsetof(DBMCKDPPIOJ, m_Damage_k_u_BackingField) == 0x0, "DBMCKDPPIOJ.m_Damage_k_u_BackingField offset mismatch");
static_assert(offsetof(DBMCKDPPIOJ, m_UsesMultiplierFormat_k_u_BackingField) == 0x4, "DBMCKDPPIOJ.m_UsesMultiplierFormat_k_u_BackingField offset mismatch");
static_assert(offsetof(DBMCKDPPIOJ, m_HasRepeatBuff_k_u_BackingField) == 0x5, "DBMCKDPPIOJ.m_HasRepeatBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(DBMCKDPPIOJ, m_CastCount_k_u_BackingField) == 0x8, "DBMCKDPPIOJ.m_CastCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
