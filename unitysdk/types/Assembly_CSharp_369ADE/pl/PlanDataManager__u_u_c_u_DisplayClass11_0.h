#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B5C70)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_0_OFFSET UNITYSDK_OFFSET(0xF2B7630)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_1_OFFSET UNITYSDK_OFFSET(0xF2B7650)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_2_OFFSET UNITYSDK_OFFSET(0xF2B7670)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_3_OFFSET UNITYSDK_OFFSET(0xF2B7760)
#define RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_4_OFFSET UNITYSDK_OFFSET(0xF2B7780)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PlanDataManager__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77807u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_getRecommendBigDataPromise = 0x20u;
    static constexpr ::std::size_t kField_getRecommendDataPromise = 0x28u;
    static constexpr ::std::size_t kField_avatarRealID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B5C70u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicSmartSuitPlanDatas_b_u_0 = 0xF2B7630u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicSmartSuitPlanDatas_b_u_1 = 0xF2B7650u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicSmartSuitPlanDatas_b_u_2 = 0xF2B7670u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicSmartSuitPlanDatas_b_u_3 = 0xF2B7760u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicSmartSuitPlanDatas_b_u_4 = 0xF2B7780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanDataManager__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 77807u;
#pragma pack(push, 1)
class PlanDataManager__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::PlanDataManager* u_u_4_u_this; // 0x10
    ::RPG::Client::Promises::Promise* promise; // 0x18
    ::RPG::Client::Promises::Promise* getRecommendBigDataPromise; // 0x20
    ::RPG::Client::Promises::Promise* getRecommendDataPromise; // 0x28
    ::System::UInt32 avatarRealID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicSmartSuitPlanDatas_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*);
    struct Hook_m_RequestRelicSmartSuitPlanDatas_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF2B7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicSmartSuitPlanDatas>b__0"; using Fn = Fn_m_RequestRelicSmartSuitPlanDatas_b_u_0; };
    ::System::Void m_RequestRelicSmartSuitPlanDatas_b_u_0(::RPG::Client::RelicRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestRelicSmartSuitPlanDatas_b_u_1 = ::System::Void (*)(void*, ::RPG::Client::Recommend::RelicRecommendBigData*, const ::MethodInfo*);
    struct Hook_m_RequestRelicSmartSuitPlanDatas_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF2B7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicSmartSuitPlanDatas>b__1"; using Fn = Fn_m_RequestRelicSmartSuitPlanDatas_b_u_1; };
    ::System::Void m_RequestRelicSmartSuitPlanDatas_b_u_1(::RPG::Client::Recommend::RelicRecommendBigData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Recommend::RelicRecommendBigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestRelicSmartSuitPlanDatas_b_u_2 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestRelicSmartSuitPlanDatas_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF2B7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicSmartSuitPlanDatas>b__2"; using Fn = Fn_m_RequestRelicSmartSuitPlanDatas_b_u_2; };
    ::RPG::Client::Promises::IPromise* m_RequestRelicSmartSuitPlanDatas_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicSmartSuitPlanDatas_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestRelicSmartSuitPlanDatas_b_u_3 { static constexpr ::std::uintptr_t rva = 0xF2B7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicSmartSuitPlanDatas>b__3"; using Fn = Fn_m_RequestRelicSmartSuitPlanDatas_b_u_3; };
    ::System::Void m_RequestRelicSmartSuitPlanDatas_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicSmartSuitPlanDatas_b_u_4 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestRelicSmartSuitPlanDatas_b_u_4 { static constexpr ::std::uintptr_t rva = 0xF2B7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicSmartSuitPlanDatas>b__4"; using Fn = Fn_m_RequestRelicSmartSuitPlanDatas_b_u_4; };
    ::System::Void m_RequestRelicSmartSuitPlanDatas_b_u_4(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PLANDATAMANAGER_U_U_C_U_DISPLAYCLASS11_0_REQUESTRELICSMARTSUITPLANDATAS_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanDataManager__u_u_c_u_DisplayClass11_0) == 0x38, "PlanDataManager__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(PlanDataManager__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "PlanDataManager__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PlanDataManager__u_u_c_u_DisplayClass11_0, promise) == 0x18, "PlanDataManager__u_u_c_u_DisplayClass11_0.promise offset mismatch");
static_assert(offsetof(PlanDataManager__u_u_c_u_DisplayClass11_0, getRecommendBigDataPromise) == 0x20, "PlanDataManager__u_u_c_u_DisplayClass11_0.getRecommendBigDataPromise offset mismatch");
static_assert(offsetof(PlanDataManager__u_u_c_u_DisplayClass11_0, getRecommendDataPromise) == 0x28, "PlanDataManager__u_u_c_u_DisplayClass11_0.getRecommendDataPromise offset mismatch");
static_assert(offsetof(PlanDataManager__u_u_c_u_DisplayClass11_0, avatarRealID) == 0x30, "PlanDataManager__u_u_c_u_DisplayClass11_0.avatarRealID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
