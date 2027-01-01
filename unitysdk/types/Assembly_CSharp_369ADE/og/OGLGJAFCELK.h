#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGLGJAFCELK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3A9B0)
#define OGLGJAFCELK_GET_REASON_OFFSET UNITYSDK_OFFSET(0xCF3A970)
#define OGLGJAFCELK_SET_REASON_OFFSET UNITYSDK_OFFSET(0xCF3A980)
#define OGLGJAFCELK_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xCF3A990)
#define OGLGJAFCELK_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xCF3A9A0)

namespace offsets {
struct OGLGJAFCELK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF3A9B0u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xCF3A970u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xCF3A980u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xCF3A990u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xCF3A9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGLGJAFCELK_TypeDefinitionIndex = 82163u;
#pragma pack(push, 1)
class OGLGJAFCELK : public ::Il2CppObject {
public:
    ::System::String* m_Reason_k_u_BackingField; // 0x10
    ::System::Int64 m_Count_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF3A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLGJAFCELK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLGJAFCELK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xCF3A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::System::String* get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLGJAFCELK_GET_REASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLGJAFCELK_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xCF3A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLGJAFCELK_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLGJAFCELK_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xCF3A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int64 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLGJAFCELK_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLGJAFCELK_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xCF3A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLGJAFCELK_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLGJAFCELK_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGLGJAFCELK) == 0x20, "OGLGJAFCELK size mismatch");
static_assert(offsetof(OGLGJAFCELK, m_Reason_k_u_BackingField) == 0x10, "OGLGJAFCELK.m_Reason_k_u_BackingField offset mismatch");
static_assert(offsetof(OGLGJAFCELK, m_Count_k_u_BackingField) == 0x18, "OGLGJAFCELK.m_Count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
