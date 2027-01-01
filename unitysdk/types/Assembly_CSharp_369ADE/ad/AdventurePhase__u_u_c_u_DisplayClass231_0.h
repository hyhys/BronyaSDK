#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS231_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD85D270)
#define RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS231_0_PRELOAD_B_0_OFFSET UNITYSDK_OFFSET(0xD85D280)

namespace RPG::Client {
namespace offsets {
struct AdventurePhase__u_u_c_u_DisplayClass231_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62560u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isPreBattlePreloadFinish = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD85D270u;
    static constexpr ::std::uintptr_t kRva_u_u_Preload_b_u_0 = 0xD85D280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePhase__u_u_c_u_DisplayClass231_0_TypeDefinitionIndex = 62560u;
#pragma pack(push, 1)
class AdventurePhase__u_u_c_u_DisplayClass231_0 : public ::Il2CppObject {
public:
    ::System::Boolean isPreBattlePreloadFinish; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD85D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS231_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS231_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Preload_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Preload_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD85D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Preload>b__0"; using Fn = Fn_u_u_Preload_b_u_0; };
    ::System::Void u_u_Preload_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS231_0_PRELOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS231_0_PRELOAD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePhase__u_u_c_u_DisplayClass231_0) == 0x18, "AdventurePhase__u_u_c_u_DisplayClass231_0 size mismatch");
static_assert(offsetof(AdventurePhase__u_u_c_u_DisplayClass231_0, isPreBattlePreloadFinish) == 0x10, "AdventurePhase__u_u_c_u_DisplayClass231_0.isPreBattlePreloadFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
