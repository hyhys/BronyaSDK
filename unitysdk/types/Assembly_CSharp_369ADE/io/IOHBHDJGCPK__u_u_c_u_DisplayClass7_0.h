#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC7630)
#define IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS7_0_STARTGAMEAFTERRESPONSE_B_0_OFFSET UNITYSDK_OFFSET(0xBEC7D60)

namespace offsets {
struct IOHBHDJGCPK__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78378u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelConfig = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_levelId = 0x20u;
    static constexpr ::std::size_t kField_randomSeed = 0x24u;
    static constexpr ::std::size_t kField_skipSettlement = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC7630u;
    static constexpr ::std::uintptr_t kRva_u_u_StartGameAfterResponse_b_u_0 = 0xBEC7D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHBHDJGCPK__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 78378u;
#pragma pack(push, 1)
class IOHBHDJGCPK__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameLevelConfig* levelConfig; // 0x10
    ::IOHBHDJGCPK* u_u_4_u_this; // 0x18
    ::System::UInt32 levelId; // 0x20
    ::System::UInt32 randomSeed; // 0x24
    ::System::Boolean skipSettlement; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartGameAfterResponse_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartGameAfterResponse_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEC7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartGameAfterResponse>b__0"; using Fn = Fn_u_u_StartGameAfterResponse_b_u_0; };
    ::System::Void u_u_StartGameAfterResponse_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS7_0_STARTGAMEAFTERRESPONSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS7_0_STARTGAMEAFTERRESPONSE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHBHDJGCPK__u_u_c_u_DisplayClass7_0) == 0x30, "IOHBHDJGCPK__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass7_0, levelConfig) == 0x10, "IOHBHDJGCPK__u_u_c_u_DisplayClass7_0.levelConfig offset mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x18, "IOHBHDJGCPK__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass7_0, levelId) == 0x20, "IOHBHDJGCPK__u_u_c_u_DisplayClass7_0.levelId offset mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass7_0, randomSeed) == 0x24, "IOHBHDJGCPK__u_u_c_u_DisplayClass7_0.randomSeed offset mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass7_0, skipSettlement) == 0x28, "IOHBHDJGCPK__u_u_c_u_DisplayClass7_0.skipSettlement offset mismatch");
UNITYSDK_DIAG_POP
