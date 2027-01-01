#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftAttributeType.h"

#define IOJNNBAILBC_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC8550)
#define IOJNNBAILBC_U_U_C_U_DISPLAYCLASS5_0_PLAYTARGETREACHED_B_0_OFFSET UNITYSDK_OFFSET(0xBEC86D0)

namespace offsets {
struct IOJNNBAILBC__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84238u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC8550u;
    static constexpr ::std::uintptr_t kRva_m_PlayTargetReached_b_u_0 = 0xBEC86D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJNNBAILBC__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 84238u;
#pragma pack(push, 1)
class IOJNNBAILBC__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::MechCraftAttributeType target; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayTargetReached_b_u_0 = ::System::Boolean (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*);
    struct Hook_m_PlayTargetReached_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEC86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayTargetReached>b__0"; using Fn = Fn_m_PlayTargetReached_b_u_0; };
    ::System::Boolean m_PlayTargetReached_b_u_0(::BHHPHPGCODJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNNBAILBC_U_U_C_U_DISPLAYCLASS5_0_PLAYTARGETREACHED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNNBAILBC_U_U_C_U_DISPLAYCLASS5_0_PLAYTARGETREACHED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJNNBAILBC__u_u_c_u_DisplayClass5_0) == 0x18, "IOJNNBAILBC__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IOJNNBAILBC__u_u_c_u_DisplayClass5_0, target) == 0x10, "IOJNNBAILBC__u_u_c_u_DisplayClass5_0.target offset mismatch");
UNITYSDK_DIAG_POP
