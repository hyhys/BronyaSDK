#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC6A60)
#define IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS3_0_STARTLONGTAILLEVEL_B_0_OFFSET UNITYSDK_OFFSET(0xBEC7A30)

namespace offsets {
struct IOHBHDJGCPK__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelConfig = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_levelId = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC6A60u;
    static constexpr ::std::uintptr_t kRva_m_StartLongTailLevel_b_u_0 = 0xBEC7A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHBHDJGCPK__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 78372u;
#pragma pack(push, 1)
class IOHBHDJGCPK__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameLevelConfig* levelConfig; // 0x10
    ::IOHBHDJGCPK* u_u_4_u_this; // 0x18
    ::System::UInt32 levelId; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLongTailLevel_b_u_0 = ::System::Void (*)(void*, ::PIGILFCALBA*, const ::MethodInfo*);
    struct Hook_m_StartLongTailLevel_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEC7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartLongTailLevel>b__0"; using Fn = Fn_m_StartLongTailLevel_b_u_0; };
    ::System::Void m_StartLongTailLevel_b_u_0(::PIGILFCALBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS3_0_STARTLONGTAILLEVEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIGILFCALBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS3_0_STARTLONGTAILLEVEL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHBHDJGCPK__u_u_c_u_DisplayClass3_0) == 0x28, "IOHBHDJGCPK__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass3_0, levelConfig) == 0x10, "IOHBHDJGCPK__u_u_c_u_DisplayClass3_0.levelConfig offset mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "IOHBHDJGCPK__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass3_0, levelId) == 0x20, "IOHBHDJGCPK__u_u_c_u_DisplayClass3_0.levelId offset mismatch");
UNITYSDK_DIAG_POP
