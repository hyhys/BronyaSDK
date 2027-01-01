#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TransitionLoadingType.h"

#define RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS113_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD84F3C0)
#define RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS113_0_DOENTITYMOVE_B_0_OFFSET UNITYSDK_OFFSET(0xD85CF90)

namespace RPG::Client {
namespace offsets {
struct AdventurePhase__u_u_c_u_DisplayClass113_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62557u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_teleportType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD84F3C0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoEntityMove_b_u_0 = 0xD85CF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePhase__u_u_c_u_DisplayClass113_0_TypeDefinitionIndex = 62557u;
#pragma pack(push, 1)
class AdventurePhase__u_u_c_u_DisplayClass113_0 : public ::Il2CppObject {
public:
    ::RPG::Client::AdventurePhase* u_u_4_u_this; // 0x10
    ::RPG::GameCore::TransitionLoadingType teleportType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD84F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS113_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS113_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoEntityMove_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoEntityMove_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD85CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoEntityMove>b__0"; using Fn = Fn_u_u_DoEntityMove_b_u_0; };
    ::System::Void u_u_DoEntityMove_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS113_0_DOENTITYMOVE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS113_0_DOENTITYMOVE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePhase__u_u_c_u_DisplayClass113_0) == 0x20, "AdventurePhase__u_u_c_u_DisplayClass113_0 size mismatch");
static_assert(offsetof(AdventurePhase__u_u_c_u_DisplayClass113_0, u_u_4_u_this) == 0x10, "AdventurePhase__u_u_c_u_DisplayClass113_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AdventurePhase__u_u_c_u_DisplayClass113_0, teleportType) == 0x18, "AdventurePhase__u_u_c_u_DisplayClass113_0.teleportType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
