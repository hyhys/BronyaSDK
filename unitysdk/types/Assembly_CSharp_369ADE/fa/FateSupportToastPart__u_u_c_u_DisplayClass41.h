#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESUPPORTTOASTPART_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E8E40)
#define RPG_CLIENT_FATESUPPORTTOASTPART_U_U_C_U_DISPLAYCLASS41_0_DETECTACTIVITYTIMELIMITSCHEDULE_B_0_OFFSET UNITYSDK_OFFSET(0xE2E9560)

namespace RPG::Client {
namespace offsets {
struct FateSupportToastPart__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66798u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_activityData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_isImmediatelyOpened = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E8E40u;
    static constexpr ::std::uintptr_t kRva_u_u_DetectActivityTimeLimitSchedule_b_u_0 = 0xE2E9560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateSupportToastPart__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 66798u;
#pragma pack(push, 1)
class FateSupportToastPart__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityData* activityData; // 0x10
    ::RPG::Client::FateSupportToastPart* u_u_4_u_this; // 0x18
    ::System::Boolean isImmediatelyOpened; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DetectActivityTimeLimitSchedule_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_u_u_DetectActivityTimeLimitSchedule_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2E9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DetectActivityTimeLimitSchedule>b__0"; using Fn = Fn_u_u_DetectActivityTimeLimitSchedule_b_u_0; };
    ::System::Void u_u_DetectActivityTimeLimitSchedule_b_u_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTTOASTPART_U_U_C_U_DISPLAYCLASS41_0_DETECTACTIVITYTIMELIMITSCHEDULE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTTOASTPART_U_U_C_U_DISPLAYCLASS41_0_DETECTACTIVITYTIMELIMITSCHEDULE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateSupportToastPart__u_u_c_u_DisplayClass41_0) == 0x28, "FateSupportToastPart__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(FateSupportToastPart__u_u_c_u_DisplayClass41_0, activityData) == 0x10, "FateSupportToastPart__u_u_c_u_DisplayClass41_0.activityData offset mismatch");
static_assert(offsetof(FateSupportToastPart__u_u_c_u_DisplayClass41_0, u_u_4_u_this) == 0x18, "FateSupportToastPart__u_u_c_u_DisplayClass41_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateSupportToastPart__u_u_c_u_DisplayClass41_0, isImmediatelyOpened) == 0x20, "FateSupportToastPart__u_u_c_u_DisplayClass41_0.isImmediatelyOpened offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
