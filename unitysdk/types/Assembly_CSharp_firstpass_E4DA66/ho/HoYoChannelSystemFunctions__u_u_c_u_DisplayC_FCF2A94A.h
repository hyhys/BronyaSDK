#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET UNITYSDK_OFFSET(0xB93E350)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS28_1_CLEANUPTIMEDOUTCALLBACKS_B_1_OFFSET UNITYSDK_OFFSET(0xB93EB60)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48423u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB93E350u;
    static constexpr ::std::uintptr_t kRva_m_CleanupTimedOutCallbacks_b_u_1 = 0xB93EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_1_TypeDefinitionIndex = 48423u;
#pragma pack(push, 1)
class HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB93E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS28_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanupTimedOutCallbacks_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanupTimedOutCallbacks_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB93EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CleanupTimedOutCallbacks>b__1"; using Fn = Fn_m_CleanupTimedOutCallbacks_b_u_1; };
    ::System::Void m_CleanupTimedOutCallbacks_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS28_1_CLEANUPTIMEDOUTCALLBACKS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS28_1_CLEANUPTIMEDOUTCALLBACKS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_1) == 0x18, "HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_1 size mismatch");
static_assert(offsetof(HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_1, callback) == 0x10, "HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_1.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
