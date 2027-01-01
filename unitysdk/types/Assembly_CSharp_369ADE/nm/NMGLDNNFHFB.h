#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMGLDNNFHFB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1F530)
#define NMGLDNNFHFB_GET_SUCCEED_OFFSET UNITYSDK_OFFSET(0xCD1F4D0)
#define NMGLDNNFHFB_SET_SUCCEED_OFFSET UNITYSDK_OFFSET(0xCD1F4E0)
#define NMGLDNNFHFB_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xCD1F4F0)
#define NMGLDNNFHFB_SET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xCD1F500)
#define NMGLDNNFHFB_GET_REPORTMESSAGE_OFFSET UNITYSDK_OFFSET(0xCD1F510)
#define NMGLDNNFHFB_SET_REPORTMESSAGE_OFFSET UNITYSDK_OFFSET(0xCD1F520)

namespace offsets {
struct NMGLDNNFHFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72556u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReportMessage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Succeed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ErrorCode_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1F530u;
    static constexpr ::std::uintptr_t kRva_get_Succeed = 0xCD1F4D0u;
    static constexpr ::std::uintptr_t kRva_set_Succeed = 0xCD1F4E0u;
    static constexpr ::std::uintptr_t kRva_get_ErrorCode = 0xCD1F4F0u;
    static constexpr ::std::uintptr_t kRva_set_ErrorCode = 0xCD1F500u;
    static constexpr ::std::uintptr_t kRva_get_ReportMessage = 0xCD1F510u;
    static constexpr ::std::uintptr_t kRva_set_ReportMessage = 0xCD1F520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMGLDNNFHFB_TypeDefinitionIndex = 72556u;
#pragma pack(push, 1)
class NMGLDNNFHFB : public ::Il2CppObject {
public:
    ::System::String* m_ReportMessage_k_u_BackingField; // 0x10
    ::System::Boolean m_Succeed_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_ErrorCode_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGLDNNFHFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGLDNNFHFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Succeed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Succeed { static constexpr ::std::uintptr_t rva = 0xCD1F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Succeed"; using Fn = Fn_get_Succeed; };
    ::System::Boolean get_Succeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGLDNNFHFB_GET_SUCCEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGLDNNFHFB_GET_SUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Succeed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Succeed { static constexpr ::std::uintptr_t rva = 0xCD1F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Succeed"; using Fn = Fn_set_Succeed; };
    ::System::Void set_Succeed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGLDNNFHFB_SET_SUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGLDNNFHFB_SET_SUCCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ErrorCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorCode { static constexpr ::std::uintptr_t rva = 0xCD1F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorCode"; using Fn = Fn_get_ErrorCode; };
    ::System::Int32 get_ErrorCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGLDNNFHFB_GET_ERRORCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGLDNNFHFB_GET_ERRORCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ErrorCode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ErrorCode { static constexpr ::std::uintptr_t rva = 0xCD1F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorCode"; using Fn = Fn_set_ErrorCode; };
    ::System::Void set_ErrorCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGLDNNFHFB_SET_ERRORCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGLDNNFHFB_SET_ERRORCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReportMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReportMessage { static constexpr ::std::uintptr_t rva = 0xCD1F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReportMessage"; using Fn = Fn_get_ReportMessage; };
    ::System::String* get_ReportMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGLDNNFHFB_GET_REPORTMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGLDNNFHFB_GET_REPORTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReportMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ReportMessage { static constexpr ::std::uintptr_t rva = 0xCD1F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReportMessage"; using Fn = Fn_set_ReportMessage; };
    ::System::Void set_ReportMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGLDNNFHFB_SET_REPORTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGLDNNFHFB_SET_REPORTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMGLDNNFHFB) == 0x20, "NMGLDNNFHFB size mismatch");
static_assert(offsetof(NMGLDNNFHFB, m_ReportMessage_k_u_BackingField) == 0x10, "NMGLDNNFHFB.m_ReportMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(NMGLDNNFHFB, m_Succeed_k_u_BackingField) == 0x18, "NMGLDNNFHFB.m_Succeed_k_u_BackingField offset mismatch");
static_assert(offsetof(NMGLDNNFHFB, m_ErrorCode_k_u_BackingField) == 0x1C, "NMGLDNNFHFB.m_ErrorCode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
