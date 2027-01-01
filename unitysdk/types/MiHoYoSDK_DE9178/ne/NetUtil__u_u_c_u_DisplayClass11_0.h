#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE69BD0)
#define MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS11_0_HTTPPOSTJSON_B_0_OFFSET UNITYSDK_OFFSET(0x1DE6B110)

namespace MiHoYo::SDK {
namespace offsets {
struct NetUtil__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8242u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodyRaw = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE69BD0u;
    static constexpr ::std::uintptr_t kRva_m_HttpPostJson_b_u_0 = 0x1DE6B110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetUtil__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 8242u;
#pragma pack(push, 1)
class NetUtil__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* bodyRaw; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE69BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpPostJson_b_u_0 = ::UnityEngine::Networking::UnityWebRequest* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HttpPostJson_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE6B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpPostJson>b__0"; using Fn = Fn_m_HttpPostJson_b_u_0; };
    ::UnityEngine::Networking::UnityWebRequest* m_HttpPostJson_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS11_0_HTTPPOSTJSON_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS11_0_HTTPPOSTJSON_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetUtil__u_u_c_u_DisplayClass11_0) == 0x18, "NetUtil__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(NetUtil__u_u_c_u_DisplayClass11_0, bodyRaw) == 0x10, "NetUtil__u_u_c_u_DisplayClass11_0.bodyRaw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
