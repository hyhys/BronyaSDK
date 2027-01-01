#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E57F060)
#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_GETFARTARGETROUGHGOALWEIGHTCOMPUTER_B_0_OFFSET UNITYSDK_OFFSET(0x1E581BE0)
#define BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_GETFARTARGETROUGHGOALWEIGHTCOMPUTER_B_1_OFFSET UNITYSDK_OFFSET(0x1E581C40)

namespace offsets {
struct BGGDOPNKDLK__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38855u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_preferPos = 0x10u;
    static constexpr ::std::size_t kField_xDiff = 0x18u;
    static constexpr ::std::size_t kField_targetY = 0x1Cu;
    static constexpr ::std::size_t kField_yDiff = 0x20u;
    static constexpr ::std::size_t kField_targetX = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E57F060u;
    static constexpr ::std::uintptr_t kRva_m_GetFarTargetRoughGoalWeightComputer_b_u_0 = 0x1E581BE0u;
    static constexpr ::std::uintptr_t kRva_m_GetFarTargetRoughGoalWeightComputer_b_u_1 = 0x1E581C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGDOPNKDLK__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 38855u;
#pragma pack(push, 1)
class BGGDOPNKDLK__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* preferPos; // 0x10
    ::System::Int32 xDiff; // 0x18
    ::System::Int32 targetY; // 0x1C
    ::System::Int32 yDiff; // 0x20
    ::System::Int32 targetX; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E57F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFarTargetRoughGoalWeightComputer_b_u_0 = ::System::Single (*)(void*, ::CKEIGJNHMDN*, ::OIKDLNCBPFM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFarTargetRoughGoalWeightComputer_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E581BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFarTargetRoughGoalWeightComputer>b__0"; using Fn = Fn_m_GetFarTargetRoughGoalWeightComputer_b_u_0; };
    ::System::Single m_GetFarTargetRoughGoalWeightComputer_b_u_0(::CKEIGJNHMDN* a1, ::OIKDLNCBPFM* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_GETFARTARGETROUGHGOALWEIGHTCOMPUTER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::CKEIGJNHMDN*, ::OIKDLNCBPFM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_GETFARTARGETROUGHGOALWEIGHTCOMPUTER_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetFarTargetRoughGoalWeightComputer_b_u_1 = ::System::Single (*)(void*, ::CKEIGJNHMDN*, ::OIKDLNCBPFM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFarTargetRoughGoalWeightComputer_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E581C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFarTargetRoughGoalWeightComputer>b__1"; using Fn = Fn_m_GetFarTargetRoughGoalWeightComputer_b_u_1; };
    ::System::Single m_GetFarTargetRoughGoalWeightComputer_b_u_1(::CKEIGJNHMDN* a1, ::OIKDLNCBPFM* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_GETFARTARGETROUGHGOALWEIGHTCOMPUTER_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::CKEIGJNHMDN*, ::OIKDLNCBPFM*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_U_U_C_U_DISPLAYCLASS14_0_GETFARTARGETROUGHGOALWEIGHTCOMPUTER_B_1_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGDOPNKDLK__u_u_c_u_DisplayClass14_0) == 0x28, "BGGDOPNKDLK__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass14_0, preferPos) == 0x10, "BGGDOPNKDLK__u_u_c_u_DisplayClass14_0.preferPos offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass14_0, xDiff) == 0x18, "BGGDOPNKDLK__u_u_c_u_DisplayClass14_0.xDiff offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass14_0, targetY) == 0x1C, "BGGDOPNKDLK__u_u_c_u_DisplayClass14_0.targetY offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass14_0, yDiff) == 0x20, "BGGDOPNKDLK__u_u_c_u_DisplayClass14_0.yDiff offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__u_u_c_u_DisplayClass14_0, targetX) == 0x24, "BGGDOPNKDLK__u_u_c_u_DisplayClass14_0.targetX offset mismatch");
UNITYSDK_DIAG_POP
