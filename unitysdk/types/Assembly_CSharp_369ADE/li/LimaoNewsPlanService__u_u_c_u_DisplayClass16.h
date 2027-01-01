#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7ADF70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_FINISHCURRENTPLANPHASEANDSHOWRESULTPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xE7AF850)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_FINISHCURRENTPLANPHASEANDSHOWRESULTPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xE7AFA80)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanService__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85019u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_limaoModule = 0x18u;
    static constexpr ::std::size_t kField_resultViewModel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7ADF70u;
    static constexpr ::std::uintptr_t kRva_u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_0 = 0xE7AF850u;
    static constexpr ::std::uintptr_t kRva_u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_1 = 0xE7AFA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanService__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 85019u;
#pragma pack(push, 1)
class LimaoNewsPlanService__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* u_u_4_u_this; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsModule* limaoModule; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressResultViewModel* resultViewModel; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7ADF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_0 = ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7AF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FinishCurrentPlanPhaseAndShowResultPage>b__0"; using Fn = Fn_u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_0; };
    ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_0(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_FINISHCURRENTPLANPHASEANDSHOWRESULTPAGE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_FINISHCURRENTPLANPHASEANDSHOWRESULTPAGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_1 = ::System::Void (*)(void*, ::GNPIEPGLNPC*, const ::MethodInfo*);
    struct Hook_u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE7AFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FinishCurrentPlanPhaseAndShowResultPage>b__1"; using Fn = Fn_u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_1; };
    ::System::Void u_u_FinishCurrentPlanPhaseAndShowResultPage_b_u_1(::GNPIEPGLNPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_FINISHCURRENTPLANPHASEANDSHOWRESULTPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNPIEPGLNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS16_0_FINISHCURRENTPLANPHASEANDSHOWRESULTPAGE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanService__u_u_c_u_DisplayClass16_0) == 0x28, "LimaoNewsPlanService__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(LimaoNewsPlanService__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "LimaoNewsPlanService__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LimaoNewsPlanService__u_u_c_u_DisplayClass16_0, limaoModule) == 0x18, "LimaoNewsPlanService__u_u_c_u_DisplayClass16_0.limaoModule offset mismatch");
static_assert(offsetof(LimaoNewsPlanService__u_u_c_u_DisplayClass16_0, resultViewModel) == 0x20, "LimaoNewsPlanService__u_u_c_u_DisplayClass16_0.resultViewModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
