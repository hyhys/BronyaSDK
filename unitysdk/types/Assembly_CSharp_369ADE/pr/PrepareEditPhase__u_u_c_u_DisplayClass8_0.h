#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAA7F0)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_U_DISPLAYCLASS8_0_REQUESTFINISHPREPARE_B_2_OFFSET UNITYSDK_OFFSET(0xDCAA950)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct PrepareEditPhase__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79884u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAA7F0u;
    static constexpr ::std::uintptr_t kRva_m_RequestFinishPrepare_b_u_2 = 0xDCAA950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrepareEditPhase__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 79884u;
#pragma pack(push, 1)
class PrepareEditPhase__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestFinishPrepare_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestFinishPrepare_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDCAA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestFinishPrepare>b__2"; using Fn = Fn_m_RequestFinishPrepare_b_u_2; };
    ::System::Void m_RequestFinishPrepare_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_U_DISPLAYCLASS8_0_REQUESTFINISHPREPARE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_U_DISPLAYCLASS8_0_REQUESTFINISHPREPARE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrepareEditPhase__u_u_c_u_DisplayClass8_0) == 0x18, "PrepareEditPhase__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(PrepareEditPhase__u_u_c_u_DisplayClass8_0, promise) == 0x10, "PrepareEditPhase__u_u_c_u_DisplayClass8_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
