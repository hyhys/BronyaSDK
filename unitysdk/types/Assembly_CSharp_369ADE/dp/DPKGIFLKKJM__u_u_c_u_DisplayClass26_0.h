#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPKGIFLKKJM_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0x144E8B10)
#define DPKGIFLKKJM_U_U_C_U_DISPLAYCLASS26_0_WAITFORSTREAMINGASYNC_G_ONSTREAMINGFINISHED_0_OFFSET UNITYSDK_OFFSET(0x144E8B20)

namespace offsets {
struct DPKGIFLKKJM__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82540u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completion = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E8B10u;
    static constexpr ::std::uintptr_t kRva_m_WaitForStreamingAsync_g_u_onStreamingFinished_0 = 0x144E8B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPKGIFLKKJM__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 82540u;
#pragma pack(push, 1)
class DPKGIFLKKJM__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* completion; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKGIFLKKJM_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKGIFLKKJM_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitForStreamingAsync_g_u_onStreamingFinished_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitForStreamingAsync_g_u_onStreamingFinished_0 { static constexpr ::std::uintptr_t rva = 0x144E8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WaitForStreamingAsync>g__onStreamingFinished|0"; using Fn = Fn_m_WaitForStreamingAsync_g_u_onStreamingFinished_0; };
    ::System::Void m_WaitForStreamingAsync_g_u_onStreamingFinished_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKGIFLKKJM_U_U_C_U_DISPLAYCLASS26_0_WAITFORSTREAMINGASYNC_G_ONSTREAMINGFINISHED_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKGIFLKKJM_U_U_C_U_DISPLAYCLASS26_0_WAITFORSTREAMINGASYNC_G_ONSTREAMINGFINISHED_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPKGIFLKKJM__u_u_c_u_DisplayClass26_0) == 0x18, "DPKGIFLKKJM__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(DPKGIFLKKJM__u_u_c_u_DisplayClass26_0, completion) == 0x10, "DPKGIFLKKJM__u_u_c_u_DisplayClass26_0.completion offset mismatch");
UNITYSDK_DIAG_POP
