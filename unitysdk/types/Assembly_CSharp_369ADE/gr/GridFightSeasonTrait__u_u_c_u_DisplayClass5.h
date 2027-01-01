#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitType.h"

#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE60F1E0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_U_DISPLAYCLASS5_0_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_0_OFFSET UNITYSDK_OFFSET(0xE6106C0)

namespace RPG::Client {
namespace offsets {
struct GridFightSeasonTrait__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68510u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE60F1E0u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitConfigsWithoutCheckCompleted_b_u_0 = 0xE6106C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonTrait__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 68510u;
#pragma pack(push, 1)
class GridFightSeasonTrait__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightTraitType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE60F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTraitConfigsWithoutCheckCompleted_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*);
    struct Hook_m_GetTraitConfigsWithoutCheckCompleted_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6106C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitConfigsWithoutCheckCompleted>b__0"; using Fn = Fn_m_GetTraitConfigsWithoutCheckCompleted_b_u_0; };
    ::System::Boolean m_GetTraitConfigsWithoutCheckCompleted_b_u_0(::RPG::Client::GridFightTraitChallenge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_U_DISPLAYCLASS5_0_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_U_U_C_U_DISPLAYCLASS5_0_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonTrait__u_u_c_u_DisplayClass5_0) == 0x18, "GridFightSeasonTrait__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GridFightSeasonTrait__u_u_c_u_DisplayClass5_0, type) == 0x10, "GridFightSeasonTrait__u_u_c_u_DisplayClass5_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
