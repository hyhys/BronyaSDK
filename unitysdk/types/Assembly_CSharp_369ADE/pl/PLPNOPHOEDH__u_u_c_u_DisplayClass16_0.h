#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD467970)
#define PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_STARTUPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xD468420)
#define PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_STARTUPDATE_B_1_OFFSET UNITYSDK_OFFSET(0xD468440)

namespace offsets {
struct PLPNOPHOEDH__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63695u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_queue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD467970u;
    static constexpr ::std::uintptr_t kRva_u_u_StartUpdate_b_u_0 = 0xD468420u;
    static constexpr ::std::uintptr_t kRva_u_u_StartUpdate_b_u_1 = 0xD468440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLPNOPHOEDH__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 63695u;
#pragma pack(push, 1)
class PLPNOPHOEDH__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::PLPNOPHOEDH* u_u_4_u_this; // 0x10
    ::EJLIOMPMHHI* queue; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD467970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartUpdate_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartUpdate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD468420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartUpdate>b__0"; using Fn = Fn_u_u_StartUpdate_b_u_0; };
    ::System::Void u_u_StartUpdate_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_STARTUPDATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_STARTUPDATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartUpdate_b_u_1 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_u_u_StartUpdate_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD468440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartUpdate>b__1"; using Fn = Fn_u_u_StartUpdate_b_u_1; };
    ::System::Void u_u_StartUpdate_b_u_1(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_STARTUPDATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPNOPHOEDH_U_U_C_U_DISPLAYCLASS16_0_STARTUPDATE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLPNOPHOEDH__u_u_c_u_DisplayClass16_0) == 0x20, "PLPNOPHOEDH__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(PLPNOPHOEDH__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "PLPNOPHOEDH__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PLPNOPHOEDH__u_u_c_u_DisplayClass16_0, queue) == 0x18, "PLPNOPHOEDH__u_u_c_u_DisplayClass16_0.queue offset mismatch");
UNITYSDK_DIAG_POP
