#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC47BA40)
#define KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_ENTERBATTLEWITHMAZEINFONEXTFRAME_B_0_OFFSET UNITYSDK_OFFSET(0xC47BA50)
#define KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_ENTERBATTLEWITHMAZEINFONEXTFRAME_B_1_OFFSET UNITYSDK_OFFSET(0xC47BA70)

namespace offsets {
struct KLKMOIFNKPC__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63747u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_preloadPromise = 0x10u;
    static constexpr ::std::size_t kField_param = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47BA40u;
    static constexpr ::std::uintptr_t kRva_u_u_EnterBattleWithMazeInfoNextFrame_b_u_0 = 0xC47BA50u;
    static constexpr ::std::uintptr_t kRva_u_u_EnterBattleWithMazeInfoNextFrame_b_u_1 = 0xC47BA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLKMOIFNKPC__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 63747u;
#pragma pack(push, 1)
class KLKMOIFNKPC__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* preloadPromise; // 0x10
    ::RPG::Client::BattleGamePhaseInitParams* param; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnterBattleWithMazeInfoNextFrame_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnterBattleWithMazeInfoNextFrame_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC47BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnterBattleWithMazeInfoNextFrame>b__0"; using Fn = Fn_u_u_EnterBattleWithMazeInfoNextFrame_b_u_0; };
    ::System::Void u_u_EnterBattleWithMazeInfoNextFrame_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_ENTERBATTLEWITHMAZEINFONEXTFRAME_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_ENTERBATTLEWITHMAZEINFONEXTFRAME_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnterBattleWithMazeInfoNextFrame_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnterBattleWithMazeInfoNextFrame_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC47BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnterBattleWithMazeInfoNextFrame>b__1"; using Fn = Fn_u_u_EnterBattleWithMazeInfoNextFrame_b_u_1; };
    ::System::Void u_u_EnterBattleWithMazeInfoNextFrame_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_ENTERBATTLEWITHMAZEINFONEXTFRAME_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKMOIFNKPC_U_U_C_U_DISPLAYCLASS8_0_ENTERBATTLEWITHMAZEINFONEXTFRAME_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLKMOIFNKPC__u_u_c_u_DisplayClass8_0) == 0x20, "KLKMOIFNKPC__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(KLKMOIFNKPC__u_u_c_u_DisplayClass8_0, preloadPromise) == 0x10, "KLKMOIFNKPC__u_u_c_u_DisplayClass8_0.preloadPromise offset mismatch");
static_assert(offsetof(KLKMOIFNKPC__u_u_c_u_DisplayClass8_0, param) == 0x18, "KLKMOIFNKPC__u_u_c_u_DisplayClass8_0.param offset mismatch");
UNITYSDK_DIAG_POP
