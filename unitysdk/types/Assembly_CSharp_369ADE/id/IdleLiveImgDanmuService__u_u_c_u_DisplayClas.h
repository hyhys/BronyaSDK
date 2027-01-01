#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6BC950)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_U_U_C_U_DISPLAYCLASS11_0_ADDIMAGEDANMU_B_0_OFFSET UNITYSDK_OFFSET(0xD6BCA90)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78923u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_trigger = 0x18u;
    static constexpr ::std::size_t kField_imgDanmuId = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6BC950u;
    static constexpr ::std::uintptr_t kRva_u_u_AddImageDanmu_b_u_0 = 0xD6BCA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 78923u;
#pragma pack(push, 1)
class IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveImgDanmuService* u_u_4_u_this; // 0x10
    ::PBHBHNNFDCM* trigger; // 0x18
    ::System::UInt32 imgDanmuId; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6BC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddImageDanmu_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AddImageDanmu_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6BCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddImageDanmu>b__0"; using Fn = Fn_u_u_AddImageDanmu_b_u_0; };
    ::System::Void u_u_AddImageDanmu_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_U_U_C_U_DISPLAYCLASS11_0_ADDIMAGEDANMU_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEIMGDANMUSERVICE_U_U_C_U_DISPLAYCLASS11_0_ADDIMAGEDANMU_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0) == 0x28, "IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0, trigger) == 0x18, "IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0.trigger offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0, imgDanmuId) == 0x20, "IdleLiveImgDanmuService__u_u_c_u_DisplayClass11_0.imgDanmuId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
