#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_SPINWAIT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_THREADING_SPINWAIT_GET_NEXTSPINWILLYIELD_OFFSET UNITYSDK_OFFSET(0x3EB45E0)
#define SYSTEM_THREADING_SPINWAIT_SPINONCE_OFFSET UNITYSDK_OFFSET(0x3EB4670)
#define SYSTEM_THREADING_SPINWAIT_RESET_OFFSET UNITYSDK_OFFSET(0x31A3090)

namespace System::Threading {
namespace offsets {
struct SpinWait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 813u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_count = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_NextSpinWillYield = 0x3EB45E0u;
    static constexpr ::std::uintptr_t kRva_SpinOnce = 0x3EB4670u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x31A3090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpinWait_TypeDefinitionIndex = 813u;
#pragma pack(push, 1)
struct SpinWait {
    ::System::Int32 m_count; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINWAIT_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINWAIT_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextSpinWillYield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextSpinWillYield { static constexpr ::std::uintptr_t rva = 0x3EB45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextSpinWillYield"; using Fn = Fn_get_NextSpinWillYield; };
    ::System::Boolean get_NextSpinWillYield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINWAIT_GET_NEXTSPINWILLYIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINWAIT_GET_NEXTSPINWILLYIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SpinOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SpinOnce { static constexpr ::std::uintptr_t rva = 0x3EB4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpinOnce"; using Fn = Fn_SpinOnce; };
    ::System::Void SpinOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINWAIT_SPINONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINWAIT_SPINONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x31A3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINWAIT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINWAIT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpinWait) == 0x4, "SpinWait size mismatch");
static_assert(offsetof(SpinWait, m_count) == 0x0, "SpinWait.m_count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
