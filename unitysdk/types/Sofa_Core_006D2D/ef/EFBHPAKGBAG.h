#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFBHPAKGBAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1C360)
#define EFBHPAKGBAG_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1D00)
#define EFBHPAKGBAG_GET_ELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1D10)
#define EFBHPAKGBAG_GET_REMAININGTIME_OFFSET UNITYSDK_OFFSET(0x1D20)

namespace offsets {
struct EFBHPAKGBAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46053u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ElapsedTime_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_RemainingTime_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C360u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_ElapsedTime = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_RemainingTime = 0x1D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFBHPAKGBAG_TypeDefinitionIndex = 46053u;
#pragma pack(push, 1)
struct EFBHPAKGBAG {
    ::System::Single m_Duration_k_u_BackingField; // 0x0
    ::System::Single m_ElapsedTime_k_u_BackingField; // 0x4
    ::System::Single m_RemainingTime_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBHPAKGBAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBHPAKGBAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBHPAKGBAG_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBHPAKGBAG_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElapsedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElapsedTime { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElapsedTime"; using Fn = Fn_get_ElapsedTime; };
    ::System::Single get_ElapsedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBHPAKGBAG_GET_ELAPSEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBHPAKGBAG_GET_ELAPSEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingTime { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingTime"; using Fn = Fn_get_RemainingTime; };
    ::System::Single get_RemainingTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFBHPAKGBAG_GET_REMAININGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFBHPAKGBAG_GET_REMAININGTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFBHPAKGBAG) == 0xC, "EFBHPAKGBAG size mismatch");
static_assert(offsetof(EFBHPAKGBAG, m_Duration_k_u_BackingField) == 0x0, "EFBHPAKGBAG.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(EFBHPAKGBAG, m_ElapsedTime_k_u_BackingField) == 0x4, "EFBHPAKGBAG.m_ElapsedTime_k_u_BackingField offset mismatch");
static_assert(offsetof(EFBHPAKGBAG, m_RemainingTime_k_u_BackingField) == 0x8, "EFBHPAKGBAG.m_RemainingTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
