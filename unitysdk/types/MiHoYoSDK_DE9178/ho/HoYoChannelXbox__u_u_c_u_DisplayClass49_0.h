#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF04F00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_HANDLECOLLECTIONSIDERROR_B_0_OFFSET UNITYSDK_OFFSET(0x1DF07750)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_HANDLECOLLECTIONSIDERROR_B_1_OFFSET UNITYSDK_OFFSET(0x1DF078C0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelXbox__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8743u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF04F00u;
    static constexpr ::std::uintptr_t kRva_m_HandleCollectionsIdError_b_u_0 = 0x1DF07750u;
    static constexpr ::std::uintptr_t kRva_m_HandleCollectionsIdError_b_u_1 = 0x1DF078C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelXbox__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 8743u;
#pragma pack(push, 1)
class HoYoChannelXbox__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::PC::OS::HoYoChannelXbox* u_u_4_u_this; // 0x18
    ::Il2CppObject* u_u_9_u_1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF04F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleCollectionsIdError_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleCollectionsIdError_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF07750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleCollectionsIdError>b__0"; using Fn = Fn_m_HandleCollectionsIdError_b_u_0; };
    ::System::Void m_HandleCollectionsIdError_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_HANDLECOLLECTIONSIDERROR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_HANDLECOLLECTIONSIDERROR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleCollectionsIdError_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HandleCollectionsIdError_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF078C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleCollectionsIdError>b__1"; using Fn = Fn_m_HandleCollectionsIdError_b_u_1; };
    ::System::Void m_HandleCollectionsIdError_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_HANDLECOLLECTIONSIDERROR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_U_U_C_U_DISPLAYCLASS49_0_HANDLECOLLECTIONSIDERROR_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelXbox__u_u_c_u_DisplayClass49_0) == 0x28, "HoYoChannelXbox__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass49_0, callback) == 0x10, "HoYoChannelXbox__u_u_c_u_DisplayClass49_0.callback offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass49_0, u_u_4_u_this) == 0x18, "HoYoChannelXbox__u_u_c_u_DisplayClass49_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HoYoChannelXbox__u_u_c_u_DisplayClass49_0, u_u_9_u_1) == 0x20, "HoYoChannelXbox__u_u_c_u_DisplayClass49_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
