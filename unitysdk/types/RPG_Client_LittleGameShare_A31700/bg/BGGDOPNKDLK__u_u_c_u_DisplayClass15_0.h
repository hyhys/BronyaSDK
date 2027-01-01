#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E57F180)
#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS15_0_GETFARTARGETACCURATEGOALWEIGHTCOMPUTER_B_0_OFFSET UNITYSDK_OFFSET(0x1E581CE0)

namespace offsets {
struct BGGDOPNKDLK__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38856u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetToAreaDistance = 0x10u;
    static constexpr ::std::size_t kField_targetY = 0x18u;
    static constexpr ::std::size_t kField_catTargetDistance = 0x1Cu;
    static constexpr ::std::size_t kField_targetX = 0x20u;
    static constexpr ::std::size_t kField_targetSlopeDistance = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E57F180u;
    static constexpr ::std::uintptr_t kRva_m_GetFarTargetAccurateGoalWeightComputer_b_u_0 = 0x1E581CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGDOPNKDLK__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 38856u;
#pragma pack(push, 1)
class BGGDOPNKDLK__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>* targetToAreaDistance; // 0x10
    ::System::Int32 targetY; // 0x18
    ::System::Int32 catTargetDistance; // 0x1C
    ::System::Int32 targetX; // 0x20
    ::System::UInt32 targetSlopeDistance; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E57F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFarTargetAccurateGoalWeightComputer_b_u_0 = ::System::Single (*)(void*, ::CKEIGJNHMDN*, ::OIKDLNCBPFM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFarTargetAccurateGoalWeightComputer_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E581CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFarTargetAccurateGoalWeightComputer>b__0"; using Fn = Fn_m_GetFarTargetAccurateGoalWeightComputer_b_u_0; };
    ::System::Single m_GetFarTargetAccurateGoalWeightComputer_b_u_0(::CKEIGJNHMDN* a1, ::OIKDLNCBPFM* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS15_0_GETFARTARGETACCURATEGOALWEIGHTCOMPUTER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::CKEIGJNHMDN*, ::OIKDLNCBPFM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS15_0_GETFARTARGETACCURATEGOALWEIGHTCOMPUTER_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGDOPNKDLK__u_u_c_u_DisplayClass15_0) == 0x28, "BGGDOPNKDLK__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass15_0, targetToAreaDistance) == 0x10, "BGGDOPNKDLK__u_u_c_u_DisplayClass15_0.targetToAreaDistance offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass15_0, targetY) == 0x18, "BGGDOPNKDLK__u_u_c_u_DisplayClass15_0.targetY offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass15_0, catTargetDistance) == 0x1C, "BGGDOPNKDLK__u_u_c_u_DisplayClass15_0.catTargetDistance offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass15_0, targetX) == 0x20, "BGGDOPNKDLK__u_u_c_u_DisplayClass15_0.targetX offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass15_0, targetSlopeDistance) == 0x24, "BGGDOPNKDLK__u_u_c_u_DisplayClass15_0.targetSlopeDistance offset mismatch");
UNITYSDK_DIAG_POP
