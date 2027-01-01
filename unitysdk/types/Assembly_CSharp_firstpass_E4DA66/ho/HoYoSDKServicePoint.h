#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xB94E2F0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_GET_CONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0xB94F800)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_SET_CONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0xB94F810)

namespace MiHoYo::SDK::HttpDns {
namespace offsets {
struct HoYoSDKServicePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48573u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConnectionLimit_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94E2F0u;
    static constexpr ::std::uintptr_t kRva_get_ConnectionLimit = 0xB94F800u;
    static constexpr ::std::uintptr_t kRva_set_ConnectionLimit = 0xB94F810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKServicePoint_TypeDefinitionIndex = 48573u;
#pragma pack(push, 1)
class HoYoSDKServicePoint : public ::Il2CppObject {
public:
    ::System::Int32 m_ConnectionLimit_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConnectionLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectionLimit { static constexpr ::std::uintptr_t rva = 0xB94F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectionLimit"; using Fn = Fn_get_ConnectionLimit; };
    ::System::Int32 get_ConnectionLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_GET_CONNECTIONLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_GET_CONNECTIONLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectionLimit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ConnectionLimit { static constexpr ::std::uintptr_t rva = 0xB94F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConnectionLimit"; using Fn = Fn_set_ConnectionLimit; };
    ::System::Void set_ConnectionLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_SET_CONNECTIONLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKSERVICEPOINT_SET_CONNECTIONLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKServicePoint) == 0x18, "HoYoSDKServicePoint size mismatch");
static_assert(offsetof(HoYoSDKServicePoint, m_ConnectionLimit_k_u_BackingField) == 0x10, "HoYoSDKServicePoint.m_ConnectionLimit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HttpDns
