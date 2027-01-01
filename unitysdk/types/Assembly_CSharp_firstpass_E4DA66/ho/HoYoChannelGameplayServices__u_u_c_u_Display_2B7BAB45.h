#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS48_5_CTOR_OFFSET UNITYSDK_OFFSET(0xB922710)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS48_5_CLEANUPTIMEDOUTCALLBACKS_B_5_OFFSET UNITYSDK_OFFSET(0xB9236D0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB922710u;
    static constexpr ::std::uintptr_t kRva_m_CleanupTimedOutCallbacks_b_u_5 = 0xB9236D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_5_TypeDefinitionIndex = 48380u;
#pragma pack(push, 1)
class HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_5 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB922710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS48_5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS48_5_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanupTimedOutCallbacks_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanupTimedOutCallbacks_b_u_5 { static constexpr ::std::uintptr_t rva = 0xB9236D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CleanupTimedOutCallbacks>b__5"; using Fn = Fn_m_CleanupTimedOutCallbacks_b_u_5; };
    ::System::Void m_CleanupTimedOutCallbacks_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS48_5_CLEANUPTIMEDOUTCALLBACKS_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_U_U_C_U_DISPLAYCLASS48_5_CLEANUPTIMEDOUTCALLBACKS_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_5) == 0x18, "HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_5 size mismatch");
static_assert(offsetof(HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_5, callback) == 0x10, "HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_5.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
