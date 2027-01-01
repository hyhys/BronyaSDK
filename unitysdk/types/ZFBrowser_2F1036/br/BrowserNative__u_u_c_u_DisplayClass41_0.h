#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217F2200)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS41_0_LOGTHREADSAFE_B_0_OFFSET UNITYSDK_OFFSET(0x217F5550)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41051u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217F2200u;
    static constexpr ::std::uintptr_t kRva_m_LogThreadSafe_b_u_0 = 0x217F5550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 41051u;
#pragma pack(push, 1)
class BrowserNative__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::System::String* message; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217F2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LogThreadSafe_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LogThreadSafe_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217F5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LogThreadSafe>b__0"; using Fn = Fn_m_LogThreadSafe_b_u_0; };
    ::System::Void m_LogThreadSafe_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS41_0_LOGTHREADSAFE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_U_U_C_U_DISPLAYCLASS41_0_LOGTHREADSAFE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__u_u_c_u_DisplayClass41_0) == 0x18, "BrowserNative__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(BrowserNative__u_u_c_u_DisplayClass41_0, message) == 0x10, "BrowserNative__u_u_c_u_DisplayClass41_0.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
