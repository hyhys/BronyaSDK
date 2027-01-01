#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELINTERFACE_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB92F410)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_U_U_C_U_DISPLAYCLASS99_0_CLEANUPTIMEDOUTCALLBACKS_B_0_OFFSET UNITYSDK_OFFSET(0xB935050)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelInterface__u_u_c_u_DisplayClass99_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48391u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB92F410u;
    static constexpr ::std::uintptr_t kRva_m_CleanupTimedOutCallbacks_b_u_0 = 0xB935050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelInterface__u_u_c_u_DisplayClass99_0_TypeDefinitionIndex = 48391u;
#pragma pack(push, 1)
class HoYoChannelInterface__u_u_c_u_DisplayClass99_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB92F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanupTimedOutCallbacks_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanupTimedOutCallbacks_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB935050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CleanupTimedOutCallbacks>b__0"; using Fn = Fn_m_CleanupTimedOutCallbacks_b_u_0; };
    ::System::Void m_CleanupTimedOutCallbacks_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_U_U_C_U_DISPLAYCLASS99_0_CLEANUPTIMEDOUTCALLBACKS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_U_U_C_U_DISPLAYCLASS99_0_CLEANUPTIMEDOUTCALLBACKS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelInterface__u_u_c_u_DisplayClass99_0) == 0x18, "HoYoChannelInterface__u_u_c_u_DisplayClass99_0 size mismatch");
static_assert(offsetof(HoYoChannelInterface__u_u_c_u_DisplayClass99_0, callback) == 0x10, "HoYoChannelInterface__u_u_c_u_DisplayClass99_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
