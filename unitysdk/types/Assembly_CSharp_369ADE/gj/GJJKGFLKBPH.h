#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GJJKGFLKBPH_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GJJKGFLKBPH_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB540)
#define GJJKGFLKBPH_GET_TOTAL_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GJJKGFLKBPH_SET_TOTAL_OFFSET UNITYSDK_OFFSET(0xFF70)
#define GJJKGFLKBPH_GET_CONDITIONTEXT_OFFSET UNITYSDK_OFFSET(0x2A160)
#define GJJKGFLKBPH_SET_CONDITIONTEXT_OFFSET UNITYSDK_OFFSET(0x2B400)
#define GJJKGFLKBPH_GET_ISOBTAINED_OFFSET UNITYSDK_OFFSET(0x1AD10)
#define GJJKGFLKBPH_SET_ISOBTAINED_OFFSET UNITYSDK_OFFSET(0x30EB0)
#define GJJKGFLKBPH_COEONDABKIH_OFFSET UNITYSDK_OFFSET(0x307B150)

namespace offsets {
struct GJJKGFLKBPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87518u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Current_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Total_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_ConditionText_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_IsObtained_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Current = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Total = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_Total = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_ConditionText = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_set_ConditionText = 0x2B400u;
    static constexpr ::std::uintptr_t kRva_get_IsObtained = 0x1AD10u;
    static constexpr ::std::uintptr_t kRva_set_IsObtained = 0x30EB0u;
    static constexpr ::std::uintptr_t kRva_COEONDABKIH = 0x307B150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJJKGFLKBPH_TypeDefinitionIndex = 87518u;
#pragma pack(push, 1)
struct GJJKGFLKBPH {
    ::System::UInt32 m_Current_k_u_BackingField; // 0x0
    ::System::UInt32 m_Total_k_u_BackingField; // 0x4
    ::RPG::Client::TextID m_ConditionText_k_u_BackingField; // 0x8
    ::System::Boolean m_IsObtained_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Current = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::UInt32 get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Current = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    ::System::Void set_Current(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_SET_CURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Total = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Total { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Total"; using Fn = Fn_get_Total; };
    ::System::UInt32 get_Total(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_GET_TOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_GET_TOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Total = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Total { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Total"; using Fn = Fn_set_Total; };
    ::System::Void set_Total(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_SET_TOTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_SET_TOTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionText { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionText"; using Fn = Fn_get_ConditionText; };
    ::RPG::Client::TextID get_ConditionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_GET_CONDITIONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_GET_CONDITIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ConditionText { static constexpr ::std::uintptr_t rva = 0x2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionText"; using Fn = Fn_set_ConditionText; };
    ::System::Void set_ConditionText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_SET_CONDITIONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_SET_CONDITIONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsObtained { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsObtained"; using Fn = Fn_get_IsObtained; };
    ::System::Boolean get_IsObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_GET_ISOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_GET_ISOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsObtained = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsObtained { static constexpr ::std::uintptr_t rva = 0x30EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsObtained"; using Fn = Fn_set_IsObtained; };
    ::System::Void set_IsObtained(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_SET_ISOBTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_SET_ISOBTAINED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COEONDABKIH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_COEONDABKIH { static constexpr ::std::uintptr_t rva = 0x307B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEONDABKIH"; using Fn = Fn_COEONDABKIH; };
    ::System::Single COEONDABKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJKGFLKBPH_COEONDABKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJKGFLKBPH_COEONDABKIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJJKGFLKBPH) == 0x20, "GJJKGFLKBPH size mismatch");
static_assert(offsetof(GJJKGFLKBPH, m_Current_k_u_BackingField) == 0x0, "GJJKGFLKBPH.m_Current_k_u_BackingField offset mismatch");
static_assert(offsetof(GJJKGFLKBPH, m_Total_k_u_BackingField) == 0x4, "GJJKGFLKBPH.m_Total_k_u_BackingField offset mismatch");
static_assert(offsetof(GJJKGFLKBPH, m_ConditionText_k_u_BackingField) == 0x8, "GJJKGFLKBPH.m_ConditionText_k_u_BackingField offset mismatch");
static_assert(offsetof(GJJKGFLKBPH, m_IsObtained_k_u_BackingField) == 0x18, "GJJKGFLKBPH.m_IsObtained_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
