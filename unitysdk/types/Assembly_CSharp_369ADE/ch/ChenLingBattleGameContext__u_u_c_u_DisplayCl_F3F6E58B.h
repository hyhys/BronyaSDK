#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMECONTEXT_U_U_C_U_DISPLAYCLASS15_4_CTOR_OFFSET UNITYSDK_OFFSET(0xDC8E880)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMECONTEXT_U_U_C_U_DISPLAYCLASS15_4_INITPHASE_B_4_OFFSET UNITYSDK_OFFSET(0xDC8F3D0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleGameContext__u_u_c_u_DisplayClass15_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79807u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC8E880u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPhase_b_u_4 = 0xDC8F3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleGameContext__u_u_c_u_DisplayClass15_4_TypeDefinitionIndex = 79807u;
#pragma pack(push, 1)
class ChenLingBattleGameContext__u_u_c_u_DisplayClass15_4 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC8E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMECONTEXT_U_U_C_U_DISPLAYCLASS15_4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMECONTEXT_U_U_C_U_DISPLAYCLASS15_4_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitPhase_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitPhase_b_u_4 { static constexpr ::std::uintptr_t rva = 0xDC8F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPhase>b__4"; using Fn = Fn_u_u_InitPhase_b_u_4; };
    ::System::Void u_u_InitPhase_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMECONTEXT_U_U_C_U_DISPLAYCLASS15_4_INITPHASE_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMECONTEXT_U_U_C_U_DISPLAYCLASS15_4_INITPHASE_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleGameContext__u_u_c_u_DisplayClass15_4) == 0x18, "ChenLingBattleGameContext__u_u_c_u_DisplayClass15_4 size mismatch");
static_assert(offsetof(ChenLingBattleGameContext__u_u_c_u_DisplayClass15_4, promise) == 0x10, "ChenLingBattleGameContext__u_u_c_u_DisplayClass15_4.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
