#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleBuffType.h"

#define MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC968780)
#define MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS6_0_REMOVEBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xC968BF0)

namespace offsets {
struct MGOOJPHKFMF__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82121u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC968780u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBuff_b_u_0 = 0xC968BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGOOJPHKFMF__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 82121u;
#pragma pack(push, 1)
class MGOOJPHKFMF__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingBattleBuffType buffType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC968780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveBuff_b_u_0 = ::System::Boolean (*)(void*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_m_RemoveBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC968BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveBuff>b__0"; using Fn = Fn_m_RemoveBuff_b_u_0; };
    ::System::Boolean m_RemoveBuff_b_u_0(::LKFPICOFNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS6_0_REMOVEBUFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_U_U_C_U_DISPLAYCLASS6_0_REMOVEBUFF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGOOJPHKFMF__u_u_c_u_DisplayClass6_0) == 0x18, "MGOOJPHKFMF__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(MGOOJPHKFMF__u_u_c_u_DisplayClass6_0, buffType) == 0x10, "MGOOJPHKFMF__u_u_c_u_DisplayClass6_0.buffType offset mismatch");
UNITYSDK_DIAG_POP
