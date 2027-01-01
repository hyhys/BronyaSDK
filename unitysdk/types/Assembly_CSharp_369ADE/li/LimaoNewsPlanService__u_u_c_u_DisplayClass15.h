#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7ADC90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS15_0_PLAYWORKRESULTPERFORMANCEANDSHOWRESULTPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xE7AF7B0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanService__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85018u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resultData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_ongoingViewModel = 0x20u;
    static constexpr ::std::size_t kField_startViewModel = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7ADC90u;
    static constexpr ::std::uintptr_t kRva_m_PlayWorkResultPerformanceAndShowResultPage_b_u_0 = 0xE7AF7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanService__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 85018u;
#pragma pack(push, 1)
class LimaoNewsPlanService__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsWorkResultData* resultData; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* u_u_4_u_this; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* ongoingViewModel; // 0x20
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* startViewModel; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7ADC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayWorkResultPerformanceAndShowResultPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayWorkResultPerformanceAndShowResultPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7AF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayWorkResultPerformanceAndShowResultPage>b__0"; using Fn = Fn_m_PlayWorkResultPerformanceAndShowResultPage_b_u_0; };
    ::System::Void m_PlayWorkResultPerformanceAndShowResultPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS15_0_PLAYWORKRESULTPERFORMANCEANDSHOWRESULTPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANSERVICE_U_U_C_U_DISPLAYCLASS15_0_PLAYWORKRESULTPERFORMANCEANDSHOWRESULTPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanService__u_u_c_u_DisplayClass15_0) == 0x30, "LimaoNewsPlanService__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(LimaoNewsPlanService__u_u_c_u_DisplayClass15_0, resultData) == 0x10, "LimaoNewsPlanService__u_u_c_u_DisplayClass15_0.resultData offset mismatch");
static_assert(offsetof(LimaoNewsPlanService__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x18, "LimaoNewsPlanService__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LimaoNewsPlanService__u_u_c_u_DisplayClass15_0, ongoingViewModel) == 0x20, "LimaoNewsPlanService__u_u_c_u_DisplayClass15_0.ongoingViewModel offset mismatch");
static_assert(offsetof(LimaoNewsPlanService__u_u_c_u_DisplayClass15_0, startViewModel) == 0x28, "LimaoNewsPlanService__u_u_c_u_DisplayClass15_0.startViewModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
