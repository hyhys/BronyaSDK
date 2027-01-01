#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LinearModuleRendererBehavior__ItemData.h"

#define RPG_EDITOR_BGCURVEPCG_ROAD_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF9608C0)
#define RPG_EDITOR_BGCURVEPCG_ROAD_U_U_C_U_DISPLAYCLASS27_0_MERGELINEARMODULEGROUP_B_0_OFFSET UNITYSDK_OFFSET(0xF961100)

namespace RPG::Editor {
namespace offsets {
struct BGCurvePCG_Road__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54234u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_sourceID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9608C0u;
    static constexpr ::std::uintptr_t kRva_m_MergeLinearModuleGroup_b_u_0 = 0xF961100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePCG_Road__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 54234u;
#pragma pack(push, 1)
class BGCurvePCG_Road__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::Int32 sourceID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9608C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MergeLinearModuleGroup_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::LinearModuleRendererBehavior__ItemData, const ::MethodInfo*);
    struct Hook_m_MergeLinearModuleGroup_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF961100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MergeLinearModuleGroup>b__0"; using Fn = Fn_m_MergeLinearModuleGroup_b_u_0; };
    ::System::Boolean m_MergeLinearModuleGroup_b_u_0(::RPG::Client::LinearModuleRendererBehavior__ItemData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_BGCURVEPCG_ROAD_U_U_C_U_DISPLAYCLASS27_0_MERGELINEARMODULEGROUP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LinearModuleRendererBehavior__ItemData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_BGCURVEPCG_ROAD_U_U_C_U_DISPLAYCLASS27_0_MERGELINEARMODULEGROUP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePCG_Road__u_u_c_u_DisplayClass27_0) == 0x20, "BGCurvePCG_Road__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(BGCurvePCG_Road__u_u_c_u_DisplayClass27_0, u_u_9_u_0) == 0x10, "BGCurvePCG_Road__u_u_c_u_DisplayClass27_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(BGCurvePCG_Road__u_u_c_u_DisplayClass27_0, sourceID) == 0x18, "BGCurvePCG_Road__u_u_c_u_DisplayClass27_0.sourceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
