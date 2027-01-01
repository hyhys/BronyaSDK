#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIFRAMECAPTURE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF80EB20)
#define RPG_CLIENT_UIFRAMECAPTURE_U_U_C_U_DISPLAYCLASS1_0_CAPTUREFRAMEWITHPOSTPROCESS_B_0_OFFSET UNITYSDK_OFFSET(0xF80EC10)

namespace RPG::Client {
namespace offsets {
struct UIFrameCapture__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76413u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF80EB20u;
    static constexpr ::std::uintptr_t kRva_m_CaptureFrameWithPostProcess_b_u_0 = 0xF80EC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIFrameCapture__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 76413u;
#pragma pack(push, 1)
class UIFrameCapture__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF80EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CaptureFrameWithPostProcess_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CaptureFrameWithPostProcess_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF80EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CaptureFrameWithPostProcess>b__0"; using Fn = Fn_m_CaptureFrameWithPostProcess_b_u_0; };
    ::System::Void m_CaptureFrameWithPostProcess_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIFRAMECAPTURE_U_U_C_U_DISPLAYCLASS1_0_CAPTUREFRAMEWITHPOSTPROCESS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIFRAMECAPTURE_U_U_C_U_DISPLAYCLASS1_0_CAPTUREFRAMEWITHPOSTPROCESS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIFrameCapture__u_u_c_u_DisplayClass1_0) == 0x18, "UIFrameCapture__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(UIFrameCapture__u_u_c_u_DisplayClass1_0, promise) == 0x10, "UIFrameCapture__u_u_c_u_DisplayClass1_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
