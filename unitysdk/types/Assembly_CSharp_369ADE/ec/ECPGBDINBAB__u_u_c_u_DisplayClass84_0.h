#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1523F100)
#define ECPGBDINBAB_U_U_C_U_DISPLAYCLASS84_0_TRYLOOKATCHAMPIONCAT_B_0_OFFSET UNITYSDK_OFFSET(0x152402D0)

namespace offsets {
struct ECPGBDINBAB__u_u_c_u_DisplayClass84_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82336u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_championCatView = 0x18u;
    static constexpr ::std::size_t kField_runnerUpID = 0x20u;
    static constexpr ::std::size_t kField_championCatID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1523F100u;
    static constexpr ::std::uintptr_t kRva_u_u_TryLookAtChampionCat_b_u_0 = 0x152402D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPGBDINBAB__u_u_c_u_DisplayClass84_0_TypeDefinitionIndex = 82336u;
#pragma pack(push, 1)
class ECPGBDINBAB__u_u_c_u_DisplayClass84_0 : public ::Il2CppObject {
public:
    ::ECPGBDINBAB* u_u_4_u_this; // 0x10
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* championCatView; // 0x18
    ::System::UInt32 runnerUpID; // 0x20
    ::System::UInt32 championCatID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1523F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS84_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryLookAtChampionCat_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryLookAtChampionCat_b_u_0 { static constexpr ::std::uintptr_t rva = 0x152402D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryLookAtChampionCat>b__0"; using Fn = Fn_u_u_TryLookAtChampionCat_b_u_0; };
    ::System::Void u_u_TryLookAtChampionCat_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPGBDINBAB_U_U_C_U_DISPLAYCLASS84_0_TRYLOOKATCHAMPIONCAT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPGBDINBAB_U_U_C_U_DISPLAYCLASS84_0_TRYLOOKATCHAMPIONCAT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPGBDINBAB__u_u_c_u_DisplayClass84_0) == 0x28, "ECPGBDINBAB__u_u_c_u_DisplayClass84_0 size mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass84_0, u_u_4_u_this) == 0x10, "ECPGBDINBAB__u_u_c_u_DisplayClass84_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass84_0, championCatView) == 0x18, "ECPGBDINBAB__u_u_c_u_DisplayClass84_0.championCatView offset mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass84_0, runnerUpID) == 0x20, "ECPGBDINBAB__u_u_c_u_DisplayClass84_0.runnerUpID offset mismatch");
static_assert(offsetof(ECPGBDINBAB__u_u_c_u_DisplayClass84_0, championCatID) == 0x24, "ECPGBDINBAB__u_u_c_u_DisplayClass84_0.championCatID offset mismatch");
UNITYSDK_DIAG_POP
