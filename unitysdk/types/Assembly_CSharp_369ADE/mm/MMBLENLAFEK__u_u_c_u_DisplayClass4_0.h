#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameViewCoord.h"

#define MMBLENLAFEK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA0D710)
#define MMBLENLAFEK_U_U_C_U_DISPLAYCLASS4_0_ONENTER_B_0_OFFSET UNITYSDK_OFFSET(0xCA0DC60)

namespace offsets {
struct MMBLENLAFEK__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80379u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_player = 0x18u;
    static constexpr ::std::size_t kField_targetCoord = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA0D710u;
    static constexpr ::std::uintptr_t kRva_u_u_OnEnter_b_u_0 = 0xCA0DC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMBLENLAFEK__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 80379u;
#pragma pack(push, 1)
class MMBLENLAFEK__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::MMBLENLAFEK* u_u_4_u_this; // 0x10
    ::INMMPMDELKE* player; // 0x18
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord targetCoord; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA0D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBLENLAFEK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBLENLAFEK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnEnter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA0DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnEnter>b__0"; using Fn = Fn_u_u_OnEnter_b_u_0; };
    ::System::Void u_u_OnEnter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBLENLAFEK_U_U_C_U_DISPLAYCLASS4_0_ONENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBLENLAFEK_U_U_C_U_DISPLAYCLASS4_0_ONENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMBLENLAFEK__u_u_c_u_DisplayClass4_0) == 0x38, "MMBLENLAFEK__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(MMBLENLAFEK__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "MMBLENLAFEK__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MMBLENLAFEK__u_u_c_u_DisplayClass4_0, player) == 0x18, "MMBLENLAFEK__u_u_c_u_DisplayClass4_0.player offset mismatch");
static_assert(offsetof(MMBLENLAFEK__u_u_c_u_DisplayClass4_0, targetCoord) == 0x20, "MMBLENLAFEK__u_u_c_u_DisplayClass4_0.targetCoord offset mismatch");
UNITYSDK_DIAG_POP
