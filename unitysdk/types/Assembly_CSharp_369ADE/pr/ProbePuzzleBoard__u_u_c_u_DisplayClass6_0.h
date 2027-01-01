#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF195770)
#define RPG_CLIENT_PROP_PROBEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS6_0_ONMODEPROBETRIGGERED_B_0_OFFSET UNITYSDK_OFFSET(0xF196E80)

namespace RPG::Client::Prop {
namespace offsets {
struct ProbePuzzleBoard__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_puzzleProbe = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF195770u;
    static constexpr ::std::uintptr_t kRva_u_u_OnModeProbeTriggered_b_u_0 = 0xF196E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProbePuzzleBoard__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 83419u;
#pragma pack(push, 1)
class ProbePuzzleBoard__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ProbePuzzleBoard* u_u_4_u_this; // 0x10
    ::RPG::Client::Prop::ProbePuzzleItem* puzzleProbe; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF195770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnModeProbeTriggered_b_u_0 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_OnModeProbeTriggered_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF196E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnModeProbeTriggered>b__0"; using Fn = Fn_u_u_OnModeProbeTriggered_b_u_0; };
    ::System::Void u_u_OnModeProbeTriggered_b_u_0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PROBEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS6_0_ONMODEPROBETRIGGERED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PROBEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS6_0_ONMODEPROBETRIGGERED_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProbePuzzleBoard__u_u_c_u_DisplayClass6_0) == 0x20, "ProbePuzzleBoard__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ProbePuzzleBoard__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "ProbePuzzleBoard__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ProbePuzzleBoard__u_u_c_u_DisplayClass6_0, puzzleProbe) == 0x18, "ProbePuzzleBoard__u_u_c_u_DisplayClass6_0.puzzleProbe offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
