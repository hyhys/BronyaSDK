#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPANIONMISSIONACTIVITYUTILS_GETINSCHEDULEBANNERIDLIST_OFFSET UNITYSDK_OFFSET(0xDE60670)
#define RPG_CLIENT_COMPANIONMISSIONACTIVITYUTILS_GETINSCHEDULEBANNERDATALIST_OFFSET UNITYSDK_OFFSET(0xDE60B40)

namespace RPG::Client {
namespace offsets {
struct CompanionMissionActivityUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetInScheduleBannerIDList = 0xDE60670u;
    static constexpr ::std::uintptr_t kRva_GetInScheduleBannerDataList = 0xDE60B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompanionMissionActivityUtils_TypeDefinitionIndex = 66160u;
#pragma pack(push, 1)
class CompanionMissionActivityUtils : public ::Il2CppObject {
public:
    using CompanyRowCompare = ::RPG::Client::CompanionMissionActivityUtils__CompanyRowCompare;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetInScheduleBannerIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetInScheduleBannerIDList { static constexpr ::std::uintptr_t rva = 0xDE60670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInScheduleBannerIDList"; using Fn = Fn_GetInScheduleBannerIDList; };
    static ::Il2CppList<::System::UInt32>* GetInScheduleBannerIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYUTILS_GETINSCHEDULEBANNERIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYUTILS_GETINSCHEDULEBANNERIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInScheduleBannerDataList = ::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>* (*)(const ::MethodInfo*);
    struct Hook_GetInScheduleBannerDataList { static constexpr ::std::uintptr_t rva = 0xDE60B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInScheduleBannerDataList"; using Fn = Fn_GetInScheduleBannerDataList; };
    static ::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>* GetInScheduleBannerDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPANIONMISSIONACTIVITYUTILS_GETINSCHEDULEBANNERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CompanionMissionActivityBannerData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPANIONMISSIONACTIVITYUTILS_GETINSCHEDULEBANNERDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompanionMissionActivityUtils) == 0x10, "CompanionMissionActivityUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
