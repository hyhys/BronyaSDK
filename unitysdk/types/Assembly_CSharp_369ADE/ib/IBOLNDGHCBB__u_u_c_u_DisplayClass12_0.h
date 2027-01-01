#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x179355D0)
#define IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_ONBATTLEENDSCRSP_B_0_OFFSET UNITYSDK_OFFSET(0x179365A0)
#define IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_ONBATTLEENDSCRSP_B_1_OFFSET UNITYSDK_OFFSET(0x179365D0)

namespace offsets {
struct IBOLNDGHCBB__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsp = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179355D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleEndScRsp_b_u_0 = 0x179365A0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleEndScRsp_b_u_1 = 0x179365D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBOLNDGHCBB__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 63530u;
#pragma pack(push, 1)
class IBOLNDGHCBB__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::PPNMNDKILGL* rsp; // 0x10
    ::IBOLNDGHCBB* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179355D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleEndScRsp_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnBattleEndScRsp_b_u_0 { static constexpr ::std::uintptr_t rva = 0x179365A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleEndScRsp>b__0"; using Fn = Fn_u_u_OnBattleEndScRsp_b_u_0; };
    ::System::Void u_u_OnBattleEndScRsp_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_ONBATTLEENDSCRSP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_ONBATTLEENDSCRSP_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBattleEndScRsp_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnBattleEndScRsp_b_u_1 { static constexpr ::std::uintptr_t rva = 0x179365D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleEndScRsp>b__1"; using Fn = Fn_u_u_OnBattleEndScRsp_b_u_1; };
    ::System::Void u_u_OnBattleEndScRsp_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_ONBATTLEENDSCRSP_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBOLNDGHCBB_U_U_C_U_DISPLAYCLASS12_0_ONBATTLEENDSCRSP_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBOLNDGHCBB__u_u_c_u_DisplayClass12_0) == 0x20, "IBOLNDGHCBB__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(IBOLNDGHCBB__u_u_c_u_DisplayClass12_0, rsp) == 0x10, "IBOLNDGHCBB__u_u_c_u_DisplayClass12_0.rsp offset mismatch");
static_assert(offsetof(IBOLNDGHCBB__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x18, "IBOLNDGHCBB__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
