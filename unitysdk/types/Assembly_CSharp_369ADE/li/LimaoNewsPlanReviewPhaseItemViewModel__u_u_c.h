#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7AA4A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xE7AA5D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0xE7AA870)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85131u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_windowService = 0x10u;
    static constexpr ::std::size_t kField_planService = 0x18u;
    static constexpr ::std::size_t kField_phaseData = 0x20u;
    static constexpr ::std::size_t kField_planID = 0x28u;
    static constexpr ::std::size_t kField_isFinished = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7AA4A0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xE7AA5D0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0xE7AA870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 85131u;
#pragma pack(push, 1)
class LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* windowService; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* planService; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* phaseData; // 0x20
    ::System::UInt32 planID; // 0x28
    ::System::Boolean isFinished; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7AA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7AA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Void m_Create_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE7AA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Void m_Create_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0) == 0x30, "LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0, windowService) == 0x10, "LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0.windowService offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0, planService) == 0x18, "LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0.planService offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0, phaseData) == 0x20, "LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0.phaseData offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0, planID) == 0x28, "LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0.planID offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0, isFinished) == 0x2C, "LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0.isFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
