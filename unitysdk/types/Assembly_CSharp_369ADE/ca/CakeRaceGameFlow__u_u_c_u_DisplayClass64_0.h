#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB939F0)
#define RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS64_0_HANDLESHOWMATCH_B_0_OFFSET UNITYSDK_OFFSET(0xDB950E0)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceGameFlow__u_u_c_u_DisplayClass64_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_fieldData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB939F0u;
    static constexpr ::std::uintptr_t kRva_u_u_HandleShowMatch_b_u_0 = 0xDB950E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFlow__u_u_c_u_DisplayClass64_0_TypeDefinitionIndex = 80024u;
#pragma pack(push, 1)
class CakeRaceGameFlow__u_u_c_u_DisplayClass64_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRace::CakeRaceGameFlow* u_u_4_u_this; // 0x10
    ::RPG::Client::CakeRaceFieldData* fieldData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB939F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandleShowMatch_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_u_u_HandleShowMatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB950E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandleShowMatch>b__0"; using Fn = Fn_u_u_HandleShowMatch_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_HandleShowMatch_b_u_0(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS64_0_HANDLESHOWMATCH_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEGAMEFLOW_U_U_C_U_DISPLAYCLASS64_0_HANDLESHOWMATCH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFlow__u_u_c_u_DisplayClass64_0) == 0x20, "CakeRaceGameFlow__u_u_c_u_DisplayClass64_0 size mismatch");
static_assert(offsetof(CakeRaceGameFlow__u_u_c_u_DisplayClass64_0, u_u_4_u_this) == 0x10, "CakeRaceGameFlow__u_u_c_u_DisplayClass64_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CakeRaceGameFlow__u_u_c_u_DisplayClass64_0, fieldData) == 0x18, "CakeRaceGameFlow__u_u_c_u_DisplayClass64_0.fieldData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
