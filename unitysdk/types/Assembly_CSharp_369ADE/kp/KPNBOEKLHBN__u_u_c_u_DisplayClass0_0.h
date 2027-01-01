#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC585FD0)
#define KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS0_0_TRYTRACKINGNEXTMISSION_B_1_OFFSET UNITYSDK_OFFSET(0xC586340)

namespace offsets {
struct KPNBOEKLHBN__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69306u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxWeight = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC585FD0u;
    static constexpr ::std::uintptr_t kRva_m_TryTrackingNextMission_b_u_1 = 0xC586340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNBOEKLHBN__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 69306u;
#pragma pack(push, 1)
class KPNBOEKLHBN__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::UInt32 maxWeight; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC585FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryTrackingNextMission_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_m_TryTrackingNextMission_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC586340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryTrackingNextMission>b__1"; using Fn = Fn_m_TryTrackingNextMission_b_u_1; };
    ::System::Boolean m_TryTrackingNextMission_b_u_1(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS0_0_TRYTRACKINGNEXTMISSION_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNBOEKLHBN_U_U_C_U_DISPLAYCLASS0_0_TRYTRACKINGNEXTMISSION_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNBOEKLHBN__u_u_c_u_DisplayClass0_0) == 0x18, "KPNBOEKLHBN__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(KPNBOEKLHBN__u_u_c_u_DisplayClass0_0, maxWeight) == 0x10, "KPNBOEKLHBN__u_u_c_u_DisplayClass0_0.maxWeight offset mismatch");
UNITYSDK_DIAG_POP
