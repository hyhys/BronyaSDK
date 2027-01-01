#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define NGIOCFNJNKB_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2E4A0)
#define NGIOCFNJNKB_GET_CMDID_OFFSET UNITYSDK_OFFSET(0xCC2E480)
#define NGIOCFNJNKB_GET_TIMEOUTMS_OFFSET UNITYSDK_OFFSET(0xCC2E490)

namespace offsets {
struct NGIOCFNJNKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72564u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TimeoutMs_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_CmdID_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2E4A0u;
    static constexpr ::std::uintptr_t kRva_get_CmdID = 0xCC2E480u;
    static constexpr ::std::uintptr_t kRva_get_TimeoutMs = 0xCC2E490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGIOCFNJNKB_TypeDefinitionIndex = 72564u;
#pragma pack(push, 1)
class NGIOCFNJNKB : public ::System::Exception {
public:
    ::System::Int32 m_TimeoutMs_k_u_BackingField; // 0x88
    ::System::UInt16 m_CmdID_k_u_BackingField; // 0x8C
    ::std::uint8_t _tail_pad_0x8E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt16, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt16 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGIOCFNJNKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGIOCFNJNKB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CmdID = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CmdID { static constexpr ::std::uintptr_t rva = 0xCC2E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CmdID"; using Fn = Fn_get_CmdID; };
    ::System::UInt16 get_CmdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGIOCFNJNKB_GET_CMDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGIOCFNJNKB_GET_CMDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeoutMs = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeoutMs { static constexpr ::std::uintptr_t rva = 0xCC2E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeoutMs"; using Fn = Fn_get_TimeoutMs; };
    ::System::Int32 get_TimeoutMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGIOCFNJNKB_GET_TIMEOUTMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGIOCFNJNKB_GET_TIMEOUTMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGIOCFNJNKB) == 0x90, "NGIOCFNJNKB size mismatch");
static_assert(offsetof(NGIOCFNJNKB, m_TimeoutMs_k_u_BackingField) == 0x88, "NGIOCFNJNKB.m_TimeoutMs_k_u_BackingField offset mismatch");
static_assert(offsetof(NGIOCFNJNKB, m_CmdID_k_u_BackingField) == 0x8C, "NGIOCFNJNKB.m_CmdID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
