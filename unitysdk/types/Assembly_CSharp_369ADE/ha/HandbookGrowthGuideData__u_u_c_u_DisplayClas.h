#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6C6F50)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_GETRECOMMENDPERCENTAGEBYGUIDEID_B_0_OFFSET UNITYSDK_OFFSET(0xE6C9360)
#define RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_GETRECOMMENDPERCENTAGEBYGUIDEID_B_1_OFFSET UNITYSDK_OFFSET(0xE6C9380)

namespace RPG::Client {
namespace offsets {
struct HandbookGrowthGuideData__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68735u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_guideID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6C6F50u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendPercentageByGuideID_b_u_0 = 0xE6C9360u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendPercentageByGuideID_b_u_1 = 0xE6C9380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGrowthGuideData__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 68735u;
#pragma pack(push, 1)
class HandbookGrowthGuideData__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::UInt32 guideID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6C6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendPercentageByGuideID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentDataItem*, const ::MethodInfo*);
    struct Hook_m_GetRecommendPercentageByGuideID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6C9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendPercentageByGuideID>b__0"; using Fn = Fn_m_GetRecommendPercentageByGuideID_b_u_0; };
    ::System::Boolean m_GetRecommendPercentageByGuideID_b_u_0(::RPG::Client::HandbookGrowthGuideEquipmentDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_GETRECOMMENDPERCENTAGEBYGUIDEID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_GETRECOMMENDPERCENTAGEBYGUIDEID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommendPercentageByGuideID_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentDataItem*, const ::MethodInfo*);
    struct Hook_m_GetRecommendPercentageByGuideID_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE6C9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendPercentageByGuideID>b__1"; using Fn = Fn_m_GetRecommendPercentageByGuideID_b_u_1; };
    ::System::Boolean m_GetRecommendPercentageByGuideID_b_u_1(::RPG::Client::HandbookGrowthGuideEquipmentDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_GETRECOMMENDPERCENTAGEBYGUIDEID_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGROWTHGUIDEDATA_U_U_C_U_DISPLAYCLASS3_0_GETRECOMMENDPERCENTAGEBYGUIDEID_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGrowthGuideData__u_u_c_u_DisplayClass3_0) == 0x18, "HandbookGrowthGuideData__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(HandbookGrowthGuideData__u_u_c_u_DisplayClass3_0, guideID) == 0x10, "HandbookGrowthGuideData__u_u_c_u_DisplayClass3_0.guideID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
