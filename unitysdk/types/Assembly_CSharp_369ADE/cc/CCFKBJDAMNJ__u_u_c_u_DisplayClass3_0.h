#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCFKBJDAMNJ_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E6300)
#define CCFKBJDAMNJ_U_U_C_U_DISPLAYCLASS3_0_RESETFIRSTSTAGE_B_0_OFFSET UNITYSDK_OFFSET(0xD7E6D10)

namespace offsets {
struct CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87538u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_challengeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E6300u;
    static constexpr ::std::uintptr_t kRva_m_ResetFirstStage_b_u_0 = 0xD7E6D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 87538u;
#pragma pack(push, 1)
class CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::CCFKBJDAMNJ* u_u_4_u_this; // 0x10
    ::System::UInt32 challengeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetFirstStage_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::FKHNFMFIKGL*, const ::MethodInfo*);
    struct Hook_m_ResetFirstStage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD7E6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ResetFirstStage>b__0"; using Fn = Fn_m_ResetFirstStage_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_ResetFirstStage_b_u_0(::FKHNFMFIKGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_U_U_C_U_DISPLAYCLASS3_0_RESETFIRSTSTAGE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::FKHNFMFIKGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_U_U_C_U_DISPLAYCLASS3_0_RESETFIRSTSTAGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0) == 0x20, "CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0, challengeID) == 0x18, "CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0.challengeID offset mismatch");
UNITYSDK_DIAG_POP
