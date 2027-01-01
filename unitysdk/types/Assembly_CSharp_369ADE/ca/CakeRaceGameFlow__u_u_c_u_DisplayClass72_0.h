#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceUIType.h"

#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB93BC0)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_0_OFFSET UNITYSDK_OFFSET(0xDB954C0)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_1_OFFSET UNITYSDK_OFFSET(0xDB954F0)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_2_OFFSET UNITYSDK_OFFSET(0xDB95570)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceGameFlow__u_u_c_u_DisplayClass72_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80027u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fieldData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_lobby = 0x20u;
    static constexpr ::std::size_t kField_targetUIType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB93BC0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleExitGame_b_u_0 = 0xDB954C0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleExitGame_b_u_1 = 0xDB954F0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleExitGame_b_u_2 = 0xDB95570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFlow__u_u_c_u_DisplayClass72_0_TypeDefinitionIndex = 80027u;
#pragma pack(push, 1)
class CakeRaceGameFlow__u_u_c_u_DisplayClass72_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceFieldData* fieldData; // 0x10
    ::RPG::Client::CakeRace::CakeRaceGameFlow* u_u_4_u_this; // 0x18
    ::RPG::Client::CakeRaceLobby* lobby; // 0x20
    ::RPG::Client::CakeRace::CakeRaceUIType targetUIType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB93BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleExitGame_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleExitGame_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB954C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleExitGame>b__0"; using Fn = Fn_u_u_HandleExitGame_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_HandleExitGame_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleExitGame_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleExitGame_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDB954F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleExitGame>b__1"; using Fn = Fn_u_u_HandleExitGame_b_u_1; };
    ::System::Void u_u_HandleExitGame_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleExitGame_b_u_2 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandleExitGame_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDB95570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleExitGame>b__2"; using Fn = Fn_u_u_HandleExitGame_b_u_2; };
    ::RPG::Client::Promises::IPromise* u_u_HandleExitGame_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS72_0_HANDLEEXITGAME_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFlow__u_u_c_u_DisplayClass72_0) == 0x30, "CakeRaceGameFlow__u_u_c_u_DisplayClass72_0 size mismatch");
static_assert(offsetof(CakeRaceGameFlow__u_u_c_u_DisplayClass72_0, fieldData) == 0x10, "CakeRaceGameFlow__u_u_c_u_DisplayClass72_0.fieldData offset mismatch");
static_assert(offsetof(CakeRaceGameFlow__u_u_c_u_DisplayClass72_0, u_u_4_u_this) == 0x18, "CakeRaceGameFlow__u_u_c_u_DisplayClass72_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CakeRaceGameFlow__u_u_c_u_DisplayClass72_0, lobby) == 0x20, "CakeRaceGameFlow__u_u_c_u_DisplayClass72_0.lobby offset mismatch");
static_assert(offsetof(CakeRaceGameFlow__u_u_c_u_DisplayClass72_0, targetUIType) == 0x28, "CakeRaceGameFlow__u_u_c_u_DisplayClass72_0.targetUIType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
