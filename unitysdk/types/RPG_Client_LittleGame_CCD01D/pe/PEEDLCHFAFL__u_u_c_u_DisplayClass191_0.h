#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEEDLCHFAFL_U_U_C_U_DISPLAYCLASS191_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9E5770)
#define PEEDLCHFAFL_U_U_C_U_DISPLAYCLASS191_0_SETLOCKJUMPENERGYAVATARMAXJUMPENERGY_B_0_OFFSET UNITYSDK_OFFSET(0x1EA04530)

namespace offsets {
struct PEEDLCHFAFL__u_u_c_u_DisplayClass191_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45238u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatarID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9E5770u;
    static constexpr ::std::uintptr_t kRva_m_SetLockJumpEnergyAvatarMaxJumpEnergy_b_u_0 = 0x1EA04530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEEDLCHFAFL__u_u_c_u_DisplayClass191_0_TypeDefinitionIndex = 45238u;
#pragma pack(push, 1)
class PEEDLCHFAFL__u_u_c_u_DisplayClass191_0 : public ::Il2CppObject {
public:
    ::System::UInt32 avatarID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9E5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDLCHFAFL_U_U_C_U_DISPLAYCLASS191_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDLCHFAFL_U_U_C_U_DISPLAYCLASS191_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetLockJumpEnergyAvatarMaxJumpEnergy_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimAvatarConfig*, const ::MethodInfo*);
    struct Hook_m_SetLockJumpEnergyAvatarMaxJumpEnergy_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EA04530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetLockJumpEnergyAvatarMaxJumpEnergy>b__0"; using Fn = Fn_m_SetLockJumpEnergyAvatarMaxJumpEnergy_b_u_0; };
    ::System::Boolean m_SetLockJumpEnergyAvatarMaxJumpEnergy_b_u_0(::RPG::GameCore::FiveDimAvatarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEDLCHFAFL_U_U_C_U_DISPLAYCLASS191_0_SETLOCKJUMPENERGYAVATARMAXJUMPENERGY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimAvatarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEDLCHFAFL_U_U_C_U_DISPLAYCLASS191_0_SETLOCKJUMPENERGYAVATARMAXJUMPENERGY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEEDLCHFAFL__u_u_c_u_DisplayClass191_0) == 0x18, "PEEDLCHFAFL__u_u_c_u_DisplayClass191_0 size mismatch");
static_assert(offsetof(PEEDLCHFAFL__u_u_c_u_DisplayClass191_0, avatarID) == 0x10, "PEEDLCHFAFL__u_u_c_u_DisplayClass191_0.avatarID offset mismatch");
UNITYSDK_DIAG_POP
