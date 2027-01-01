#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMNPGECIPHB_CTOR_OFFSET UNITYSDK_OFFSET(0x3072270)
#define AMNPGECIPHB_GET_RSPCMDID_OFFSET UNITYSDK_OFFSET(0x3072260)
#define AMNPGECIPHB_GET_MAXWAITTIME_OFFSET UNITYSDK_OFFSET(0x1D10)
#define AMNPGECIPHB_GET_LOADINGWHEELDELAY_OFFSET UNITYSDK_OFFSET(0x1D20)
#define AMNPGECIPHB_GET_BLOCKDELAYTIME_OFFSET UNITYSDK_OFFSET(0x1C80)
#define AMNPGECIPHB_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x170A3CC0)

namespace offsets {
struct AMNPGECIPHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RspCmdID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_MaxWaitTime_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_LoadingWheelDelay_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_BlockDelayTime_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3072270u;
    static constexpr ::std::uintptr_t kRva_get_RspCmdID = 0x3072260u;
    static constexpr ::std::uintptr_t kRva_get_MaxWaitTime = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_LoadingWheelDelay = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_BlockDelayTime = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x170A3CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMNPGECIPHB_TypeDefinitionIndex = 72561u;
#pragma pack(push, 1)
struct AMNPGECIPHB {
    ::System::UInt16 m_RspCmdID_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single m_MaxWaitTime_k_u_BackingField; // 0x4
    ::System::Single m_LoadingWheelDelay_k_u_BackingField; // 0x8
    ::System::Single m_BlockDelayTime_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt16, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3072270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt16 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNPGECIPHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNPGECIPHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_RspCmdID = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RspCmdID { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RspCmdID"; using Fn = Fn_get_RspCmdID; };
    ::System::UInt16 get_RspCmdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNPGECIPHB_GET_RSPCMDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNPGECIPHB_GET_RSPCMDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxWaitTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWaitTime { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWaitTime"; using Fn = Fn_get_MaxWaitTime; };
    ::System::Single get_MaxWaitTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNPGECIPHB_GET_MAXWAITTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNPGECIPHB_GET_MAXWAITTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadingWheelDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadingWheelDelay { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadingWheelDelay"; using Fn = Fn_get_LoadingWheelDelay; };
    ::System::Single get_LoadingWheelDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNPGECIPHB_GET_LOADINGWHEELDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNPGECIPHB_GET_LOADINGWHEELDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockDelayTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockDelayTime { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockDelayTime"; using Fn = Fn_get_BlockDelayTime; };
    ::System::Single get_BlockDelayTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNPGECIPHB_GET_BLOCKDELAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNPGECIPHB_GET_BLOCKDELAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::AMNPGECIPHB (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x170A3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::AMNPGECIPHB BBNJCKPKPDN(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNPGECIPHB_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AMNPGECIPHB (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNPGECIPHB_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMNPGECIPHB) == 0x10, "AMNPGECIPHB size mismatch");
static_assert(offsetof(AMNPGECIPHB, m_RspCmdID_k_u_BackingField) == 0x0, "AMNPGECIPHB.m_RspCmdID_k_u_BackingField offset mismatch");
static_assert(offsetof(AMNPGECIPHB, m_MaxWaitTime_k_u_BackingField) == 0x4, "AMNPGECIPHB.m_MaxWaitTime_k_u_BackingField offset mismatch");
static_assert(offsetof(AMNPGECIPHB, m_LoadingWheelDelay_k_u_BackingField) == 0x8, "AMNPGECIPHB.m_LoadingWheelDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(AMNPGECIPHB, m_BlockDelayTime_k_u_BackingField) == 0xC, "AMNPGECIPHB.m_BlockDelayTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
