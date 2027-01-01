#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF9C1E0)
#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS29_0_REQUESTPRICETIER_B_0_OFFSET UNITYSDK_OFFSET(0x1DFA2010)

namespace MiHoYo::SDK {
namespace offsets {
struct RequestManager__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8117u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF9C1E0u;
    static constexpr ::std::uintptr_t kRva_m_RequestPriceTier_b_u_0 = 0x1DFA2010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestManager__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 8117u;
#pragma pack(push, 1)
class RequestManager__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF9C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestPriceTier_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_RequestPriceTier_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFA2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestPriceTier>b__0"; using Fn = Fn_m_RequestPriceTier_b_u_0; };
    ::System::Void m_RequestPriceTier_b_u_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS29_0_REQUESTPRICETIER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS29_0_REQUESTPRICETIER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestManager__u_u_c_u_DisplayClass29_0) == 0x18, "RequestManager__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass29_0, callback) == 0x10, "RequestManager__u_u_c_u_DisplayClass29_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
