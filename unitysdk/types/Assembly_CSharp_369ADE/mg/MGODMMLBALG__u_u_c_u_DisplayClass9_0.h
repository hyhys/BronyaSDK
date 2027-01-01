#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGODMMLBALG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC965790)
#define MGODMMLBALG_U_U_C_U_DISPLAYCLASS9_0_HASRETURNTRIALAVATAR_B_0_OFFSET UNITYSDK_OFFSET(0xC965880)

namespace offsets {
struct MGODMMLBALG__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64475u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatarID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC965790u;
    static constexpr ::std::uintptr_t kRva_m_HasReturnTrialAvatar_b_u_0 = 0xC965880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGODMMLBALG__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 64475u;
#pragma pack(push, 1)
class MGODMMLBALG__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::UInt32 avatarID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC965790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasReturnTrialAvatar_b_u_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_HasReturnTrialAvatar_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC965880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasReturnTrialAvatar>b__0"; using Fn = Fn_m_HasReturnTrialAvatar_b_u_0; };
    ::System::Boolean m_HasReturnTrialAvatar_b_u_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_U_U_C_U_DISPLAYCLASS9_0_HASRETURNTRIALAVATAR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_U_U_C_U_DISPLAYCLASS9_0_HASRETURNTRIALAVATAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGODMMLBALG__u_u_c_u_DisplayClass9_0) == 0x18, "MGODMMLBALG__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(MGODMMLBALG__u_u_c_u_DisplayClass9_0, avatarID) == 0x10, "MGODMMLBALG__u_u_c_u_DisplayClass9_0.avatarID offset mismatch");
UNITYSDK_DIAG_POP
