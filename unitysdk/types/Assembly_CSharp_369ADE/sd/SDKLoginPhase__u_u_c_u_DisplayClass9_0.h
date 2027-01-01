#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SDKLOGINPHASE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF4AEF70)
#define RPG_CLIENT_SDKLOGINPHASE_U_U_C_U_DISPLAYCLASS9_0_INITSDK_B_0_OFFSET UNITYSDK_OFFSET(0xF4B0030)

namespace RPG::Client {
namespace offsets {
struct SDKLoginPhase__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63707u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4AEF70u;
    static constexpr ::std::uintptr_t kRva_u_u_InitSDk_b_u_0 = 0xF4B0030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKLoginPhase__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 63707u;
#pragma pack(push, 1)
class SDKLoginPhase__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4AEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitSDk_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_InitSDk_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF4B0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitSDk>b__0"; using Fn = Fn_u_u_InitSDk_b_u_0; };
    ::System::Void u_u_InitSDk_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKLOGINPHASE_U_U_C_U_DISPLAYCLASS9_0_INITSDK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKLOGINPHASE_U_U_C_U_DISPLAYCLASS9_0_INITSDK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKLoginPhase__u_u_c_u_DisplayClass9_0) == 0x18, "SDKLoginPhase__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(SDKLoginPhase__u_u_c_u_DisplayClass9_0, promise) == 0x10, "SDKLoginPhase__u_u_c_u_DisplayClass9_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
