#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETUTIL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE6B0B0)
#define MIHOYO_SDK_NETUTIL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE6B0E0)
#define MIHOYO_SDK_NETUTIL_U_U_C_HTTPGET_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DE6B0F0)
#define MIHOYO_SDK_NETUTIL_U_U_C_HTTPGET_B_10_0_OFFSET UNITYSDK_OFFSET(0x1DE6B100)

namespace MiHoYo::SDK {
namespace offsets {
struct NetUtil__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8241u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4CE50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x4CE58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x4CE60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE6B0B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE6B0E0u;
    static constexpr ::std::uintptr_t kRva_m_HttpGet_b_u_9_0 = 0x1DE6B0F0u;
    static constexpr ::std::uintptr_t kRva_m_HttpGet_b_u_10_0 = 0x1DE6B100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetUtil__u_u_c_TypeDefinitionIndex = 8241u;
#pragma pack(push, 1)
class NetUtil__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::NetUtil__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::NetUtil__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NetUtil__u_u_c_TypeDefinitionIndex, 0x4CE50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetUtil__u_u_c_TypeDefinitionIndex, 0x4CE58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NetUtil__u_u_c_TypeDefinitionIndex, 0x4CE60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE6B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE6B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpGet_b_u_9_0 = ::UnityEngine::Networking::UnityWebRequest* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HttpGet_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DE6B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpGet>b__9_0"; using Fn = Fn_m_HttpGet_b_u_9_0; };
    ::UnityEngine::Networking::UnityWebRequest* m_HttpGet_b_u_9_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_HTTPGET_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_HTTPGET_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HttpGet_b_u_10_0 = ::UnityEngine::Networking::UnityWebRequest* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HttpGet_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x1DE6B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpGet>b__10_0"; using Fn = Fn_m_HttpGet_b_u_10_0; };
    ::UnityEngine::Networking::UnityWebRequest* m_HttpGet_b_u_10_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_HTTPGET_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_HTTPGET_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetUtil__u_u_c) == 0x10, "NetUtil__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
