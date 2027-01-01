#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFBFKKCMNFC_GET_INTERVAL_OFFSET UNITYSDK_OFFSET(0x1D00)
#define HFBFKKCMNFC_SET_INTERVAL_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define HFBFKKCMNFC_GET_FLYSPEED_OFFSET UNITYSDK_OFFSET(0x1D10)
#define HFBFKKCMNFC_SET_FLYSPEED_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define HFBFKKCMNFC_GET_REPEATCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define HFBFKKCMNFC_SET_REPEATCOUNT_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define HFBFKKCMNFC_GET_NEEDRANDOMSTARTINDEX_OFFSET UNITYSDK_OFFSET(0x169B0)
#define HFBFKKCMNFC_SET_NEEDRANDOMSTARTINDEX_OFFSET UNITYSDK_OFFSET(0x169C0)
#define HFBFKKCMNFC_GET_ENDWHENCYCLEENDED_OFFSET UNITYSDK_OFFSET(0x307D920)
#define HFBFKKCMNFC_SET_ENDWHENCYCLEENDED_OFFSET UNITYSDK_OFFSET(0x307D930)

namespace offsets {
struct HFBFKKCMNFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Interval_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_FlySpeed_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_RepeatCount_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_NeedRandomStartIndex_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_EndWhenCycleEnded_k_u_BackingField = 0xDu;
    static constexpr ::std::uintptr_t kRva_get_Interval = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_Interval = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_FlySpeed = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_FlySpeed = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_RepeatCount = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_RepeatCount = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_NeedRandomStartIndex = 0x169B0u;
    static constexpr ::std::uintptr_t kRva_set_NeedRandomStartIndex = 0x169C0u;
    static constexpr ::std::uintptr_t kRva_get_EndWhenCycleEnded = 0x307D920u;
    static constexpr ::std::uintptr_t kRva_set_EndWhenCycleEnded = 0x307D930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBFKKCMNFC_TypeDefinitionIndex = 72090u;
#pragma pack(push, 1)
struct HFBFKKCMNFC {
    ::System::Single m_Interval_k_u_BackingField; // 0x0
    ::System::Single m_FlySpeed_k_u_BackingField; // 0x4
    ::System::UInt32 m_RepeatCount_k_u_BackingField; // 0x8
    ::System::Boolean m_NeedRandomStartIndex_k_u_BackingField; // 0xC
    ::System::Boolean m_EndWhenCycleEnded_k_u_BackingField; // 0xD
    ::std::uint8_t _tail_pad_0xE[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Interval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interval { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interval"; using Fn = Fn_get_Interval; };
    ::System::Single get_Interval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_GET_INTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_GET_INTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Interval { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interval"; using Fn = Fn_set_Interval; };
    ::System::Void set_Interval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_SET_INTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_SET_INTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FlySpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlySpeed { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlySpeed"; using Fn = Fn_get_FlySpeed; };
    ::System::Single get_FlySpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_GET_FLYSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_GET_FLYSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlySpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FlySpeed { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlySpeed"; using Fn = Fn_set_FlySpeed; };
    ::System::Void set_FlySpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_SET_FLYSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_SET_FLYSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RepeatCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RepeatCount { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RepeatCount"; using Fn = Fn_get_RepeatCount; };
    ::System::UInt32 get_RepeatCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_GET_REPEATCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_GET_REPEATCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RepeatCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RepeatCount { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RepeatCount"; using Fn = Fn_set_RepeatCount; };
    ::System::Void set_RepeatCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_SET_REPEATCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_SET_REPEATCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedRandomStartIndex = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedRandomStartIndex { static constexpr ::std::uintptr_t rva = 0x169B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedRandomStartIndex"; using Fn = Fn_get_NeedRandomStartIndex; };
    ::System::Boolean get_NeedRandomStartIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_GET_NEEDRANDOMSTARTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_GET_NEEDRANDOMSTARTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedRandomStartIndex = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedRandomStartIndex { static constexpr ::std::uintptr_t rva = 0x169C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedRandomStartIndex"; using Fn = Fn_set_NeedRandomStartIndex; };
    ::System::Void set_NeedRandomStartIndex(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_SET_NEEDRANDOMSTARTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_SET_NEEDRANDOMSTARTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndWhenCycleEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndWhenCycleEnded { static constexpr ::std::uintptr_t rva = 0x307D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndWhenCycleEnded"; using Fn = Fn_get_EndWhenCycleEnded; };
    ::System::Boolean get_EndWhenCycleEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_GET_ENDWHENCYCLEENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_GET_ENDWHENCYCLEENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndWhenCycleEnded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EndWhenCycleEnded { static constexpr ::std::uintptr_t rva = 0x307D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndWhenCycleEnded"; using Fn = Fn_set_EndWhenCycleEnded; };
    ::System::Void set_EndWhenCycleEnded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBFKKCMNFC_SET_ENDWHENCYCLEENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBFKKCMNFC_SET_ENDWHENCYCLEENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBFKKCMNFC) == 0x10, "HFBFKKCMNFC size mismatch");
static_assert(offsetof(HFBFKKCMNFC, m_Interval_k_u_BackingField) == 0x0, "HFBFKKCMNFC.m_Interval_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBFKKCMNFC, m_FlySpeed_k_u_BackingField) == 0x4, "HFBFKKCMNFC.m_FlySpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBFKKCMNFC, m_RepeatCount_k_u_BackingField) == 0x8, "HFBFKKCMNFC.m_RepeatCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBFKKCMNFC, m_NeedRandomStartIndex_k_u_BackingField) == 0xC, "HFBFKKCMNFC.m_NeedRandomStartIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBFKKCMNFC, m_EndWhenCycleEnded_k_u_BackingField) == 0xD, "HFBFKKCMNFC.m_EndWhenCycleEnded_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
