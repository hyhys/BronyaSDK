#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2704E0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_BUILDFIGHTVIEWMODELS_B_1_OFFSET UNITYSDK_OFFSET(0xE270A90)

namespace RPG::Client::FateRin::HouguMap {
namespace offsets {
struct FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85475u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_missionProgressService = 0x10u;
    static constexpr ::std::size_t kField_overrideService = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_redDotService = 0x28u;
    static constexpr ::std::size_t kField_bossIsHard = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2704E0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildFightViewModels_b_u_1 = 0xE270A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 85475u;
#pragma pack(push, 1)
class FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::PFLDDDHEAJO* missionProgressService; // 0x10
    ::EEMOEKHIFNN* overrideService; // 0x18
    ::RPG::Client::FateRin::HouguMap::FateRinHouguMapViewModel* u_u_4_u_this; // 0x20
    ::PEAFBFCPFCC* redDotService; // 0x28
    ::System::Boolean bossIsHard; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2704E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildFightViewModels_b_u_1 = ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel* (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*);
    struct Hook_u_u_BuildFightViewModels_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE270A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildFightViewModels>b__1"; using Fn = Fn_u_u_BuildFightViewModels_b_u_1; };
    ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel* u_u_BuildFightViewModels_b_u_1(::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_BUILDFIGHTVIEWMODELS_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel* (*)(void*, ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_FATERINHOUGUMAPVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_BUILDFIGHTVIEWMODELS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0) == 0x38, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0, missionProgressService) == 0x10, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0.missionProgressService offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0, overrideService) == 0x18, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0.overrideService offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x20, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0, redDotService) == 0x28, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0.redDotService offset mismatch");
static_assert(offsetof(FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0, bossIsHard) == 0x30, "FateRinHouguMapViewModel__u_u_c_u_DisplayClass3_0.bossIsHard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::HouguMap
