#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2712B0)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_DOTRACKFIGHT_B_0_OFFSET UNITYSDK_OFFSET(0xE271400)
#define RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_DOTRACKFIGHT_B_1_OFFSET UNITYSDK_OFFSET(0xE271600)

namespace RPG::Client::FateRin::HouguMap {
namespace offsets {
struct HouguMapFightViewModel__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85477u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_blockID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2712B0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoTrackFight_b_u_0 = 0xE271400u;
    static constexpr ::std::uintptr_t kRva_u_u_DoTrackFight_b_u_1 = 0xE271600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HouguMapFightViewModel__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 85477u;
#pragma pack(push, 1)
class HouguMapFightViewModel__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::HouguMap::HouguMapFightViewModel* u_u_4_u_this; // 0x10
    ::System::UInt32 blockID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2712B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoTrackFight_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoTrackFight_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE271400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoTrackFight>b__0"; using Fn = Fn_u_u_DoTrackFight_b_u_0; };
    ::System::Void u_u_DoTrackFight_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_DOTRACKFIGHT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_DOTRACKFIGHT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoTrackFight_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoTrackFight_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE271600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoTrackFight>b__1"; using Fn = Fn_u_u_DoTrackFight_b_u_1; };
    ::System::Void u_u_DoTrackFight_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_DOTRACKFIGHT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_HOUGUMAP_HOUGUMAPFIGHTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_DOTRACKFIGHT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HouguMapFightViewModel__u_u_c_u_DisplayClass2_0) == 0x20, "HouguMapFightViewModel__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(HouguMapFightViewModel__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "HouguMapFightViewModel__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HouguMapFightViewModel__u_u_c_u_DisplayClass2_0, blockID) == 0x18, "HouguMapFightViewModel__u_u_c_u_DisplayClass2_0.blockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::HouguMap
